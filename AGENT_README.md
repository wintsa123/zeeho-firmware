# AE3 Pro 反编译索引：Agent 使用指南

本仓库保存 CFMOTO AE3 Pro（车机代号 ae3-original，软件版本 `SW.1.03.91`）反编译树的 Ghidra 伪代码正文与分层索引：598 个组件、527,811 个函数页。先读本页，再按目录或函数总表定位，不要先翻正文猜结构。

所有功能注释均为**静态分析**结果，来自 Ghidra 12.2 反编译正文首行注释与人工归纳，**未做实机加载、板级芯片/ROM、运行时内存或时序验证**。固件本体（原厂升级包）不在本仓库。

启动链与配置文件另有来源：同版本原厂分区的 carve 解包 `app` / `rootfs`（SquashFS，构建时间戳与反编译树同批）位于仓库外的 `/vol1/1000/project/ae3pro/extract-audit/firmware.bin_extract/`，含 `etc/inittab`、`etc/init.d/rcS`、`etc/late_init.sh`、`etc/adb_start.sh`、`etc/hostapd.conf`、`etc/rsyslog.conf`、`etc/cfem/system/*.service`、`usr/bin/udhcpd-p2p.conf` 等。凡涉及「谁在什么时候拉起某个服务/监听端口」的结论，都以这些脚本原文为准，并在 [PORTS_AND_INTERFACES.md](PORTS_AND_INTERFACES.md) 的「启动链与服务开关」一节逐条给出。

## 本页归属：AE3，不是 AE5

本仓库的 `main`/`stock` 与 `ae5-25-stock` 分支保存的是 **AE5i（`SW.1.01.15`，ARM 32 位混合架构）** 的反编译树与它自己的 `PORTS_AND_INTERFACES.md`、`AGENT_README.md`、`index_readmes.py`。本分支（`dsh-13a04da3-ce03`，基于 `ae3pro-stock`）保存的是 **AE3 Pro（`SW.1.03.91`，AArch64）**，两者是**不同的固件、不同的组件集、不同的端口结论**，文档不可互换：

| 维度 | AE5i（`ae5-25-stock`） | AE3 Pro（本分支） |
| --- | --- | --- |
| 固件版本 | `SW.1.01.15` | `SW.1.03.91` |
| 架构 | `ARM:LE:32:Cortex` / `v7` / `v8`、MIPS、NDS32 | **AArch64**（`raw/ble.img`、`ble2`、`mcu` 为 ARM Thumb） |
| 反编译树根 | `firmware-decompiled/ae5-25/SW.1.01.15/{archives,elf,firmware,wireless}` | `firmware-decompiled/ae3-original/SW.1.03.91/{cf_dash,elf,raw}` |
| 组件数 | 与 AE3 完全不同的一批（含 `archives`、`firmware`、`wireless` 分类） | 598（`elf` 593、`cf_dash` 1、`raw` 4） |
| 机器索引 | `decompile-index.json`、`external-symbols.json`、`decompile-manifest.json`、`entry-review.tsv` | **无**；索引由 `build_index.py` 现算到 `.index-cache/functions.json` |
| 生成脚本 | `index_readmes.py`（依赖 manifest） | `index_readmes.py`（依赖 `.index-cache`），两者不是同一个文件 |
| 端口基线 | 10086 绑 `0.0.0.0`、10950 LinkPhoneManager、独立 `mdnsd`、UDP 30000/30001/8872 蓝牙环回、TCP 8908 DPP | 10086 绑 `192.168.49.1`、无 10950、`libECSDK` 内嵌 mDNSResponder、无蓝牙环回 UDP、无 DPP |

因此：本分支的任何 README / 端口结论，**不要与 AE5i 分支的同名文件混用**；引用端口行为时以本分支 `PORTS_AND_INTERFACES.md` 与 `firmware-decompiled/ae3-original/SW.1.03.91/` 下的证据为准。跨固件对比只在「与 AE5（SW.1.01.15）基线的差异」一节里出现，且已逐条标注 AE3 侧实测结果。
## 当前状态

| 项目 | 数量 | 说明 |
| --- | ---: | --- |
| 组件 | 598 | elf 593、cf_dash 1、raw 4 |
| 函数页 | 527811 | 每个反编译入口一个 `functions/0x<地址>.c` |
| 已写正文 | 441852 | `// body: available` 且有伪代码正文 |
| 未确认 | 264891 | 正文首行为「功能未能确认」 |
| 截断正文 | 43675 | 正文含 `halt_baddata()` / `halt_unimplemented()` |
| 无正文 | 1397 | 正文不足 40 字节，只剩占位 |
| 外部符号 | 84564 | `// name: <EXTERNAL>::*`，Ghidra 的库函数跳转桩 |
| 控制流预警 | 129756 | 正文含 `/* WARNING: ... */` 至少一条 |

口径要点：

- 「正文」不等于「已确认」：已写正文里任何一句话都可能是静态推断，遇到与实际行为冲突的疑点，按地址回查该页正文与调用方。
- 「外部符号」是 Ghidra 识别出的跨组件跳转桩（如 `<EXTERNAL>::memcpy`、`<EXTERNAL>::pthread_create`），正文通常只有一行转发行；它们不是本组件的实现，读业务逻辑时应跳过。
- 「截断正文」表示 Ghidra 在伪代码中插入了 `halt_baddata()`（坏指令/数据）或 `halt_unimplemented()`，该函数在截断点之后的行为**没有**被反编译出来，需要结合原始指令或实机确认。
- 「控制流预警」是 Ghidra 自带的 WARNING，按类型归并成中文标签：调用约定未知、坏指令控制流、子程序不返回、移除不可达块、间接跳转当调用、跳转表未恢复、全局起始猜测、寄存器继承冲突、类型传播不收敛等。**预警不等于反编译失败**，多数函数仍可用。
- 统计按组件内文件计数，不做跨组件去重；同一个库函数被 10 个组件引用会算 10 次。

## 目录地图

- [仓库根 README](README.md)：总统计、架构、目录入口。由 `index_readmes.py` 覆盖生成，不要手改。
- [端口与接口清单](PORTS_AND_INTERFACES.md)：静态证据支撑的 TCP/UDP 端口、Unix socket、netlink、串口、设备节点与本地 IPC 通道清单，含逐项协议格式、触发链与证据路径。**做网络/接口分析先读这份。**
- [反编译产物目录说明](firmware-decompiled/README.md) → [ae3-original](firmware-decompiled/ae3-original/README.md) → [SW.1.03.91 总览](firmware-decompiled/ae3-original/SW.1.03.91/README.md)：三层目录表，进入 `cf_dash` / `elf` / `raw` 三个分类。
- [生成与校验工具](index_readmes.py)：生成全部 README 的函数总表与目录表。
- [SW.1.03.91 总览](firmware-decompiled/ae3-original/SW.1.03.91/README.md) 的正文里内嵌了「已确证的对外监听」速查表（端口/协议/实现库/绑定地址/启动方式），进分类层前先扫一眼，能直接定位到该读哪个组件。
- [索引缓存](.index-cache/functions.json)：约 210 MB 机器索引，598 个组件键，每个函数一条 `note/name/addr/rng/warnings/truncated/unconfirmed/external/blank/tokens` 记录。
- [组件统计表](.index-cache/components.tsv)：列 `key/top/component/functions/unconfirmed/truncated/external/warn/empty/lo/hi`，便于批量筛选。

目录结构：

```text
.
  README.md                     # 根总览（生成）
  AGENT_README.md               # 本页
  PORTS_AND_INTERFACES.md       # 端口与接口清单
  index_readmes.py              # 生成器
  build_index.py                # 解析 .c 头部生成 functions.json
  agg_components.py             # 汇总 components.tsv
  .index-cache/
    functions.json
    components.tsv
  firmware-decompiled/
    README.md
    ae3-original/
      README.md
      SW.1.03.91/
        README.md
        cf_dash/README.md + functions/README.md + 0x<地址>.c    # 主仪表单体
        elf/<16位hash>__<原文件名>/
          README.md               # 组件页：职责、推荐阅读顺序、调用线索、待复核
          functions/README.md     # 函数总表（分地址段）
          functions/0x<地址>.c    # 单函数伪代码正文
        raw/{ble.img,ble2,mcu,swu-kernel}/  同上
```

## 函数页格式

每个 `functions/0x<地址>.c` 头部是固定元数据，之后空行，再是伪代码正文：

```c
// 功能：一句话中文功能摘要（未能确认时以「功能未能确认」开头）
// rea decompile_all
// name: <符号名或 <EXTERNAL>::xxx>
// address: 0x...
// body: available
// range: 0x...-0x... inclusive
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: <sha256>
// limitations: <超长，含 Ghidra checkpoint 与已知缺陷说明>
// pseudocode: provider-specific; not original source
```

`// limitations` 行极长，按行首前缀匹配解析即可；它偶尔含关键线索，例如「Ghidra Listing reports a terminal call at 0x... to 0x...」会指出被当作终止调用的目标。

## 函数总表字段

每个 `functions/README.md` 是纯文本函数总表，按地址升序、每 1000 行切一个地址段，五列：

| 列 | 含义 |
| --- | --- |
| 地址 | 链接到 `functions/0x<地址>.c`，地址来自 `// address:` |
| 函数名称 | `// name:`，`<EXTERNAL>::*` 表示外部跳转桩 |
| 中文功能 | `// 功能：`，`（无功能注释）` 表示首行缺失 |
| 解析状态 | 已注释 / 未确认 / 无正文 / 外部符号 |
| 控制流 | 归一化后的 Ghidra WARNING 标签，无预警为 `—` |

组件页（`<组件>/README.md`）另有：

- `## 建议阅读顺序`：按打分排序的 8 个入口（外部桩与空正文优先展示以便识别噪音，名字含 main/init/start/Service/Thread/open/create 的提前）。
- `## 调用线索`：该组件内互相引用（正文 token 命中同组件符号名）的函数对，最多 20 条，用于从入口顺藤摸瓜。
- `## 待复核`：未确认/截断/预警计数与前 15 条明细。

## 常见查询

定位组件（按名字）：

```bash
ls firmware-decompiled/ae3-original/SW.1.03.91/elf | grep -i libcfnet
```

按函数名或地址查：

```python
import json
from pathlib import Path
idx = json.loads(Path('.index-cache/functions.json').read_text())
key = 'elf/d3d3cc1001eeb664__libcfnet.so.1.0.0'
for fn, r in idx[key]:
    if r['name'] == 'createRpcServer' or r['addr'] == '0x164148':
        print(fn, r['addr'], r['name'], r['note'])
```

找端口/接口证据（在正文里搜字面量与系统调用）：

```bash
rg -n 'bind\(|listen\(|htons\(|inet_pton' firmware-decompiled --glob '*.c' -l | head
rg -n '\"/var/run/[^\"]*\"|\"/tmp/[^\"]*\"' firmware-decompiled -g '*.c' | head
```

找未确认与截断集中的组件：

```bash
sort -t$'\t' -k5,5nr .index-cache/components.tsv | head -20
```

## 更新与校验

1. 改正文前先读原文件；不要手改任何生成的 `README.md`（带 `<!-- index_readmes.py -->` 标记），改完 `.c` 或元数据后由生成器刷新。
2. 改了 `.c` 头部（`// 功能：`、`// name:` 等）后，重跑 `python3 build_index.py`（约 60-70 秒，重建 `.index-cache/functions.json`），再跑 `python3 agg_components.py`。
3. `python3 index_readmes.py` 重新生成全部 1203 份 README；`python3 index_readmes.py --check` 只统计不落盘，用于确认页数（应为 `total README: 1203`）。
4. 新增组件目录并希望它出现在总表里，需要让 `build_index.py` 的 `components()` 扫到它（`<分类>/<组件>/functions/` 结构）。

## 端口与接口分析的三条口径

1. **伪代码看不到端口常量不等于没有端口**：Ghidra 的常量传播会把 `mov w1,#0x22b8` 折成对象字段读取，`cf_datalink` 的 8888/8889 就是这样丢的。遇到「端口取自对象首字段」的写法，改用原厂二进制复核：`aarch64-linux-gnu-objdump -d app_extract/bin/<组件> | grep "mov.*w1, #0x"`。
2. **库里有监听点 ≠ 板上有该监听**：要再看 DT_NEEDED 反查「谁引用了这个库」（`aarch64-linux-gnu-readelf -d`），以及启动链里该进程是否被拉起。PORTS 文档的「进程归属与依赖」一节给出了端口→进程的成品表。
3. **反向条件同样要查**：`libGbtsDriver.so` 的 DT_NEEDED 反查为空，但它是被 `libGocBlueGate.so` 运行时 `dlopen` 的（`strings` 里有 `/userdata/libgocsdk.so`、`dlopen %s error`）；只看静态依赖表会漏掉这条链。

## 已在启动链上确证「不开」的通道

这三条是反直觉项，直接给出证据位置，避免重复排查：

- **23/tcp（telnet）**：busybox applet 表确有 `telnetd`，但 `usr/sbin/telnetd` 可执行不存在，`etc/init.d/S50telnet` 也不在 `rcS` 调用链上（`rcS` 只显式调 `S01rsyslogd`），且 `/etc/default/` 目录不存在。
- **514/tcp+udp 与 10514/tcp（rsyslog）**：`etc/rsyslog.conf` 里 `imudp`/`imtcp` 两段整段被注释；`etc/rsyslog.d/` 目录也不存在（`$IncludeConfig` 无内容）。唯一生效通道是 imuxsock 的 `/dev/log`。
- **3517/udp（hostapd IAPP）**：`etc/hostapd.conf` 第 1021 行 `#iapp_interface=eth0` 是注释；代码里 `iapp_init` 的 bind 需要该配置项才会执行。

## 地址与取证注意事项

- `// address:` 是 Ghidra 索引地址，**不保证等于原文件偏移**。ELF 组件一般以 0x400000 为装载基址（`elf/` 下多数用户态程序），共享库则不一定；要对原件下 `objdump -d` 验证时，先确认映射关系（`file`、`readelf -l` 的 LOAD 段）。
- 内核模块（`.ko`，如 `mali_kbase.ko`、`atbm_wifi6.ko`、`usbcore.ko`）没有固定 `PT_LOAD`，Ghidra 地址到文件偏移与普通 ELF 不同。
- `raw/` 下的 4 个载荷是从固件分区 carve 出来的裸二进制：`ble.img`、`ble2`、`mcu` 是 ARM:LE:32:Cortex（Thumb），`raw/mcu` 的文件偏移 0 映射到地址 0x18000、入口 0x18480；`swu-kernel` 是 AArch64 内核镜像（地址形如 `0xffffff8008000000`）。
- `cf_dash` 是主仪表单体可执行体，地址自 0x108c000 起；其中混有大量 Qt 外部符号桩（`<EXTERNAL>::QAbstractItemModel::*`、`QMetaObject::Connection::*` 等，正文只有 `halt_baddata()`）。做界面逻辑分析时先按 `解析状态` 列过滤。
- 常量端口和路径字符串常被 Ghidra 折叠成 `mov` 立即数，正文里看不到字面量。此时到 `/vol1/1000/project/ae3pro/extract-audit/firmware.bin_extract/` 下的原件用 `strings -a -t x <原件>` 加 `aarch64-linux-gnu-objdump -d <原件>` 反查（该目录含 `app_extract/` 车机 /app 分区与 `rootfs_extract/` 根文件系统）。
- 反编译正文里的 `FUN_00xxxxxx` 是 Ghidra 未命名函数，`DAT_00xxxxxx`、`LAB_` 同理；它们在同一组件内可按地址互相引用。

## 未完成项

- **功能注释**：264,891 个函数首行是「功能未能确认」，集中在 `raw/` 载荷与 Qt/第三方库；业务组件（`cf_*`、`libcf*`）的覆盖率显著高于平均值。
- **截断正文**：43,675 个函数在 `halt_baddata()` 前中断，主要是坏指令与未恢复的跳转表（含 Ghidra 已知缺陷 ghidra-10154：AArch64 上以 and-0xff 界限的字节跳转表不恢复）。
- **运行时验证**：所有端口、接口、IPC 通道的结论都来自静态检查，未在板端用 netstat/ss/lsof 复核。实机确认建议见 [PORTS_AND_INTERFACES.md](PORTS_AND_INTERFACES.md) 末节。
