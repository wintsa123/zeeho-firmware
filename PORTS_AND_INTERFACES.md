# AE5i 端口与接口清单

范围：AE5i `SW.1.01.15` 原厂包解包文件、`rootfs/spsdk/spapp` 启动脚本和配置，以及本仓库反编译索引。所有结论来自静态检查，**未在板端运行 `netstat`/`ss` 验证**；没有找到监听实现的协议不表示一定不存在，实机行为需另行确认。

状态分为：

- **条件启动**：实现中存在固定端口监听，但是否运行取决于 init 属性、服务启动、AP/DPP/调试开关或配置。
- **本地接口**：Unix socket、Binder、串口、USB gadget、设备节点或共享内存/FIFO，不占 TCP/UDP 端口。
- **可选/调试**：只在库功能、调试开关或协议选项启用时出现。
- **未确认启用**：包内有实现或重复实现，但缺少启动/调用证据；不应当按默认开放端口计。

## 端口总表

| 协议/端口 | 绑定地址 | 服务与入口 | 触发条件/状态 |
| --- | --- | --- | --- |
| TCP **10086** | `0.0.0.0` | `cfmoto_P2p_server`：[0x11dfe.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7df5ce55c1ddc611__cfmoto_P2p_server/functions/0x11dfe.c) | init.rc 中 `p2ptoolserver` 为 disabled/oneshot，由属性 `p2ptoolserver.start=1` 触发。**条件启动** |
| TCP **10086** | `0.0.0.0` | `libapis.so.1.0.0`：`SocketManager::initConnect` [0x48a64.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x48a64.c) | 与 cfmoto P2P 服务同协议的库内实现；未发现 `SocketManager` 构造器（0x389e8）的静态调用/引用。**未确认启用** |
| TCP **10930** | `0.0.0.0` | `libECSDK.so`：`WifiManager::openWifiService` [0x1457bc.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x1457bc.c) → `createWifiSocket` [0x144d10.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x144d10.c) | EasyConnect/EasyConn 打开 WiFi 服务时监听，并发布 mDNS `_EasyConn._tcp.local.`。**条件启动** |
| TCP **10950** | `0.0.0.0` | `libapis.so.1.0.0`：`LinkPhoneManager::initPhoneService` [0x4fba8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4fba8.c) → `SocketClient::phoneService` [0x492a0.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x492a0.c) → `initPhoneService` [0x49fe8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x49fe8.c)；发起方 `libotamodule.so` `OTAModulePlugin::startup` [0x18438.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/beb2dd53c05d497a__libotamodule.so/functions/0x18438.c)（端口常量 `0x2ac6`，对端地址 `192.168.0.1`） | 界面框架加载 OTA 模块插件时随 `LinkPhoneManager` 构造启动；手机 App 经 SoftAP 链路用该端口下发**壁纸与 OTA 数据**。**条件启动（随 UI/OtaModule 加载）** |
| UDP **5353** | 默认通配 | `mdnsd`：[0x29bf8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea2963047f03c1b8__mdnsd/functions/0x29bf8.c)（默认端口）、[0x12020.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea2963047f03c1b8__mdnsd/functions/0x12020.c)（bind）；`libECSDK.so` 内嵌 mDNSResponder：[0x147ae4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x147ae4.c)、[0x146cf8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x146cf8.c) | `mdnsd_daemon` 由属性 `mdnsd_daemon.start=1` 启动；EasyConnect 库内另有嵌入式 mDNSResponder。**条件启动，两套实现** |
| UDP **67** | wlan0（由 `udhcpd` 绑定） | `networkmanager` 的 DhcpController：[0x23944.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/17b9863902276a52__networkmanager/functions/0x23944.c)、[0x23e00.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/17b9863902276a52__networkmanager/functions/0x23e00.c)；配置文件 `spsdk/etc/wifimanager/udhcpd.conf` | SoftAP/DHCP server 启用时由 DhcpController 启动 `/usr/sbin/udhcpd`。**条件启动** |
| UDP **30000 / 30001** | `127.0.0.1` | `libbt-vendor.so` [0x1dac8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b764c16a61c513d2__libbt-vendor.so/functions/0x1dac8.c)、`librtkvnd.so` [0x22a5c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/da030de40894a185__librtkvnd.so/functions/0x22a5c.c) | Realtek BT vendor 共存/通知通道；绑定 30001、向 30000 发送。**仅本机环回，非对外业务端口** |
| UDP **8872** | `192.168.10.226` | `librtkvnd.so` [0x27bfc.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/da030de40894a185__librtkvnd.so/functions/0x27bfc.c)（`rtk_btsnoop_net`） | btsnoop 网络抓包调试路径；没有配置/启动证据。**调试可选，默认未证实** |
| TCP **8908** | DPP controller 绑定地址 | `hostapd` [0x69c00.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/f6a44225bb1ff486__hostapd/functions/0x69c00.c)、`wpa_supplicant` [0x38dd4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/5679ba03f7a309ec__wpa_supplicant/functions/0x38dd4.c) | 仅 DPP controller 启用且未显式指定端口时使用默认 8908；当前 softap/wpa 配置未启用 DPP。**可选** |
| UDP，端口取自配置 | RADIUS/DAS 配置地址 | `hostapd` [0x3d424.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/f6a44225bb1ff486__hostapd/functions/0x3d424.c) | RADIUS DAS 功能启用时；不是固定端口。**可选** |
| TCP，端口取自 `tcp:<port>` | `127.0.0.1` | `adbd` [0x13850.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b64546b9b8774309__adbd/functions/0x13850.c) | 只有配置 `tcp:<port>` 监听地址才创建，且固定绑定 loopback；启动脚本只启用 USB ADB。**默认未启用** |

## 逐项说明

### TCP 10086：cfmoto P2P 服务

- `cfmoto_P2p_server` 的监听函数 [0x11dfe.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7df5ce55c1ddc611__cfmoto_P2p_server/functions/0x11dfe.c) 创建 `socket(2,1,0)`（AF_INET、SOCK_STREAM）， `sockaddr_in` 端口为 `htons(0x2766)`（10086），地址为 `INADDR_ANY`，随后 `bind`、`listen(fd,5)`、`accept`，接收数据后按 `"ACK"`、`"LOG"`、`"OTA"` 字符串分支处理，并访问 `/dev/cfmoto_cfcp`（由内核模块 `rcar-taurus-cfcp.ko` 提供）。
- `rootfs/init.rc:334` 定义 `service p2ptoolserver /usr/local/bin/cfmoto_P2p_server`，标记 `disabled`、`oneshot`；`rootfs/init.rc:186` 仅在 `on property:p2ptoolserver.start=1` 时 `start p2ptoolserver`。因此应是条件启动，不是开机必监听。
- `libapis.so.1.0.0` 的 `SocketManager::initConnect` [0x48a64.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x48a64.c) 有同一套端口/协议代码（`0x2766`、`listen(5)`、`accept/recv`）；对 `.text` 中 BL 和目标字面量的扫描没有发现 `SocketManager` 构造器（0x389e8）的引用，也未发现 `init_array` 中对其构造的调用。它可能是未实例化的重复实现；静态检查不足以证明运行时一定执行，若多个实现被加载，需核对实际持有 10086 监听的进程。`libsetupviews.so` 依赖 `libapis.so.1`，`Launcher` 依赖 `libsetupviews`，库本身会随启动链加载，但这不等于 `SocketManager` 被构造。

### TCP 10930：EasyConnect WiFiService 与 mDNS

- `libECSDK.so` 的 `WifiManager::openWifiService` [0x1457bc.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x1457bc.c) 把局部端口变量初始化为 `0x2ab2`（10930），调用 `createWifiSocket`，成功后 `publishMdns(this, local_1e)` 并启动 `selectLoop` 线程。
- `createWifiSocket` [0x144d10.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x144d10.c) 创建 AF_INET/SOCK_STREAM，设置 `SO_REUSEADDR`/`SO_REUSEPORT`，端口字节序转换后绑定 `0.0.0.0:10930`，`listen(5)` 并设为非阻塞，失败时最多重试 10 次。
- `publishMdns` [0x14514c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x14514c.c) 注册服务名 `EasyConn`、类型 `_EasyConn._tcp`、域 `local.`、端口 10930，因此 mDNS 服务实例为 `_EasyConn._tcp.local.`。
- 启动链：`rootfs/init.rc` 定义 `service ecserver /usr/local/bin/ec_manager_service`（disabled/oneshot），`on property:ecserver.start=1` 触发；该服务链接 service framework/Binder 库。何时调用 `openWifiService` 取决于 EasyConnect/EC 服务或库使用方的运行流程，当前静态证据能确认的是端口实现与发布内容，板端是否在运行仍需实机确认。

### UDP 5353：mDNS 的两套实现

- `mdnsd` 的端口函数 [0x29bf8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea2963047f03c1b8__mdnsd/functions/0x29bf8.c) 默认返回 `0x14e9`（5353）；[0x12020.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea2963047f03c1b8__mdnsd/functions/0x12020.c) 创建 UDP socket 并绑定传入端口。[0x3b6b8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea2963047f03c1b8__mdnsd/functions/0x3b6b8.c) 创建 AF_UNIX/SOCK_STREAM 控制 socket `/var/run/mdnsd`，并写 `/var/run/mdnsd.pid`；`dns-sd`/`mdns` 是命令行/控制侧工具。
- `libECSDK.so` 内嵌 Apple mDNSResponder：`mDNSPlatformInit` [0x147ae4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x147ae4.c) 测试 UDP 5353 绑定，`SetupSocket` [0x146cf8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x146cf8.c) 创建/绑定 mDNS UDP 套接字。它和独立 `mdnsd` 是两套实现，若同时启动可能涉及端口复用或只运行其一，需实机确认。
- `init.rc` 中 `mdnsd_daemon` 服务 disabled，由 `mdnsd_daemon.start=1` 启动；若 EasyConnect 服务启动且自带 mDNSResponder，也可能由库内 responder 占用 5353。因此把 5353 标为条件端口，而不是默认唯一进程。

### UDP 67：SoftAP 的 DHCP server

- `networkmanager` 的 DhcpController（[0x23944.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/17b9863902276a52__networkmanager/functions/0x23944.c) 与 [0x23e00.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/17b9863902276a52__networkmanager/functions/0x23e00.c)）在 AP/DHCP 流程中 `execl("/usr/sbin/udhcpd", ...)` 启动 DHCP 服务，日志字符串包含 `Set %s's dhcpd config file fail`。
- `spsdk/etc/wifimanager/udhcpd.conf` 的 `interface` 为 `wlan0`，地址池 `192.168.0.2`–`192.168.0.244`，DNS/网关配置指向 `192.168.0.1`，租期 `864000` 秒；`rootfs/usr/sbin/udhcpd` 存在于 rootfs。`init.rc` 的 `nwserver` 服务定义存在，但初始触发段的 `#start nwserver` 被注释；`rootfs/sbin/startup_wifiap.sh` 通过 `wifi_control --enableap`、`nw_control --startup/--ebdev wifi/--ebap wlan0` 序列启用 SoftAP。具体由哪个进程在这些命令后启动/复用 `networkmanager` 需实机核对。
- `udhcpd` 本身的监听端口是 DHCP 标准端口 67；当前配置没有端口覆盖项。

### UDP 30000 / 30001、UDP 8872：Realtek 厂商通道

- `libbt-vendor.so` 的 `create_udpsocket_socket`（[0x1dac8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b764c16a61c513d2__libbt-vendor.so/functions/0x1dac8.c)）和 `librtkvnd.so` 的 [0x22a5c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/da030de40894a185__librtkvnd.so/functions/0x22a5c.c) 创建 UDP socket，sockaddr 字节为 `127.0.0.1:30001`（`0x7531`）与对端 `127.0.0.1:30000`（`0x7530`），供 Realtek BT/Wi-Fi 厂商服务通信。由于地址是 loopback，不是外部可访问端口。
- `librtkvnd.so` 的 `rtk_btsnoop_net` 调试函数 [0x27bfc.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/da030de40894a185__librtkvnd.so/functions/0x27bfc.c) 使用 `prctl("rtk_btsnoop_net")` 相关路径，绑定 UDP 8872（`0x22a8`）到 `192.168.10.226`，用于 btsnoop 网络抓包调试；当前启动脚本/配置没有打开该调试功能的证据。

### hostapd / wpa_supplicant 可选监听

- 两者的 DPP controller（hostapd [0x69c00.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/f6a44225bb1ff486__hostapd/functions/0x69c00.c)、wpa_supplicant [0x38dd4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/5679ba03f7a309ec__wpa_supplicant/functions/0x38dd4.c)）在配置未给端口时使用 TCP 8908（`0x22cc`），`bind` 后 `listen(10)`。当前 `softap.conf`/wpa 配置没有启用 DPP。
- hostapd 的 RADIUS DAS（[0x3d424.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/f6a44225bb1ff486__hostapd/functions/0x3d424.c)）创建 UDP socket 并绑定配置给出的端口；不是固定默认值，且启用 RADIUS 配置才会出现。
- 两者的控制接口是 Unix socket：当前配置可见 `ctrl_interface=/var/run/hostapd` 和 `/var/run/wpa_supplicant`，不属于 TCP/UDP 端口。

### adbd 的 `tcp:` 监听

- `adbd` [0x13850.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b64546b9b8774309__adbd/functions/0x13850.c) 解析 `tcp:<port>`：对端口 `strtol` 后创建 AF_INET/SOCK_STREAM、设置地址 `127.0.0.1`、`bind`、`listen(4)`。`local:` 使用 AF_UNIX 抽象命名空间；`localabstract:`、`localfilesystem:` 也是本地 socket 路径。
- `rootfs/sbin/adbd_start.sh` 只写 `android_usb` gadget 的 `idVendor=18d1`、`idProduct=4e12`、`functions=adb` 并启动 `/sbin/adbd`，没有传入 `tcp:` 监听地址，所以出厂启动路径默认只有 USB ADB，不打开 TCP 端口。
- 如需启用，`adb` 的 `service.adb.listen_addrs` 等方式（取决于该版本 adbd 支持的启动参数）可以在运行时配置 `tcp:<port>`，但仍只在 loopback 上监听。

## 离线壁纸与主题资源

没有独立的“壁纸应用”可执行文件：壁纸是**编译进界面插件与库里的资源**，由设置页、OTA 模块和手机 App 三条路径共同驱动。文件系统里找不到图片文件是正常现象，因为内置壁纸属于 Qt 资源而非普通文件。

### 内置壁纸：Qt 资源 `://AE4i/`

内置壁纸打包在 `libdashclustoractivity.so`（`platformtheme`，即仪表/主题插件）的 Qt 资源里，资源根为 `://AE4i/`，由 `qInitResources_ae4i` 注册。资源名表列出 13 张编号壁纸 `1.png`…`13.png`，均为 **1024×600**、全屏铺底图；资源目录同时包含叠加层与主题素材：

- 默认壁纸编号来自系统属性 `persist.sys.wallpapername`，[0xd965c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xd965c.c) 中 `property_get("persist.sys.wallpapername", buf, "7")`，即出厂默认第 7 张；切换后写回该属性。
- 叠加层素材（同一资源树）：`://AE4i/时速底.png`、`://AE4i/时速顶.png`、`://AE4i/自定义壁纸/两侧蒙版.png`、`自定义壁纸P.png`、`自定义壁纸H.png`、`地图已连接.png`、`来电中.png`、`设置插图.png`、`通讯话记录.png`、`未连接手机.png`、`无通话记录.png`、`默认专辑封面.png`。
- 壁纸更新入口：`platformtheme::slots_Wallpaper_update` [0xd965c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xd965c.c)、`platformtheme::slots_useWallpaper` [0xdb674.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xdb674.c)；设置页经 `platformtheme::slots_slot_setItem6_updata` [0xdb11c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xdb11c.c) 取入参高字节调用。

### 自定义壁纸：`/media/flash/userdata/wallpaper`

- 目录由 [0x4cc0c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4cc0c.c) 用 `mkdir(..., 0700)` 创建；底层分区由 `rootfs/init.platform.rc` 的 `mount yaffs2 mtd@userdata /media/flash/userdata noatime` 挂载，属于可写用户数据区。
- 手机端下发的壁纸包命名为 `<编号>.zip`（[0x4a93c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4a93c.c) `getWallpaperPath` 用 `snprintf(buf, 0x100, "%s/%d.zip", 目录, stoi(编号))`），解压后为 `1_top.png`、`1_bot.png`、`1.png`、`2_1024_600.png`、`2.png` 这一组文件名（[0xd965c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xd965c.c) 按 `%1/%2` 逐级拼接）。
- 解压在 [0x4cfd8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4cfd8.c) 中 `fork` + `execl("/usr/bin/unzip", ...)` 完成并 `waitpid` 回收；包缺失或 `QPixmap` 加载失败时回落到内置资源（`://AE4i/...`）。
- 存储与生命周期：`checkWallpaperStorage` [0x4bc24.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4bc24.c) 统计目录占用、`checkWallpaperSetRequirements` [0x4c138.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4c138.c) 做前置校验；App 解绑 [0x4c5e8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4c5e8.c)（状态=2）与恢复出厂 [0x4c4c8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4c4c8.c) 都会递归删除该目录。

### 下发通道：TCP 10950

- 接收侧：`OTAModulePlugin::startup` [0x18438.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/beb2dd53c05d497a__libotamodule.so/functions/0x18438.c) 与 `OTAModule::initial` [0x17ddc.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/beb2dd53c05d497a__libotamodule.so/functions/0x17ddc.c) 都用 `LinkPhoneManager(0x2ac6, "192.168.0.1")` 构造连接；`0x2ac6` = **10950**，`192.168.0.1` 是 SoftAP 网段的网关地址（`spsdk/etc/wifimanager/udhcpd.conf` 地址池为 `192.168.0.2`–`192.168.0.244`、DNS `192.168.0.1`）。
- `CmdSocketClient`/`SocketClient` 构造把端口存 `this+0x10`、地址字符串存 `this+0x14`（[0x4c78c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4c78c.c)、[0x49390.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x49390.c)）；被动监听路径 `initPhoneService` 把端口按网络序写入 `sa_data`、地址清零后 `bind(0.0.0.0:10950)`、`listen(10)`、进入 `accept` 循环（[0x49fe8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x49fe8.c)）；主动连接路径 `initClient` [0x4980c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4980c.c) 用 `inet_pton` + 非阻塞 `connect` 连 `192.168.0.1:10950`。
- 壁纸传输协议（[0x4eb04.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4eb04.c)、[0x4ce54.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4ce54.c)、[0x4f418.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4f418.c)、[0x4f28c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4f28c.c)）：`wallpaperStartMessage` 解析 `fileName`/`wallpaperNum`/`md5`/`fileSize`/`displayWallpaperSet` 并以类型 `0x80000043` 应答；数据块按 5% 步进回进度；`wallpaperEndMessage` 校验 MD5 后删旧目录、解压、发出“使用壁纸”信号并起校验定时器；`wallpaperVerifyMessage` 用类型 `0x10000046` 发校验询问，超时重试上限 11 次。
- 相关符号（`libapis.so.1.0.0` 导出）：`CmdSocketClient::wallpaperStartMessage`、`wirtewallpaperData`、`wallpaperEndMessage`、`wallpaperVerifyMessage`、`wallpaperVerifyMessageAck`、`endWallpaperByIndex`、`startWallpaperByIndex`、`unZIPWallPaperFile`、`getWallpaperPath`、`checkWallpaperStorage`、`checkWallpaperSetRequirements`、`slots_recvWallPaperVerifyAckTimeout`、`signalStartWallpaper`、`signalUseWallpaper`、`sendCustomWallpaperTransferResp`、`stopWallPaperVerifyAckTimer`。
- 该端口同时承载 OTA 包传输（`signalStartOta`/`signalDownloadProgress`/`signalPrepareTransferData` 等信号挂在同一 `LinkPhoneManager` 上），所以“壁纸”与“OTA 升级”共用一条 TCP 连接通道，不是两个独立服务。

### TCP 10950 消息格式

每条报文由 **10 字节协议头** + 负载组成，头部由 `SocketClient::proHead` [0x4914a.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4914a.c) 解析，`rectData` [0x4f87c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4f87c.c) 判定 `长度 > 9` 才处理：

| 偏移 | 长度 | 含义 |
| --- | --- | --- |
| 0 | 2 | 保留；**第 2 字节非 0 时整包丢弃** |
| 2 | 4 | 消息类型（大端 u32） |
| 6 | 4 | 负载长度（大端 u32） |
| 10 | N | 负载（Wallpaper/OTA 数据块时为裸文件分片） |

消息类型按高位区分方向：`0x1000_00xx` 为**手机 → 车机**下发/请求，`0x8000_00xx` 为**车机 → 手机**应答/上报。

### 手机 → 车机（下发接口全集）

分派表即 `CmdObserver::rectData` 的 `switch`（[0x4f87c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4f87c.c)），共 **12 个已解出的入站类型**，其余值直接返回丢弃：

| 类型 | 处理函数 | 语义 |
| --- | --- | --- |
| `0x10000001` | `otaStartMessage` [0x4d5d4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4d5d4.c) | OTA 开始：解析 fileName/md5/fileSize，建 `/media/flash/userdata/update.zip` 流，校验空间与升级前置条件 |
| `0x10000002` | `otaPrepareTransferMessage` [0x4dbec.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4dbec.c) | OTA 传输准备：置位传输标志，按结果增删自动关机定时器 |
| `0x10000003` | `otaEndMessage` [0x4df8c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4df8c.c) | OTA 结束：校验整包 MD5、解压、校验 `GEMINI_PACK.BIN`、检查车辆状态后进入升级 |
| `0x10000005` | 内联写块（等价 `wirteOtaData` [0x4b69c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4b69c.c)） | OTA 数据块：累加已收长度、按 5% 步进回进度、`fwrite` 到 `this+0x40` 的 update.zip 流；收满触发 `endOta` |
| `0x10000006` | `otaDownloadProgressMessage` [0x4d9e4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4d9e4.c) | 手机侧下载进度上报，转发给 UI（前置未通过则丢弃） |
| `0x10000007` | `otaCancelOtaReqMessage` [0x4e578.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4e578.c) | 取消 OTA 请求 |
| `0x10000011` | `versionMessage` [0x4e69c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4e69c.c) | 版本查询：读 `persist.sys.vin` 与型号/项目代码环境变量回报版本 |
| `0x10000043` | `wallpaperStartMessage` [0x4eb04.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4eb04.c) | 壁纸传输开始：解析 fileName/wallpaperNum/md5/fileSize/displayWallpaperSet |
| `0x10000044` | 内联写块（等价 `wirtewallpaperData` [0x4ce54.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4ce54.c)） | 壁纸数据块：按 5% 步进回进度、`fwrite` 到 `this+0x130` 的 `<编号>.zip` 流；收满调用 `endWallpaperByIndex` |
| `0x10000045` | `wallpaperEndMessage` [0x4f418.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4f418.c) | 壁纸传输结束：校验 MD5 → 删旧目录 → `unzip` → 发“使用壁纸”信号 → 删 zip → 发校验询问并起应答定时器 |
| `0x80000004` | `otaVerifyMessageAck` [0x4b614.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4b614.c) | 手机对车机 `0x10000004` 校验询问的应答（收到才继续升级） |
| `0x80000046` | `wallpaperVerifyMessageAck` [0x4d54c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4d54c.c) | 手机对车机 `0x10000046` 校验询问的应答，清除重试定时器 |

### 车机 → 手机（上报/请求接口）

响应与主动上报由 `SocketClient::requestMsg` 发出，类型由各处理函数写死：

| 类型 | 发起处 | 语义 |
| --- | --- | --- |
| `0x80000001` | `otaStartMessage` [0x4d5d4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4d5d4.c) | OTA 开始应答（JSON `code`） |
| `0x80000002` | `otaPrepareTransferMessage` [0x4dbec.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4dbec.c) | 传输准备应答（JSON `code`） |
| `0x80000003` | `otaEndMessage` [0x4df8c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4df8c.c) | OTA 结束应答（JSON `code`） |
| `0x10000004` | `otaVerifyMessage` [0x4dd94.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4dd94.c) | 请手机校验升级包；超时未收 ack 则重发（`slots_recvVerifyAckTimeout` [0x4de1c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4de1c.c)） |
| `0x80000007` | `otaCancelOtaReqMessage` [0x4e578.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4e578.c) | 取消 OTA 应答（JSON `code`） |
| `0x80000011` | `versionMessage` [0x4e69c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4e69c.c) | 版本应答（JSON `versionCode`/`vin`/`code`） |
| `0x80000031` | `logMessage` [0x4e974.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4e974.c) | 日志上传：打包日志目录，回 `fileName`/`fileSize`；配合 `startLog` [0x4a828.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4a828.c) 起线程跑 `uploadFile` [0x4ab64.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4ab64.c) 分片回传 |
| `0x80000043` | `wallpaperStartMessage` [0x4eb04.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4eb04.c) | 壁纸开始应答（JSON `code`） |
| `0x80000045` | `wallpaperEndMessage` [0x4f418.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4f418.c) | 壁纸结束应答（JSON `code`） |
| `0x10000046` | `wallpaperVerifyMessage` [0x4f204.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4f204.c) | 请手机校验壁纸包；`slots_recvWallPaperVerifyAckTimeout` [0x4f28c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4f28c.c) 重发上限 11 次 |

### 通道上的文件落点

`libapis` 全部绝对路径串（`grep '"' functions/*.c`）显示这条通道只落地以下几个位置，无其它目录写入：

- `/media/flash/userdata/update.zip` — OTA 包（写流 `this+0x40`），结束后由 `unZIPPackage` [0x4b1bc.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x4b1bc.c) 用 `/usr/bin/unzip` 解到 `/media/flash/userdata/`。
- `/media/flash/userdata/wallpaper/<编号>.zip` → 解压出 `1_top.png`/`1_bot.png`/`1.png`/`2_1024_600.png`/`2.png`（写流 `this+0x130`）。
- `/media/flash/userdata/GEMINI_PACK.BIN`（升级包校验目标，`OTAControl::verifyUpdateFile` [0x37918.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x37918.c)）、`/media/flash/userdata/GocBT960.bin`、`/media/flash/userdata/result.json`。
- `/media/flash/nvm/{softap.conf,wpa_supplicant.conf,wpa_supplicant_wlan0.conf}` — WiFi 配置回写。
- 设备节点：`/dev/cfmoto_cfcp`（`OTAControl::upgradeSystem` [0x38404.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x38404.c) 最多 3 次 `ioctl(0x4544)` 触发 CFCP 升级帧）、`/dev/ttyS4`。

### 未确认项（10950 相关）

- `logMessage` / `0x80000031` 与 `0x10000031`：`logMessage` 会发 `0x80000031` 请求，但 `rectData` 分派表里**没有** `0x10000031` 分支，0x10000031 在 `libapis` 全库常量普查中亦无使用点，因此日志上传属于**单向（车机 → 手机）**还是另有接收路径未确认。
- `0x10000000`、`0x10000013`、`0x10000031`、`0x10000046` 这几个值在常量扫描中出现过，但只有 `0x10000044`/`0x10000045`/`0x10000046` 能在函数体内找到明确语义；`0x1000000d`–`0x10000010` 属普通数值，与协议无关。
- 数据块写入（`0x10000005`/`0x10000044`）在分派器内**内联实现**，没有独立 `MsgHead` 处理函数，所以带 `MsgHead` 形参的函数只有 13 个——这是为什么单看函数清单会漏掉数据块接口。

### 相关但不同的路径

- EasyConnect 投屏侧：`libECSDK.so` 的 `P2CService::handleWallpaperAction` [0x10a564.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x10a564.c) 与 `handleQueryWallpaperInfo` [0x10a4e4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/b0708b8d70f296d4__libECSDK.so/functions/0x10a4e4.c) 分别用命令字 `0x20521`、`0x20511` 走 P2C 命令通道，回调为 `IECCallback::onECWallPaperAction`、`onECQueryWallPaperInfo`（同族实现见 `libECSDKFramework.so`、`libeasyconnectmodule.so`）；这条路径复用 EasyConnect 的既有连接，不新开端口。
- 车机 MCU 联动：`libmcucommodule.so` 的 `MCUCOM_SIGNAL_CUSTOM_WALLPAPER_TRANSFER_REQUEST`、`sendCustomWallpaperUsedStatusResp`，用于把自定义壁纸的传输/使用状态同步给 MCU。
- iOS 镜像路径：`libimobiledevice*.so` 的 `getHomeScreenWallpaperPNGData` 读取手机侧主屏壁纸用于投屏背景，属于 App 侧接口而非本机监听端口。
- 设置项通道：`libnipcmodule.so`（`spapp/lib/module/default/`）的 `m_vehsetitem6` 表里含 `wallpaper_index_set`（同表还有 `festival_egg_enable`、驾驶模式 TC 设置等），`IpcModule::ipc_set_setItem6`/`mcucom_tx_setItem6` 把该索引经 IPC/MCU 通道下发，与 `slots_slot_setItem6_updata` 取入参高字节的路径对应。

## 本地 IPC 与 Binder 线索

- **Unix socket**：`mdnsd` 控制 socket `/var/run/mdnsd`；`as_server` 的 `linux/AudioListener.cpp` 监听函数 [0x39770.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/0e89b531df2dc926__as_server/functions/0x39770.c) 使用 `socket(1,1,0)`（AF_UNIX、SOCK_STREAM），把传入 socket 名称 `bind` 后 `listen(128)`，名称由上层参数/配置决定；`hostapd`/`wpa_supplicant` 的控制接口分别使用 `/var/run/hostapd`、`/var/run/wpa_supplicant`；`adbd` 使用 `local:` 抽象命名空间。
- **D-Bus**：`spsdk/etc/dbus-1/system.conf` 的 `<listen>` 为 `unix:path=/usr/local/var/run/dbus/system_bus_socket`，`session.conf` 为 `unix:tmpdir=/tmp`，均无 TCP 监听配置；`dbus-daemon` 在 spsdk/bin 中存在。
- **Binder 服务线索**：`servicemanager` 位于 spsdk/bin；`ec_manager_service` 链接 service framework，字符串含 `easyconnect.manager`、`easyconnect.accessory`、`ec_mananger`；`resourcemanager` 含 `resource_server`；`pfc_server` 含 `dispctrl`、`system`；`bluetooth_server` 链接 libbinder/libbluetooth_service。上述名称来自二进制字符串/依赖关系，运行时注册状态需实机确认；`as_server`、`vsserver` 主要使用 libdrv_ipc、共享内存和 FIFO，不直接依赖 libbinder。
- **音频**：`as_server`/`vsserver` + 音频驱动/库，使用设备节点、共享内存/FIFO 和本地 socket，配置在 `spsdk/etc/as_server/server_config.xml`；未发现固定 TCP 业务端口。

## 设备接口、启动与配置

### 串口与调试 shell

- `rootfs/etc/inittab` 在 `ttyS0` 上 respawn `/bin/sh`；`rootfs/init.rc:69` 定义 `service console /bin/sh`（root）。串口控制台/调试 shell 是本地物理接口，不是网络端口。
- 蓝牙模块固定使用 `/dev/ttyS2`（`blueware.properties`：`UART_INTERFACE=/dev/ttyS2`，`UART_BAUDRATE=1500000`，`UART_FLOWCTL=1`，`VOICE_TYPE=PCM`；`BTEN_INTERFACE=/dev/sp_gpio,89`）；`btDefSetting.json` 给出 `serial_port=/dev/ttyS2`、`virtual_serial_port=/dev/goc_serial`、默认名称 `GOC-GBTS`、`simplePair=true`、`pairingCode=0000`、`btDiscoverableEnable=true`、`btEnable=true`、`maxPairDevSize=3`、`hid_enable=0`。芯片配置分别按 `blueware.properties` 的 `MODULE_TYPE=BW2231` 与 `btDefSetting.json` 的 `RTL8821CS` 标注，实际由 `chipcheck`/`btlib.ini` 分支加载对应驱动；默认配置值只表示出厂设置。
- 另一路独立蓝牙模块 **BT960（代码名 BT936）** 走 `/dev/ttyS4`（8N1 115200）与 `AT#` 命令，含 ATE 产测和 `GocBT960.bin` DFU，详见下文「蓝牙 BT960（BT936）」专节；不占 TCP/UDP 端口。

### USB 与热插拔

- `rootfs/sbin/adbd_start.sh` 使用 `android_usb` gadget：`idVendor=18d1`、`idProduct=4e12`、`functions=adb`，启动 `/sbin/adbd`；没有 TCP 监听配置。USB 物理接口本身是 ADB 的默认入口。
- `rootfs/etc/usb_action`、`rootfs/etc/card_action` 配合 mdev 热插拔：USB/SD 存储（`/dev/sd*`、`/dev/mmcblk*`）以 vfat/exfat 挂载到 `/mnt` 并软链到 `/media`；`rootfs/etc/fstab`/启动脚本还涉及 `/media/flash/{nvm,userdata}`。
- init.rc 引用了 `/usr/local/bin/usb_control`（解包 spsdk/bin 中未见该文件；`device_control` 存在）以及 `/usr/local/bin/usb_uphy`、`volume_control`。`usb_control` 缺失，不把它列入已确认接口。
- `spsdk/etc/accessory/iap2_*.xml`（8 个 iAP2 传输配置）、`spsdk/etc/aoa_feature/aoa_androidauto.xml`、`aoa_autolink.xml`、`aoa_carlife.xml`、`aoa_weblink.xml`、`spsdk/etc/carplay/carplay_config.xml`、`spsdk/etc/easyconnect/easyconnect_config.xml` 存在；CarPlay/Android Auto/CarLife/AirPlay/iAP2 的服务端可执行文件不在解包 spsdk/rootfs/spapp 中，不足以据此确认对应服务或端口。

### Wi-Fi / SoftAP

- `spsdk/etc/wifimanager/softap.conf`：`interface=wlan0`、`driver=nl80211`、`ctrl_interface=/var/run/hostapd`、`ssid=DEMO-WiFi-AP`、`channel=149`、`wpa=2`、WPA2-PSK `passphrase=88888888`；是出厂默认 AP 配置，不是当前启动状态。
- `spsdk/bin/insmod_wifi_driver.sh` 根据 `chipcheck`/`btlib.ini` 选择 `8821cs.ko` 或 `8733bs.ko`，`init.rc` 的 `ro.wifi.start=1` 会加载 cfg80211/mmc_core 并执行 `/usr/local/bin/insmod_wifi_driver.sh`；`rootfs/sbin/startup_wifiap.sh` 调 `wifi_control`/`nw_control` 打开 AP；`networkmanager` 的 DHCP 启动链见 UDP 67 一节。
- `wpa_0_8.conf` 的 `ctrl_interface=/var/run/wpa_supplicant`；WPA 客户端/SoftAP 控制均走 Unix socket 与 nl80211，而不是固定 TCP 端口。

### 显示、输入、存储与专用设备

- 显示/输入：init.gui.rc 设置 Qt/DirectFB/tslib 环境，使用 `/dev/fb0`、触摸 `/dev/input/event1`、按键 `/dev/input/event0`。
- 存储/固件环境：`/dev/mmcblk0p*`（SD/MMC 分区）、`/dev/mtd4`（`fw_env`）、`/dev/blockrom8`（SD 检测线索）；`rcar-taurus-cfcp.ko` 提供 `/dev/cfmoto_cfcp`，由 cfmoto P2P 服务使用。
- 看门狗：`rootfs/sbin/start_wd.sh` 使用 `/dev/watchdog`，由 `init.rc` 的 `watchdog_pet` 服务运行。
- 其它：`readbtchip`、`gocsdk`、`bluetooth_server`、`bt_init_client` 的服务脚本存在于 init.rc；多数为属性/启动链服务，未见自动产生新的 IP 端口。

## 蓝牙 BT960（BT936）：串口 AT、ATE 产测与 DFU 升级

BT960 是 AE5i 外挂蓝牙模块的型号/代号（代码里类名为 `BT936Module` / `BT936Control`，升级文件为 `/media/flash/userdata/GocBT960.bin`）。整条链路只走板内串口 `/dev/ttyS4` 和 CFCP 车辆属性，**不占 TCP/UDP 端口**，因此不新增端口总表行，归在「本地接口」。

### 串口通道与 AT 命令

- `BT936Control::bt_serial_open` [0x30cb8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x30cb8.c) 打开 `/dev/ttyS4` 并配置为 raw、8N1、115200bps（失败打印日志返回 -1，成功 0）；`bt_serial_close` [0x30b84.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x30b84.c) 关闭句柄。AT 命令、版本查询和 DFU 都复用这条串口。
- `BT936Control` 的 AT 命令全部经 `BT936Module` 的 `sent_command` 按 `AT#XX...\r\n` 发送（libbt936module.so）：

| AT 命令 | 函数页面 | 用途 |
| --- | --- | --- |
| `AT#MM%s` | [0x19774.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x19774.c) | 设置模块名称（setName） |
| `AT#CV%s` | [0x19b7c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x19b7c.c) | 删除配对（deletePaired） |
| `AT#MN%s` | [0x1a19c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1a19c.c) | 设置 PIN（setPIN） |
| `AT#AP%s%d` | [0x1a2d0.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1a2d0.c) | 配对请求（pairedRequest） |
| `AT#CA%d` | [0x1a404.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1a404.c) | 可发现模式（setDiscoverMode） |
| `AT#CB%d` | [0x1a668.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1a668.c) | 连接模式（setConnMode） |
| `AT#CC%s` / `AT#DC%s` | [0x1a8cc.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1a8cc.c) | 连接耳机（connectHeadset） |
| `AT#CD%s` | [0x1ab48.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1ab48.c) | 断开 HFP（disconnectHFP） |
| `AT#AU%d` | [0x1ac7c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1ac7c.c) | 音频模式（AudioMode） |
| `AT#OT%d` | [0x1b140.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1b140.c) | 启动 OTA（OTAUpdate） |
| `AT#PN%d` | [0x1bbd8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1bbd8.c) | 配对列表数量（setPairListCount） |
| `AT#TE%d` | [0x1bc80.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1bc80.c) | 切换 ATE 产测模式（setATEMode） |

### ATE 产测模式

- **MCU/CFCP 入口**：`MCUCOMModule::parse_byte_vector_value` [0x5e138.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x5e138.c) 按属性 ID 分派，与蓝牙 ATE 相关的三项为 `0x21709501`（普通蓝牙版本）、`0x21709502`（BT960 版本）、`0x21709503`（蓝牙设备连接测试），另有 `0x21709504` WiFi 版本、`0x21709506` 屏幕检查、`0x21709507` LED 检查、`0x21709510` 二维码。
- **请求路径**：`mcucom_ATE_Requ_btVersion960` [0x4b440.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x4b440.c) 取向量首字节并发出信号 `mcucom_signal_Requ_BTVersion960(int)` [0x636d4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x636d4.c)；`dashclustor_getMCUComModule_init` [0x2c23c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x2c23c.c) 把该信号接到仪表模块的槽，随后由 `DashClustorModule::ate_reqBtDeviceVersion960` [0x2ced4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x2ced4.c) 经 `Api_BtDevice::get_device_bt960version` [0x3a8d4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x3a8d4.c) 调 `BT936Module::getVersion` [0x1991c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1991c.c)（DFU 忙标志 `this[0x24]` 置位时直接返回 -1 并打印 `QA960 dfu upgradeing...`）。
- **应答路径**：模块回调 `responseATEMode` [0x18f10.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x18f10.c) / `bt936CallBackVersion` [0x1c5c0.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1c5c0.c) 经 QMetaObject 信号回到仪表模块（`m_signal_ateTestBtVersion960(QString)`），再进 `mcucom_ATE_Resp_btVersion960` [0x4c294.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x4c294.c)：打印 `BT960Version:`，把版本字符串 UTF-8 写入 32 字节向量（不足补 0），用 `CfcpControl::setBytesVehiclePropValue(..., 0x21709502, 0, &vec)` 写回车辆属性。普通版本和测试结果分别走 [0x4bff8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x4bff8.c)（`0x21709501`）和 [0x4c164.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x4c164.c)（`0x21709503`）。
- **连接测试**：`mcucom_ATE_Requ_btDeviceTest` [0x4b4d8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x4b4d8.c) 触发 `ate_reqTestBtDeviceAny(int)` [0x2cc48.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x2cc48.c)。参数为 1 时状态 `this+0x4f4` 置 2；若 `MCUCOMModule` 实例存在且 `mcucom_get_commonSet_Info` 给出 6 字节蓝牙地址，则调用 `api_btphone_setconnect(btphone,1,addr)` 并把状态推进到 3；若实例不存在则打印 `[mcucom] GetInstance: MCUCOMmodule not running, please try later!`，转而执行 `set_device_bt960DisConnectAll` + `set_device_bt960toAteMode(bt960,1)` + 读名称/地址。
- **测试收尾**：`ate_resTestBtDeviceAny(uchar)` [0x2d2bc.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x2d2bc.c) 在状态 3 时清零、发出 `m_signal_ateTestBtDeviceResult(int)`、打印 BtConnectDeviceInfo，随后 sleep(1) 断开手机蓝牙连接、sleep(1) 以 `0` 调 `set_device_bt960toAteMode` 退出 ATE 模式，最后 `api_btphone_RemoveBond` 解绑。
- **模式切换**：`Api_BtDevice::set_device_bt960toAteMode(char)` [0x3a620.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x3a620.c) 在 `this+200`（BT936Module 指针）非空时调 `BT936Module::setATEMode` [0x1bc80.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1bc80.c)，发送 `AT#TE%d\r\n`。**反编译显示 char 参数未传入 `setATEMode`，实际发送值取自 `*(int*)(this+200)`**；按上下文 1=进入、0=退出，属存疑推断。
- **仪表侧初始化**：`BaseWidget::initWidget` [0x10c010.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x10c010.c) 无条件调用 `initAteTest` [0xf7b88.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xf7b88.c)（QTimer 超时 → `slots_init_ate` [0xfc708.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xfc708.c)，PLT 转发桩 [0xa327c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xa327c.c) / [0xa8abc.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xa8abc.c)）；`slots_init_ate` 停止定时器、连接 `m_signal_ateTestColor(bool,int)` → `ate_logic_test(bool,int)`，并调用 `dashclustorModule_getBtDeviceVersion`、`dashclustorModule_getBtDeviceAddr`、`dashclustorModule_getBtDeviceInfo960`（[0x2b5e8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x2b5e8.c)，依次请求名称、版本、地址）。该槽经 `BaseWidget::qt_metacall` [0x17f118.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x17f118.c) 分派，属于 Qt 元对象调用，静态层面看不到直接调用点。
- **定时测试辅助**：`DashClustorModule::test` 定时器回调 [0x2cfac.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x2cfac.c) 依次发起蓝牙版本、任意设备测试和 960 版本请求后停止定时器。元方法分派集中在 [0x3e8e4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x3e8e4.c)（`DashClustorModule::qt_metacall` 转入），`Api_BtDevice` 侧为 [0x4150c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/ee98be23d0fa2930__libdashclustormodule.so/functions/0x4150c.c)。

### 蓝牙 DFU 升级（GocBT960.bin）

- **触发（唯一的自动入口，无独立菜单/端口）**：系统 OTA 升级流程的一部分。手机经 SoftAP TCP 10950 推送升级 zip 到 `/media/flash/userdata/update.zip` 后，`OTAControl::unZIPPackage` [0x37ca8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x37ca8.c) fork/exec `/usr/bin/unzip ... -o -d /media/flash/userdata/`，包内的 `GocBT960.bin` 被解到 `/media/flash/userdata/GocBT960.bin`；解压完成信号 `ota_finishedUnZIP()` 进 `DownloadUpgrade::slot_finishedUnZI` [0x15dfd4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x15dfd4.c) → `Vertify()` [0x15dd8c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x15dd8c.c) 校验 `GEMINI_PACK.BIN`（`OTAControl::verifyUpdateFile` [0x37918.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x37918.c)）→ 校验通过调用 `DoUpgrade()` [0x15deb4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x15deb4.c) → `OTAModule::doUpgrade()` [0x1add4.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/beb2dd53c05d497a__libotamodule.so/functions/0x1add4.c)。
- **触发条件**：`OTAModule::doUpgrade` 检查 `/media/flash/userdata/GocBT960.bin` 可读（`access(...,4)==0`）且配置字 `(local_45 & 0x30) != 0x30`（`local_45` 来自 `IpcModule::get_ipc_cfgwordfun()`；同为该配置位判断的还有 `dashclustor_init_device` 的 `(cfg & 0x30) != 0x30`），是则从 ModuleManager 取 `bt936` → `BT936Plugin`，连接 `bt936CallBackDFUProgress` → `bt960DFUProgress`、`upgradeBT960Finished` → `upgradeSystem`，调用 `BleControl::getInstance().stopScan()` 和 `BT936Module::DFU(..., GocBT960.bin)`；否则打印 `no bt960 upgrade file,upgrade system direct` 直接走系统升级。因此实际触发方式是走一次包含 `GocBT960.bin` 的 OTA（或 root 放置该文件后再走升级流程），不是待机/串口命令触发。
- **DFU 适用的模块版本**：`BT936Module::DFU` 先调 `version_parse` [0x19018.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x19018.c)，要求当前模块版本字符串第 4 位是 `-` 且前 4 字符为 `CFMT`（`CFMT-...`），否则返回 -1 直接退出、不进入 DFU。
- **升级对象**：`BT960`（代码类名 `BT936Module`，串口 `/dev/ttyS4`、`AT#` 控制 BLE/HFP/配对/音乐，DFU 走 Goodocom 的 `libgocdfu.so`、日志 `QA960 dfu upgradeing...`）是独立蓝牙模块，`GocBT960.bin` 更新的是这颗蓝牙模块自身的固件，不是车机应用/内核，也不是 MCU/系统固件（后者由 `GEMINI_PACK.BIN` 经 `/dev/cfmoto_cfcp` ioctl 0x4544 升级）。
- **失败不阻止系统升级**：DFU 失败时 `responseDFUProgress(-1)` → `bt960DFUProgress(-1)` 同样发 `upgradeBT960Finished()`，该信号在 `doUpgrade` 中接到 `upgradeSystem()`，故 BT960 DFU 失败后仍会继续系统升级（100 与 -1 只能从日志 `BT960 upgrade successfully` / `BT960 upgrade failed!` 区分）。
- **DFU 执行**：`BT936Module::DFU` [0x1bfec.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1bfec.c) 先 `version_parse`，置忙标志 `this[0x24]=1`，发 2 条 AT 命令并 sleep(4)/sleep(3)，关闭串口后启动 `DFUProgressThread` [0x1c24c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a7d8397efe98f739__libbt936module.so/functions/0x1c24c.c)：每秒 `GetProgress()` → `responseDFUProgress`，到 100 退出，累计 0x1a4（420 秒）仍未完成则报 `DFU timeout!!!` 并发送 -1；串口数据由 `BtDFU` [0x12124.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/8477e054a7975ecf__libgocdfu.so/functions/0x12124.c) 处理（`/dev/ttyS4`，115200）。完成后打印 `DFU UPGRADE_SUCCESS` 或 `DFU error:`，重新 `bt_serial_open` 并清忙标志。
- **进度与界面**：`bt960DFUProgress` [0x19888.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/beb2dd53c05d497a__libotamodule.so/functions/0x19888.c) 把 100 和 -1 都作为结束通知发送，其它值作为进度，故仅凭结束信号无法判断升级成功。仪表侧 `DownloadUpgrade` 在 [0x15e034.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x15e034.c) 连接 `2bt960UpgradeProgress(int)` → `1slot_showBT960UpgradeProgress(int)` [0x15d7f8.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x15d7f8.c) 和 `2upgradeBT960Start()` → `1slot_upgradeBT960Start()` [0x15cf2c.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x15cf2c.c)（状态码 9、进度区域 315,315,708,324）。
- **清理**：`OTAControl::deleteUpgradeFiles` [0x37b28.c](firmware-decompiled/ae5-25/SW.1.01.15/elf/a6b11597dfca3778__libapis.so.1.0.0/functions/0x37b28.c) 的 `execl("/bin/rm", ...)` 列表包含 `/media/flash/userdata/GocBT960.bin`。

### BT960 未确认点

- CFCP 属性 `0x21709501` / `0x21709502` / `0x21709503` 由 MCU 侧写入并触发，本 rootfs 中只能追到解析与应答函数，无法静态确认 MCU 何时下发。
- `AT#TE` 的模式参数在反编译中被丢弃（见上），进入/退出 ATE 时实际发给模块的数值需实机抓 `/dev/ttyS4` 确认；`AT#TE1` 对模块广播名、可发现性和连接策略的具体影响属于模块固件行为。
- `slots_init_ate` 由 Qt 元对象调用触发，静态无直接调用者；`test` 定时器回调的启动方同样需运行时确认。
- 除 `/dev/ttyS4` 串口外，BT960 链路未发现任何 socket/listen 调用，不产生新的网络端口。
## 未确认项与边界

- **BT960/ATE 链路边界**：串口 `/dev/ttyS4` 上的 AT/ATE 与 DFU 见上文专节；其触发来自 CFCP 属性 `0x21709501` 至 `0x21709503`，模块侧实际行为未在板端验证。
- **未见实现或解包缺失**：`init.rc` 中 `aa_manager_service`、`apple_carplay_server`、`apple_iap_server`、`carlife_server`、`autolink_server`、`iosmirror_server`、`airplay_server`、`airplay_accessory` 对应的二进制在解包目录中未找到；它们由属性控制且 `disabled`/`oneshot`，因此不列为“已有端口”。相关配置 XML 只说明功能配置存在。
- **BusyBox 网络工具**：rootfs 中可找到 `httpd`、`telnetd`、`ftpd`、`tftpd` 等 applet，但未发现 init 服务、启动脚本或配置开启它们，不列为默认监听端口。
- **通用网络库**：`libcurl`、`libaws-cpp`、`libaiot` 等提供客户端/协议能力；本仓库没有找到它们作为本机固定监听服务的证据。未发现可确认的 HTTP/REST、MQTT、AWS IoT 本机监听端口。
- **壁纸资源不在文件系统**：内置壁纸与主题素材编译在 `libdashclustoractivity.so` 的 Qt 资源里（`://AE4i/`），因此对解包文件系统做 `find -name "*.png"` 不会看到它们；只有手机下发的自定义壁纸才以文件形式落在 `/media/flash/userdata/wallpaper`。
- **条件性**：`mdnsd_daemon`、`ecserver`、`p2ptoolserver`、`nwserver`（初始启动被注释）、SoftAP、DPP、RADIUS DAS、adbd TCP 都依赖运行时属性/配置/调用链；上表的“条件启动/可选”是静态判定，不是实机端口扫描结果。

## 实机确认建议

在板端（经串口 shell 或 ADB shell）执行：

```sh
cat /proc/net/tcp /proc/net/tcp6 /proc/net/udp /proc/net/udp6
ss -lntup
ps
```

用十六进制端口对照 `/proc/net`（10086=`0x2766`、10930=`0x2AB2`、10950=`0x2AC6`、5353=`0x14E9`、67=`0x0043`、30001=`0x7531`、8872=`0x22A8`、8908=`0x22CC`），再用 `ss -lntup` 关联进程。已知静态入口与源码/索引的对应关系见上表。

壁纸相关的额外确认命令：

```sh
getprop persist.sys.wallpapername            # 当前壁纸编号，出厂默认 7
ls -l /media/flash/userdata/wallpaper        # 自定义壁纸目录（手机下发后才有内容）
```

## 证据路径

反编译页面均位于本仓库对应组件目录；原始启动/配置文件位于分析工作区：

- `/vol1/1000/project/ae5-analysis-sw10115/fresh/filesystems/rootfs/init.rc`
- `/vol1/1000/project/ae5-analysis-sw10115/fresh/filesystems/rootfs/sbin/startup_wifiap.sh`、`adbd_start.sh`、`start_wd.sh`、`etc/inittab`
- `/vol1/1000/project/ae5-analysis-sw10115/fresh/filesystems/spsdk/etc/wifimanager/softap.conf`、`udhcpd.conf`
- `/vol1/1000/project/ae5-analysis-sw10115/fresh/filesystems/spsdk/etc/bluetooth/blueware.properties`、`btDefSetting.json`
- `/vol1/1000/project/ae5-analysis-sw10115/fresh/filesystems/spsdk/etc/dbus-1/system.conf`、`session.conf`
- `/vol1/1000/project/ae5-analysis-sw10115/fresh/filesystems/spsdk/etc/as_server/server_config.xml`
