# AE5i 固件与仪表模拟器

**WS.2.37** 从原厂 `SW.1.01.15` 重建，互联使用原厂程序与配置。补齐 GD32 自定义电池容量、普通／精准续航和 Linux 设置同步。在「设置 → 车机」调整单／双速度卡与透明度，车机位于辅助驾驶前，Wi-Fi 紧跟连接，系统内保留 `OTA Update`。

[WS.2.37 测试包](images/GEMINI_PACK_WS.2.37.BIN) · [构建与校验报告](images/GEMINI_PACK_WS.2.37.BIN.report.json)

**WS.2.36** 直接从原厂 `SW.1.01.15` 重建，包含电自／电轻摩双档表显解速开关、出厂默认自定义键，以及设置中的原厂 Wi-Fi 和 `OTA Update` 入口。构建报告记录原厂包哈希和改动文件，尚未完成实车验收。

**WS.2.35** 在「设置 → 系统」添加 `OTA Update`，在「设置」添加原厂 Wi-Fi 页面入口。

**WS.2.34** 从归档的 **WS.2.33** 增量打包，把表显封顶的**两个档位**都纳入解速：档值 2（电自，25 km/h）与档值 3（电轻摩，50 km/h）。WS.2.33 引入了出厂默认手势与按键提示音（单击切换信息组、双击切换解速／限速表显、长按=原厂「解锁座垫」功能号（id 3），每个动作前响一次原厂按键提示音）。固件源自极核 AE5i 原厂仪表 `SW.1.01.15`。

| 路径 | 内容 |
| --- | --- |
| [`images/`](images/) | 原厂底包 `GEMINI_PACK..BIN`、WS 固件、校验报告和 `SHA256SUMS` |
| [`images/WS.2.02/`](images/WS.2.02/) | WS 包的 `rootfs`、`spsdk`、`spapp` SquashFS 分区和解包树 |
| [`tools/ae5i-display/`](tools/ae5i-display/) | C／汇编补丁、WS.2.12 CarLife 热点传输服务、WS.2.13 离线升级修复、构建器和 QEMU 验证脚本 |
| [`tools/AE5i-Firmware-Studio/`](tools/AE5i-Firmware-Studio/) | 固件解析、校验及重打包工具，保留上游提交 `d71349c3b3b7ed77fd85ea4bdbb78469485c451e` |
| [`tools/push_dash.py`](tools/push_dash.py) | AE5i TCP OTA 推送工具 |
| [`tools/legacy/gemini_check.py`](tools/legacy/gemini_check.py) | 原有 GEMINI 检查工具 |
| [`simulator/`](simulator/) | Rust/GTK 桌面客户端、ARM 硬件适配、OTA 接收和回归测试 |
| [`firmware-decompiled/ae3-original/SW.1.03.91/`](firmware-decompiled/ae3-original/SW.1.03.91/README.md) | AE3 原厂主仪表、其他 ELF、BLE、MCU 和恢复内核的伪代码、中文功能注释与索引 |

归档内含 WS 新增和修改部分的源码。原厂 Launcher、系统库、内核及 MCU 固件以原始二进制保留。

## WS.2.32 恢复原厂启动顺序

WS.2.21 到 WS.2.31 之间的启动顺序改动和试跑机制已整体撤回。WS.2.32 不再写 `ro.ae5.startup_profile`，不再运行 `/sbin/ae5-boot-profile.sh` 启动计数脚本，仪表上也不再显示启动次数。启动脚本、蓝牙芯片探测和 `libexesvc` 恢复为原厂 `SW.1.01.15` 的实现，投屏菜单、CarLife／CarPlay、P2P 和表显改动保留。

[WS.2.32 测试包](images/GEMINI_PACK_WS.2.32.BIN) · [校验报告](images/GEMINI_PACK_WS.2.32.BIN.report.json)

实车烧录 WS.2.31 并确认开机正常后，试跑顺序与启动计数对本车没有用处，WS.2.32 因此直接使用原厂服务顺序。Launcher 仍在 `ro.systemstartup.done` 阶段启动 CarLife 与 CarPlay 服务，投屏库改为只带 CarPlay 诊断的构建。

## WS.2.33 出厂默认手势与提示音

仪表出厂（未保存过自定义键设置）时按这份默认值工作：单击自定义键切换信息组、双击切换解速／限速表显、长按=原厂「解锁座垫」功能号（id 3）（该功能号的实际执行体在 MCU：只有车辆上的物理自定义键按下、且 MCU 侧 `ShoPrsCustBtnSet1==3` 时才驱动座垫电机；仪表侧走原厂 SoC 链路只会弹出原厂反馈，详见[表显解速分析](表显解速分析.md)第十一节）；没有配置文件时 `load_key_owner()` 返回 `'G'`，按键由手势接管，出厂即可用。每次手势动作触发时先按原厂 `BaseWidget::do_button_click` 的方式调用 `MCUCOMModule::mcucom_tx_soundeffect_play(模块, 0x12)` 响一次按键提示音（音效 18，与原厂标准键同一路），再执行动作；解速开关那一路也响。

已保存过设置的仪表不受影响：文件里显式写了归属位 `O`／`G`，或启用位为 `0` 时仍按文件内容处理；用 `ZHKEY1O`（或 HTTP `key/oem`）可以把某台仪表切回原车按键行为。默认设置串是 `114603500800`（启用位 1、单击 1、双击 4、长按 6、双击窗口 350 ms、长按阈值 800 ms）。

```bash
python3 tools/ae5i-display/build-gesture-default-ws233.py \
  images/GEMINI_PACK_WS.2.32.BIN build/GEMINI_PACK_WS.2.33.BIN \
  --squashfs-bin .runtime/debian/usr/bin
PYTHONPATH=tools/AE5i-Firmware-Studio/app python3 tools/ae5i-display/check.py \
  build/GEMINI_PACK_WS.2.33.BIN --studio tools/AE5i-Firmware-Studio/app
```

[WS.2.33 测试包](images/GEMINI_PACK_WS.2.33.BIN) · [校验报告](images/GEMINI_PACK_WS.2.33.BIN.report.json)

## WS.2.34 两个表显档都解速

`refresh_speed` 按 ConfigWord 的 `车辆动力` 分档：档值 2（电自）把表显封在 25，档值 3（电轻摩）封在 50，档值 1 上限 299（等于不限速）。WS.2.04…WS.2.33 只接管了档值 2 的饱和分支，所以配置成电轻摩的仪表即使有解速标志也仍停在 50。WS.2.34 把档值 3 的入口也接管：有标志时走原始轮速（最高 299），没标志时逐值复现原厂映射（含原厂 91 刻度显示 0 的边界行为）。

```bash
python3 tools/ae5i-display/build-speed-tiers-ws234.py \
  images/GEMINI_PACK_WS.2.33.BIN build/GEMINI_PACK_WS.2.34.BIN \
  --squashfs-bin .runtime/debian/usr/bin
PYTHONPATH=tools/AE5i-Firmware-Studio/app python3 tools/ae5i-display/check.py \
  build/GEMINI_PACK_WS.2.34.BIN --studio tools/AE5i-Firmware-Studio/app
```

[WS.2.34 测试包](images/GEMINI_PACK_WS.2.34.BIN) · [校验报告](images/GEMINI_PACK_WS.2.34.BIN.report.json)

## WS.2.12 CarLife 热点传输

`carlife_server` 由 init 已有的 `carlifeserver` 服务入口启动。车机向 UDP `7999` 广播发现包，CarMore 手机收到后主动连接车机的 TCP `7240`、`8240`、`9240`、`9241`、`9242` 和 `9340`。六路连接齐备后，车机在 Cmd 通道发送首个版本帧。`tools/ae5i-display/test-carlife-qemu.py` 模拟手机端，在 `qemu-arm` 下验证发现、六路连接、首帧和断线重连。

当前源码只完成热点发现和传输启动。版本帧后的 CarLife 控制消息、视频、音频、TTS、VR 与触控处理尚未实现，固件也未做实车验证。

## WS.2.13 离线升级启动修复

WS.2.13 修复 `cfmoto_P2p_server` 在 `0x137B4` 使用未初始化字符串指针造成的 `sprintf` 崩溃，重用已释放的 24 字节栈缓冲区格式化仪表名称。TCP `10086` 监听线程会在等待 Wi-Fi Direct event 8 前启动，之后的 P2P 路径复用该线程。因此仅触发 legacy AP 事件的 iOS 连接也可以使用离线升级端口。主线程现有的 P2P peer 等待流程仍保留。

仪表进入离线升级模式时，先按住 DOWN，再按住 SET/Enter，保持约 10 秒，直到屏幕显示 OTA Update。按键顺序反过来会进入 BT960 升级模式。`images/GEMINI_PACK_WS.2.13.BIN` 已通过固件包结构和分区校验，尚未进行实车验证。

## 桌面版

在当前系统的应用菜单选择「AE5i 固件台架」，也可从终端直接启动。

```bash
cd /vol1/1000/project/ae5-firmware
./simulator/run
./simulator/run /路径/固件.BIN
```

「打开固件 BIN」会校验并解包所选固件，由 QEMU 用户态执行包内的 ARM Launcher 和 Qt 库。新打开 BIN、重新启动和刷写后，左侧画面先播放所选 BIN 的 `anm_logo/logo.mkv` 开机动画，再显示真实的 1024×600 仪表帧缓冲。车况、固件选择和刷写集中在右侧。首次默认启动 WS.2.02，后续从 `.runtime/flash/` 中的活动镜像启动。用 `--volume /路径/另一个台架` 可以开一套独立的设置和虚拟闪存。启动日志在活动槽的 `launcher.log`，失败候选的日志在虚拟闪存目录的 `failed-launcher.log`。

点击仪表画面后可使用键盘。程序传递按下和松开事件，长按由固件自身识别。

| 电脑按键 | 仪表操作 |
| --- | --- |
| `↑` / `↓`、`W` / `S` | 切换界面或选项 |
| `→` / `D` / `Enter` | SET，确认或进入 |
| `←` / `A` / `Esc` | BACK，返回 |
| `F` | FN，按当前页面及车辆配置处理 |

控制栏可切换驻车／行驶，提供轮速、电量、左右转向灯及远光。点击「自定义按键」可为上移、下移、确认、返回和 FN 录入电脑按键，配置保存在 `.runtime/keymap.json`。默认映射仍兼容方向键、WASD、Enter、Esc 和 F。电脑按键映射只改变输入到仪表的按键码，仪表动作仍由固件自带的 `keymap.data` 决定。车型配置从虚拟 NVM 加载，默认使用 25 km/h 表显档，`./simulator/run --profile 50` 可在启动时使用 50 km/h 档。没有连接的车辆外设会在原生界面显示相应告警。

台架在启动时执行所加载固件的 GD32 续航代码，根据计算和回报结果启用「车况模拟」里的「精准续航」。关闭时执行固件的普通续航查表。开启时可输入模拟平均耗电量（Ah/100 km），填 0 表示暂无平均耗电数据。支持自定义电池设置的 GD32 使用仪表发出的设置，其余使用原厂电池参数。

在 Debian 12 x86_64 上构建需要 Rust 1.85 或更新版本、`pkg-config`、`libgtk-3-dev`、`bubblewrap`、`iproute2`、`socat`、`ffmpeg`、`python3-pip` 和 `./tools/setup-runtime.sh`。运行需要桌面会话和可用的非特权用户命名空间。

## 在线刷写到虚拟台架

- 点击「本地文件刷写」并选择本地文件。台架会为所选文件临时创建一个 `127.0.0.1` HTTP 下载地址，经 HTTP 下载后写入虚拟闪存。下载完成后即关闭这个地址。
- 按「开启 OTA 接收」后，`127.0.0.1:10950` 会把连接转发给当前仪表固件的手机 OTA 服务。本地选 BIN 刷写也走相同服务。

```bash
python3 tools/push_dash.py --host 127.0.0.1 --info
python3 tools/push_dash.py --host 127.0.0.1 images/GEMINI_PACK_WS.2.32.BIN
CARGO_TARGET_DIR="$PWD/.runtime/rust-target" cargo test --locked \
  --manifest-path simulator/Cargo.toml
```

仪表固件处理 OTA 分片、ZIP 校验和安装确认。模拟板卡校验 GEMINI 包后，由 ARM 适配层写入文件支持的虚拟升级分区。Rust 台架保留当前窗口，退出旧 ARM 进程并启动已写入的镜像。新镜像出图后切换活动槽，启动失败时恢复原活动镜像。

「ZeehoMB 离线推送」里的壁纸 ZIP 走仪表的壁纸接口。动作音效 MP3、表显开关和速度卡设置需要支持这些功能的 WS 固件，已用 WS.2.02 验证固件回执，并核对虚拟用户分区里解包后的壁纸和生成的音效包。

固件支持自定义电池设置时，可在「ZeehoMB 离线推送」读取电池设置，选择 48／60／72 V 标称电压并保存 1–999 Ah 的容量。仪表在保存和重启后自动将设置发给 GD32，屏幕随 GD32 下一次上报刷新。恢复默认会删除自定义设置，GD32 在后续计算中使用原厂输入。

开启精准续航时，GD32 用设置容量乘以计量模块上报的电量百分比，将得到的剩余 Ah 代入原厂平均耗电量算法。关闭精准续航时，GD32 按标称电压和容量查原厂里程表，再乘以电量百分比。72 V、120 Ah 落在 72 V 的最高容量档，满电按 110 km 估算。台架已验证保存、重启、恢复和表显上报链路，GD32 的两种计算分支通过指令仿真验证。

桌面版支持与 AE5i `SW.1.01.15` 布局兼容的 GEMINI 包。原厂 U-Boot 和 Linux 4.9.217 针对 Sunplus Gemini 板卡。整机启动、eCos、GD32、CAN 和蓝牙外设需要对应的板级模型。

## 桌面台架刷写与回退

```bash
./simulator/run images/GEMINI_PACK_WS.2.32.BIN --volume .runtime/flash
```

候选 BIN 通过结构校验后成为活动镜像，设置与闪存内容保存在虚拟 NVM。启动失败时台架会把候选的 `launcher.log` 写到虚拟闪存目录的 `failed-launcher.log`，并恢复原活动镜像。

台架直接提供仪表的 P2P 服务（原厂的启动顺序把该服务交给 init 的属性触发链，台架没有那条链路），并保持 `/sim/link/p2ptoolserver-start` 读端吸收固件与 OTA 服务的启动请求。等待 10086 就绪后再跑 OTA 回归：

```bash
CARGO_TARGET_DIR="$PWD/.runtime/rust-target" cargo test --locked \
  --manifest-path simulator/Cargo.toml ota_reboots_the_guest -- --ignored --test-threads=1 --nocapture
```

桌面台架使用 QEMU 用户态执行 Launcher，并模拟网络。实物台架验收包括原厂 init 服务时序、正常关机、冷断电、物理 SET、驻车信号、热点和 `10086` 链路。

## WS.2.07 仪表原始报文采样

1. 在仪表台架加载 `images/GEMINI_PACK_WS.2.32.BIN`。使用原有车况控件，或通过「发送原始报文」输入 CFCP 属性 ID 和十六进制负载。
2. 实车测试时，在同一次仪表开机内先让云盒完成定位，并包含一段静止和一段行驶。每个阶段都把手机连到仪表 Wi-Fi 并分别导出一份，以免后到的同类报文覆盖上一阶段。
3. 在 Zeehomb 的日志页点击「测试：读取仪表原始报文」。导出 `ae5i-samples-*.txt`，与常规应用日志分开。

固件在 MCU 字节报文分发前复制负载，随后继续执行原有处理。采样以属性哈希分配 64 个覆盖槽，最多保存 64 条，每条保留前 64 字节。缓存文件在 RAM 上限为 5632 字节，仪表重启即清空。读取只返回 30 分钟内的条目。同属性或同槽的后到报文覆盖前一条，因此这些样本适合识别字段，无法还原完整连续时间线。

回包从 `AE5I SAMPLE1` 开始，以 `END` 结束。每条记录独占一行，均为十六进制。按小端读取开头六个 32 位字段，依次为仪表启动后的秒数、纳秒余数、属性 ID、原始第二参数、原始长度参数、捕获字节数。随后是所捕获的负载。该入口只覆盖仪表收到的 MCU 字节报文，当前尚未用实车样本确认云盒是否在这条链路发送 GPS 速度。

用归档固件回归拟真和网页导出。需要 Node 22 和 Chrome，可用 `CHROME_BIN` 指定浏览器。

```sh
ZEEHO_SAMPLE_BROWSER_TEST="$PWD/simulator/test-meter-samples.mjs" \
CARGO_TARGET_DIR="$PWD/.runtime/rust-target" cargo test --locked \
  --manifest-path simulator/Cargo.toml captures_raw_meter_report_without_changing_display \
  -- --ignored --nocapture
```

## 校验、解包与重建

在项目根目录执行以下命令核对归档。`tools/unpack-ws.py` 会校验固件结构和分区校验值，并要求输出目录尚未存在。

```bash
(cd images && sha256sum -c SHA256SUMS)
python3 tools/firmware_image.py images/GEMINI_PACK_WS.2.32.BIN --verify-only
./tools/unpack-ws.py images/GEMINI_PACK_WS.2.32.BIN images/WS.2.32-extracted
```

当前机器可用现有 Android NDK 编译补丁。重建器需要临时目录保留标准 Linux 文件权限，这台机器使用 `/dev/shm`。

```bash
mkdir -p build
llvm_bin=/vol2/wintsa/sdk/android-sdk/ndk/28.2.13676358/toolchains/llvm/prebuilt/linux-x86_64/bin
TMPDIR=/dev/shm PYTHONPATH="$PWD/.runtime/python" python3 tools/ae5i-display/build.py \
  images/GEMINI_PACK..BIN build/GEMINI_PACK_WS.2.02.BIN \
  --studio tools/AE5i-Firmware-Studio/app \
  --llvm-bin "$llvm_bin" --squashfs-bin .runtime/debian/usr/bin
PYTHONPATH="$PWD/.runtime/python" python3 tools/ae5i-display/check.py \
  build/GEMINI_PACK_WS.2.02.BIN --studio tools/AE5i-Firmware-Studio/app
```

归档包和重建包均通过 `check.py`。重建时 `spsdk` 和 `spapp` 压缩分区的字节有差异，两者解包后文件路径及普通文件内容一致，其余分区的载荷字节一致。模拟器默认运行归档包解出的文件树。未进行实车刷写验证。
