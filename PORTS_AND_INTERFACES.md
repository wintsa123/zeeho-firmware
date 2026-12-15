# AE3 Pro 端口与接口清单

对象：CFMOTO AE3 Pro 车机原厂固件 `SW.1.03.91` 的 Ghidra 反编译树（`firmware-decompiled/ae3-original/SW.1.03.91/`，598 个组件、527,811 个函数页）。

**范围与证据来源**：本清单全部结论来自静态检查 —— Ghidra 12.2 反编译伪代码、全树字符串字面量检索、以及固件分区 carve 出的裸载荷分析。证据路径统一写作 `elf/<组件>/functions/0x<地址>.c`（相对固件树根），可直接在仓库里点开核对。 部分端口常量在反编译伪代码里被折叠成了对象字段（Ghidra 常量传播所致），此类条目改用**原厂二进制反汇编**复核，命令形如 `aarch64-linux-gnu-objdump -d app_extract/bin/<组件>`。

**启动链与配置文件来自同版本原厂分区的 carve 解包**（不在本仓库内，位于 `/vol1/1000/project/ae3pro/extract-audit/firmware.bin_extract/`）：`app` 与 `rootfs` 两个 SquashFS（构建时间戳 `Fri Sep 11 10:43:58 2026`，与反编译树同批），含 `etc/inittab`、`etc/init.d/rcS`、`etc/late_init.sh`、`etc/adb_start.sh`、`etc/hostapd.conf`、`etc/wpa_supplicant.conf`、`etc/rsyslog.conf`、`etc/cfem/system/*.service`、`etc/cfmonitor/cfmonitor.conf`、`usr/bin/udhcpd-p2p.conf` 等。本文档中凡标「启动链确证」的条目，均有对应的脚本行号或配置项原文作依据。另外，反编译树本身仍**不含** `init.rc`、`/app/etc/`、`/userdata/` 等运行时文件。**未在板端运行 `netstat`/`ss`/`lsof` 验证**，本清单描述的是「代码+启动链里存在这个监听/连接点」，不是「板端此刻一定开着」。

**置信度用词**：

- **确证**：`socket()/bind()/listen()/connect()` 的实参在反编译正文里是字面量（含端口常量、`sa_data` 逐字节写入、backlog、`setsockopt` 选项）。
- **推断**：路径/模板已确证，具体名字或方向由字符串拼接与调用者推出。
- **未确认**：实现存在但端口数值来自对象字段或配置，静态追不到赋值点。

**状态分类**：

- **监听**：代码路径中真的执行 `bind` + `listen`，会在板端占端口。
- **客户端/出站**：只有 `connect`/`sendto`，端口是**对端的**，本机不开放。
- **转发**：形如 `snprintf("tcp:%d")` → `adb forward`，端点在手机/PC 侧，车机只是下发转发指令。
- **条件启动**：监听代码存在，但由 RPC 命令、事件或配置开关触发，默认不一定运行。

---

## 端口总表

| 协议/端口 | 绑定地址 | 服务与入口 | 状态 |
| --- | --- | --- | --- |
| TCP **10086** (0x2766) | `192.168.49.1`，网卡 `p2p0`（`SO_BINDTODEVICE`） | `libcfnet.so.1.0.0`：`mmi::net::NetManagerService::socket_conn` [0x164148.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x164148.c) | 监听；**条件启动**（RPC cmd==1）；backlog 5 |
| TCP **13400** (0x3458) | `0.0.0.0` | `cf_doip`：`FUN_00415864` [0x415864.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x415864.c)，默认端口写于 [0x4155b8.c:25](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x4155b8.c) | 监听；进程入口 [0x413690.c:48](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x413690.c) 直接传入；backlog 5 |
| UDP **5005** (0x138d) | 目的 `192.168.49.10` | `libcfimumanager.so.1.0.0`：`IMUManagerService::initUdpSender` [0x12d77c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/798f5aa9ba55a65e__libcfimumanager.so.1.0.0/functions/0x12d77c.c) | **出站**（`sendto`），本机不监听 |
| TCP **10930** (0x2ab2) | `0.0.0.0` | `libECSDK.so`：`WifiManager::openWifiService` [0x27ab10.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x27ab10.c) → `createWifiSocket` [0x279b50.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x279b50.c)；同时发布 mDNS `_EasyConn._tcp.local.` | 监听；**条件启动**（`openWiFiService` 事件）；backlog 5 |
| UDP **5353** | 通配 | `libECSDK.so` 内嵌 mDNSResponder：`mDNSPlatformInit` [0x27dc60.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x27dc60.c) | 监听；随 TCP 10930 同栈启动 |
| TCP **5037**（+`portAdd`） | `127.0.0.1` | `libECSDK.so`：`startAdbService` [0x2c2d28.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2c2d28.c) → `socket_loopback_server` [0x2cc170.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2cc170.c) | 监听但**仅回环**；条件启动；backlog 4 |
| TCP **10777 / 10778** (0x2a19/0x2a1a) | `0.0.0.0` | `libiMuxEC.so`：`create_socket` [0x1aabf0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1aabf0.c)，调用点 `imux_auth` [0x19f5b8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x19f5b8.c) / `startiMux` [0x1aae28.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1aae28.c) | 监听；由 `sdkCoreStartMuxd` [0x2b9c58.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2b9c58.c) 拉起；backlog 1 |
| TCP **10922 / 10923 / 10924** | 对端 | `libECSDK.so`：`PXC::start` [0x20d100.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x20d100.c)、`NetLinkManager::forwardNetLinkPorts` [0x2595c4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2595c4.c) | **转发目标**（下发 `adb forward`），非本机监听 |
| TCP 10710/10711、10920/10921、10810/10811、动态 | 对端 | `libECSDK.so`：`RVMirror::initialize` [0x206728.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x206728.c)、`Mirror::configMirror` [0x204420.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x204420.c) | **投屏转发/连接端口**，按传输类型分支 |
| TCP **11021 / 11025 / 11026** | 对端 | `libECSDK.so`：`ECContext::getFtpPort` [0x239ce8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x239ce8.c)、`OTAManager::getOTAPort` [0x260288.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x260288.c) | **出站**（`Socket::open` → `connect`） |
| TCP **80**（`http://192.168.43.1`） | 对端 | `libcfaddmhttp.so.1.0.0` [0x11f268.c:179](firmware-decompiled/ae3-original/SW.1.03.91/elf/f76cde373269ccdf__libcfaddmhttp.so.1.0.0/functions/0x11f268.c)、`libcfupgrade.so.1.0.0` [0x2a97ec.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/230098823313df90__libcfupgrade.so.1.0.0/functions/0x2a97ec.c) | **出站** ADDM 升级（手机热点网关） |
| TCP **443** | `tapi.zeehoev.com` / `ttapi.zeehoev.com` | `libcfhttp.so.1.0.0`（curl 封装） | **出站** HTTPS 云服务 |
| UDP **3517** (0x0dbd) | 组播 `224.0.1.178` | `hostapd`：`iapp_init` [0x4381ac.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x4381ac.c) | 监听；需配置项 `iapp_interface` 启用（**未确认启用**） |
| TCP **8888** (0x22b8) | `0.0.0.0` | `cf_datalink`：DataLinkTcp [0x440868.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x440868.c)（端口设置 [0x440840.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x440840.c)） | 监听；backlog 1，单连接模型；**常量由原厂二进制反汇编确证** |
| TCP **8889** (0x22b9) | `0.0.0.0` | `cf_datalink`：DataLinkHttp [0x445b10.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x445b10.c)（内嵌 cpp-httplib，注册路由 `/datalink/upload`，[0x445728.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x445728.c)） | 监听（HTTP/1.1，支持 WebSocket 升级）；**常量由原厂二进制反汇编确证** |
| TCP **8080** | `pwdserver.goodocom.com` / `120.77.203.18` / `47.92.37.111` | `libGbtsDriver.so`：HTTP 密码/激活客户端，7 处 `socket(2,1,0)` | **出站**；请求 `/app/CustomerManage/{authCustomer,authCustomerAddid,getCustomer,setCustomer}` |
| UDP **67** | `192.168.49.1/24` | 外部 `udhcpd /usr/bin/udhcpd-p2p.conf`，由 `libcfwifi.so` `setUpP2P` [0x18d894.c:173](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x18d894.c) 拉起 | 监听；**DHCP 服务端是 busybox 的 `udhcpd` applet**（`rootfs_extract/bin/busybox` 内 `strings` 命中 `udhcpd`，无独立 udhcpd 可执行），配置 `/usr/bin/udhcpd-p2p.conf` 原文确证：`start 192.168.49.10`/`end 192.168.49.209`/`max_leases 200`/`opt router 192.168.49.1`/`ifname p2p0`/`lease 86400`/`pidfile /var/run/udhcpd-p2p.pid` |
| AF_UNIX `/tmp/swupdateprog`、`/tmp/sockinstctrl` | — | `swupdate`：[0x4152f8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/de55225450303a8e__swupdate/functions/0x4152f8.c)；客户端 `swupdate-progress` [0x4015d4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1b66d81dd7f92d94__swupdate-progress/functions/0x4015d4.c) | 监听（STREAM，backlog 1024，`chmod 0666`） |
| AF_UNIX `/tmp/<name>.sock` | — | `libcfrpc.so`：`AsioRpcServer::AsioRpcServer` [0x22fc48.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/6ef66722349a8c21__libcfrpc.so/functions/0x22fc48.c) | 监听（每个 RPC 服务一个，进程启动即建） |
| AF_UNIX `/tmp/wpa_ctrl_client_<pid>` → `/var/run/wpa_supplicant/<if>` | — | `libcfwifi.so.1.0.0`：`ControlSocketWiFiHAL::connectSocket` [0x1b54a8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x1b54a8.c) | 客户端（连 wpa_supplicant 控制口） |
| AF_NETLINK proto 22 | `nl_pid=getpid`，groups 0xffffffff | `libcfcp.so.1.0.0`：`CpMcuHandler::openDevice` [0x22c9c0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/0688fbd2d2afd222__libcfcp.so.1.0.0/functions/0x22c9c0.c) | 本地（MCU 私有链路通道） |

下表为本地 IPC 与设备通道，详见后文对应小节。

| 通道 | 路径/节点 | 提供者 | 消费者 |
| --- | --- | --- | --- |
| Unix STREAM | `/var/run/cfem/ctl.sock` | `cf_em` [0x40?](firmware-decompiled/ae3-original/SW.1.03.91/elf/20e7cf01a0f12d72__cf_em/functions/) | `cf_emctl` [0x400ef0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/82ca20260c88e597__cf_emctl/functions/0x400ef0.c) |
| Unix DGRAM | `/var/run/cfem/notify.sock` | `cf_em` | 订阅者 |
| Unix DGRAM | `/var/run/cfmonitor/cfmonitor.sock` | `cf_monitor` [0x43049c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d737bdd0a364aeb6__cf_monitor/functions/0x43049c.c) | `libcfmonitormanager` [0x10efc4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/364e6e097bec58f4__libcfmonitormanager.so.1.0.0/functions/0x10efc4.c) |
| Unix DGRAM | `/dev/log` | busybox syslogd [0x440024.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/770ea260e111e136__busybox/functions/0x440024.c) | rsyslog `imuxsock.so` [0x102f18.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/ff30fec6e84c5b32__imuxsock.so/functions/0x102f18.c) |
| Unix STREAM | `/tmp/monit_<ptr>.sock` | `monit` [0x41dec8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e165052f55604222__monit/functions/0x41dec8.c) | monit httpd unix socket |
| Unix STREAM | 配置 `socket` 项 | `aserver` `make_local_socket` [0x402920.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/af0399010904a2e6__aserver/functions/0x402920.c) | 音频客户端 |
| Unix 抽象 | `@com.carbit.usbmuxd` | `libiMuxEC.so` [0x1a3788.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1a3788.c) | USB 复用客户端 |
| Unix 抽象 | `sdkcorelocal` | `libECSDK.so` `sdkCoreStartListen` [0x2bc938.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2bc938.c) | SDK 本地控制 |
| Unix 抽象 | `@jdwp-control` | `adbd` [0x4111f0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/802e35ecd0750266__adbd/functions/0x4111f0.c) | adb JDWP |
| Unix 路径 | `/userdata/goc/<name>` | `libGocBlueGate.so` [0x10a0e8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/3a4c90a0a3200577__libGocBlueGate.so/functions/0x10a0e8.c) | GOC 蓝牙 SDK |

---

## 逐项说明


### TCP 8888 / HTTP 8889：DataLink 服务（cf_datalink）

`cf_datalink` 的端口常量在 Ghidra 伪代码里被折叠成了对象首字段（`FUN_00440840` 把形参存进结构首字段，`DataLinkTcp`/`DataLinkHttp` 再从字段读端口），**静态伪代码看不到数值**。改用原厂二进制复核：

```sh
$ aarch64-linux-gnu-objdump -d app_extract/bin/cf_datalink | grep "mov.*w1, #0x22b"
  43a6e4: 52845701  mov  w1, #0x22b8   // #8888
  43a870: 52845721  mov  w1, #0x22b9   // #8889
```

上下文：`43a6c0` 先 `mov x0,#0x88; bl _Znwm`（new 136 字节对象）、`str #0x100000001,[x0,#8]`，再把 `8888` 送进 [0x440840.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x440840.c)；紧接着 `43a7bc` 调 [0x440868.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x440868.c)（DataLinkTcp）建 socket。`43a870` 同样先 `new 0x70` 再把 `8889` 送给 [0x4420f0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x4420f0.c) → [0x4421d0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x4421d0.c)（`getaddrinfo` + `socket` + `bind` + `listen(fd,5)` 的通用监听 helper）。两条都在同一构造流程内，与 `cf_datalink.service` 的 `Description="DataLink Service (TCP 8888 + HTTP 8889)"` **逐字吻合** → **组件级确证**。

bind/listen 调用点（objdump）：`440908 bl bind@plt`、`440918 bl listen@plt`、`440d80 bl accept@plt`、`44228c socket@plt`、`4422f0 bind@plt`、`442300 listen@plt`、`442384 socket`、`442444 bind`、`442454 listen`、`44323c bl accept4@plt`。

**触发条件**：`cf_datalink.service` 由 `cf_em` 拉起（`After=cf_wifi`、`Restart=always`、`RestartSec=3`），即随车机主程序启动，**非条件启动**。

### TCP 10086：P2P 升级文件接收（libcfnet）

`mmi::net::NetManagerService::socket_conn`（[0x164148.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x164148.c)，range `0x164148-0x164ea7`，非连续，另含 `0x164f70-0x164f83`）是 AE3 上最完整的对外服务实现。

- **socket 实参**：`socket(2,1,0)` = AF_INET/SOCK_STREAM；`setsockopt(fd,1,0x19,"p2p0",0x28)` = `SO_BINDTODEVICE` 绑到 **`p2p0`**；`setsockopt(fd,1,2,&1,4)` = `SO_REUSEADDR`。
- **bind**：`sa_family = 2`、`sa_data._0_2_ = htons(0x2766)`、`sa_data._2_4_ = inet_addr("192.168.49.1")` → **`192.168.49.1:10086`**。
- **listen(fd, 5)**；`accept` 循环 + `inet_ntop`，日志 `"Client IP: %s"`。
- **触发链**：`start`（[0x163a6c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x163a6c.c)）→ `initRpcService`（[0x163b70.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x163b70.c)，模块名 `NetManagerService`）→ RPC `cmd == 1` 走 `onRpcRequest`（[0x163e0c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x163e0c.c)）→ `initSocket`（[0x163fc4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x163fc4.c)）→ `pthread_create(..., socket_conn, this)`。线程起来先 `clearDirectory("/datacache")`。**不是构造即监听。**
- **协议（与 AE5i 的 10086 同一族，但 AE3 上是自描述串行流，不是 10 字节定长头）**：
  1. 每条新连接先查 `/datacache/ota/local_upgrade_flag.txt`，存在则 `stopP2PThread`，日志 `"OTA upgrade already exists:%d"`（单任务互斥）。
  2. 首包 `recv(fd, buf, 0x100000, 0)` 取 **upgradeType**：`isNumber` 为真则 `atoll` 且类型名置 `"DASH"`；否则按 JSON（jsoncpp `Json::parseFromStream`）取字符串。失败 `"recv upgradeType error"`。
  3. `mkdir_p("/datacache/ota/<upgradeType>.zip/", 0755)`。
  4. 非 DASH 时再收 **fileSize**（`atoll`）与 **fileName**。
  5. `fopen(wb)` 后进入循环 `recv(fd, buf, 0x100000, MSG_DONTWAIT)` + `fwrite`；`EAGAIN`/`EINTR` 时 `send(fd, "ACK", 3, 0)`（保活/流控）；累计 `totalFileSize` 与目标比对并算速率/ETA（日志 `"totalFileSize:%lld recv file size:%lld"`）。
  6. 收满后 `fflush` + `system("sync")` + `fclose` → `creatUpgradeJsonFile`（[0x164f84.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x164f84.c)）写升级 JSON → `localP2PUpdate`（[0x165e08.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x165e08.c)）触发升级。
- **落点**：`/datacache/ota/`、`/datacache/ota/<type>.zip`、`/datacache/ota/local_upgrade_flag.txt`、`/userdata/upgrade_json_file.txt`。
- **配套网段**：`192.168.49.0/24` 是本车内部直连网段 —— 全树只有 5 处 `192.168.49.x`：`192.168.49.1` 两处（此处 `inet_addr` 与 `libcfwifi` 的 `"ip addr add 192.168.49.1/24 dev "`）、`192.168.49.10` 三处（均在 `libcfimumanager`，见 UDP 5005）。`p2p0` 由 `libcfwifi` 的 `setupP2PMode`（[0x18d894.c:172](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x18d894.c)）建立：先 `ip addr add 192.168.49.1/24 dev <if>`，再启 `udhcpd /usr/bin/udhcpd-p2p.conf`。
- **置信度**：**确证**。

### TCP 13400：DoIP/UDS 诊断服务（cf_doip）

`FUN_00415864`（[0x415864.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x415864.c)）。

- **socket 实参**：`socket(2,0x801,0)` = AF_INET + `SOCK_STREAM|SOCK_NONBLOCK`；`SO_REUSEADDR` + `SO_REUSEPORT`；`epoll_create1(0)`。
- **bind**：`htonl(0)` → `0.0.0.0`；端口取对象字段 `*(uint16_t *)(param_1 + 0xb8)`。
- **默认端口**：构造函数 [0x4155b8.c:25](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x4155b8.c) 写 `0x3458` = **13400**（DoIP 标准端口，同时 `setName("Power")`）；进程入口 [0x413690.c:48](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x413690.c) 以 `FUN_00415864(uVar2, 0x3458)` 显式传入同一值。
- **listen(fd,5)**，`epoll_ctl(..., EPOLLIN|EPOLLET)`。
- **报文**：8 字节头 = `03 FC`（protocol version 0x03 + inverse 0xFC）+ `payload_type`(htons) + `payload_len`(htonl)。解析 [0x416120.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x416120.c)，构造 [0x416084.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x416084.c)。
- **消息类型分派**（[0x4161a8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x4161a8.c)）：

| payload_type | 语义 | 处理 |
| --- | --- | --- |
| `7` | 心跳 | 回 type=8 应答（日志 `"Send heart beat need Resp"`） |
| `0x8001` | UDS 诊断 | 需 routing activated 且 len > 3；SA/TA 从 `local_18[0..3]` 取，地址表 `FUN_00419fa8(&DAT_00445410, ...)`；失败 `"error DoIP addr"`；未激活 `"Connection not routing activated!"` |
| `5` | Routing activation | 置 `*(param_2+1) = 1`，回 type=6（3 字节 payload，日志 `"Send Routing need Resp"`） |
| 其它 | 不支持 | `"Unsupported DoIP type: 0x..."` |

- **发送** [0x415eb4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x415eb4.c)：`send(..., 0x4000)` = `MSG_NOSIGNAL`。**接受** [0x416b50.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x416b50.c)：`accept4(..., 0x800)`。
- **UDS / 485 载荷层**也在同一组件内（日志 `"UDS first frame received, total length: %u"`、`"FlowCtrl: FS=%d, BS=%d, STmin=%d"`、`"485 recv"`、`"pid is ADV_PID_UDS_DIAG_TO_SOC"`），说明 DoIP 之上承载 UDS 多帧与 485 转义。
- **无 UDP**：本组件 `functions/` 全量只有一处 `socket(` 调用（`0x415864.c:47`），标准 DoIP 的 UDP 13400 车辆声明**未实现**。
- **置信度**：**确证**。

### UDP 5005：IMU 姿态数据外发（libcfimumanager）

`IMUManagerService::initUdpSender`（[0x12d77c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/798f5aa9ba55a65e__libcfimumanager.so.1.0.0/functions/0x12d77c.c)）。

- `socket(2,2,0)` = AF_INET/SOCK_DGRAM；`sin_family = 2`、`htons(0x138d)` = **5005**、`inet_pton(2,"192.168.49.10", ...)`。
- 报文（[0x12d930.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/798f5aa9ba55a65e__libcfimumanager.so.1.0.0/functions/0x12d930.c)）：单行 ASCII CSV，11 字段 = `timestamp_ms`(u32)、`data_ready`(u8)、9 个 double；CSV 头字面量为 `"timestamp_ms,"`、`"data_ready,"`、`"acc_x,acc_y,acc_z,"`、`"gyro_x,gyro_y,gyro_z,"`、`"roll,pitch,yaw"`。`sendto` 到 `192.168.49.10:5005`。
- 落盘 `/datacache/imu/imu_log.csv`。
- **这是出站**，车机不监听 5005。目标 `192.168.49.10` 与 P2P 网段同段，推测对端为域控制器/ADAS 侧。
- **置信度**：**确证**。

### TCP 10930：EasyConnect WiFi 服务与 mDNS 发布（libECSDK）

`WifiManager::openWifiService`（[0x27ab10.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x27ab10.c)）。

- 端口来自局部变量 `ushort uStack_a = 0x2ab2`（**10930**），传入 `createWifiSocket`（[0x279b50.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x279b50.c)）。
- `createWifiSocket`：`socket(2,1,0)`、`SO_REUSEADDR(1,2)`、`SO_REUSEPORT(1,0xf)`、`sa_data._0_2_ = *param_1 >> 8 | *param_1 << 8`（手工字节交换，全树无 `htons` 调用，端口常量都要按字节还原）、`bind(fd, &sa, 0x10)`、`listen(fd, 5)`；sockaddr 其余字节显式写 0 ⇒ **`0.0.0.0:10930`**。
- mDNS 发布：`WifiManager::publishMdns`（[0x27a188.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x27a188.c)），服务名 `"EasyConn"`、类型 `"_EasyConn._tcp"`、域 `"local."`，TXT 项 `flavor=`、`huname=`、`port=`、`channel=`。`_xxx._tcp` 形态全树仅此一处。
- 触发：`ECSDKImp::openWiFiService`（[0x1fd398.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x1fd398.c)）← `libECSDKFramework.so` 事件循环 [0x16e378.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/c677e87b3b3429f1__libECSDKFramework.so/functions/0x16e378.c) 的 `callECSDKEvent` 分支（[0x168d50.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/c677e87b3b3429f1__libECSDKFramework.so/functions/0x168d50.c)）。
- **置信度**：**确证**；是否运行取决于 EC 服务是否加载并收到该事件。

### UDP 5353：libECSDK 内嵌 mDNSResponder

`mDNSPlatformInit`（[0x27dc60.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x27dc60.c)）。

- `socket(2,2,0x11)` = AF_INET/SOCK_DGRAM/IPPROTO_UDP；端口手写 `sa_data[0] = 0x14`、`sa_data[1] = -0x17` ⇒ `0x14E9` = **5353**；`bind(fd, &sa, 0x10)`。
- 同栈另有 `mDNSPosix` 侧 `SetupSocket`（[0x27c950.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x27c950.c)）同样使用 UDP 5353，与 TCP 10930 配合做 EasyConn 服务发现。
- **置信度**：**确证**。

### TCP 5037：libECSDK 内嵌 adb server（仅回环）

`startAdbService`（[0x2c2d28.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2c2d28.c)）。

- 端口 = `*(int *)(param_1 + 0x58) + 0x13ae`（**0x13ae = 5037**，`param_1+0x58` 即日志里的 `portAdd`）→ `build_local_name`（[0x2c1d40.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2c1d40.c)，`snprintf("tcp:%d")`）→ `adb_set_tcp_specifics`。
- 绑定：`socket_loopback_server`（[0x2cc170.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2cc170.c)）绑 **`127.0.0.1`**，`listen(fd,4)`；只有在 `gListenAll >= 1` 时才走 `socket_inaddr_any_server`（[0x2cbf10.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2cbf10.c)）对外监听。
- 环境变量覆盖：`getenv("ANDROID_ADB_SERVER_PORT")`（[0x2c55a8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2c55a8.c)）。
- **置信度**：**确证**；这是 libECSDK 自带的 adb 服务端（用于 USB/AOA 调试通道），监听地址为回环。

### TCP 10777 / 10778：libiMuxEC（usbmuxd 复刻）

`create_socket`（[0x1aabf0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1aabf0.c)）。

- `socket(2,1,6)` = AF_INET/SOCK_STREAM/TCP；`SO_REUSEADDR`；端口手工字节交换写 `sa_data._0_2_`；`bind(fd,&sa,0x10)`；`listen(fd,1)`；sa 其余字节写 0 ⇒ 绑 `0.0.0.0`。错误串 `"[UsbMux]createSocket: bind() failed: %s"`。
- 调用点常量：`imux_auth`（[0x19f5b8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x19f5b8.c)）`create_socket(0x2a19)` = **10777**，鉴权串 `"carbitusbmuxdokopen"`；`imux_manage`（[0x19f800.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x19f800.c)）与 `startiMux`（[0x1aae28.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1aae28.c)）`create_socket(0x2a1a)` = **10778**。
- 拉起：`libECSDK.so` 的 `sdkCoreStartMuxd`（[0x2b9c58.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2b9c58.c)）→ `setiMuxLogDelegate` / `startiMux`。协议串：`"com.carbit.usbmuxd"`、`"com.apple.mobile.lockdown"`、`"com.apple.mobile.iTunes"`、`"com.apple.mobile.notification_proxy"`。
- 这是**为 iOS 设备互联服务的 usbmuxd 复刻**，承载在 USB(libusb) 上，内部还有一层自研 USB 隧道 TCP/IP（[0x1a5760.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1a5760.c) 的 `"[TCP IN] sport=%u dport=%u"`）。
- 另有第二套：`socket_create`（[0x1b45d0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1b45d0.c)，TCP 同构）与 `socket_create_unix`（[0x1b4150.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1b4150.c)，AF_UNIX 路径 socket，`listen(fd,10)`）。
- **置信度**：**确证**。

### Unix socket：libcfrpc 的 `/tmp/<name>.sock` RPC 总线

AE3 内部绝大多数服务通信走 `libcfrpc.so`（asio 版 RPC，8750 个函数页）。

- 服务端 `AsioRpcServer::AsioRpcServer`（[0x22fc48.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/6ef66722349a8c21__libcfrpc.so/functions/0x22fc48.c)）：路径 = `"/tmp/"` + 服务名 + `".sock"`，`unlink` 后 `bind` + `listen`，日志 `"Server initialized socket: %s"`。
- 服务名由 `rpcInit(name, shareClientListeners)`（[0x1f086c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/6ef66722349a8c21__libcfrpc.so/functions/0x1f086c.c)）注册；客户端 `getDefaultRpcClient`（[0x1f15c8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/6ef66722349a8c21__libcfrpc.so/functions/0x1f15c8.c)）拼同一路径去连。
- 已知服务名（从各组件 `rpcInit` 调用点读出）：`NetManagerService`（libcfnet）、`cf_doip_service`（cf_doip）、`datalink_service`（cf_datalink）、`easyconnect_service`（cf_easyconnect，[0x40d03c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/08aab1490964c570__cf_easyconnect/functions/0x40d03c.c)）、`EasyConnectManagerClient`（libcfeasyconnect，[0x122abc.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/cfdbee447e0b330d__libcfeasyconnect.so.1.0.0/functions/0x122abc.c)）等 — 因此对应的 socket 文件是 `/tmp/<名字>.sock`。
- **推断**（路径模板与 bind/listen 实参**确证**，具体文件名为拼接推断）。

### swupdate 的 AF_UNIX 控制通道

- 服务端 [0x4152f8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/de55225450303a8e__swupdate/functions/0x4152f8.c)：`socket(1,type,0)`、`unlink`、`bind(..., 0x6e)`、`chmod(path, 0666)`、`listen(fd, 0x400)`（**backlog 1024**）。
- 路径：`/tmp/sockinstctrl`（默认，[0x415c48.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/de55225450303a8e__swupdate/functions/0x415c48.c)）与 `/tmp/swupdateprog`（[0x4163b0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/de55225450303a8e__swupdate/functions/0x4163b0.c)）。
- 客户端 `swupdate-progress` [0x4015d4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1b66d81dd7f92d94__swupdate-progress/functions/0x4015d4.c)：`socket(1,1,0)` + `connect` 重试，输出 `"Connected to SWUpdate via %s"`。
- **置信度**：**确证**。

### 出站 HTTP(S)：云端与 ADDM

- `libcfhttp.so.1.0.0`：curl 封装，固定端 `https://tapi.zeehoev.com`、`https://ttapi.zeehoev.com`（443 出站）；另有硬编码串 `"W84Cst6C"`、`"ZMPcJgwQ65j30vyRZoCR5JJJWqv7JvXzhS5GQzho"`（疑似签名 key/nonce）。
- `libcfaddmhttp.so.1.0.0`：`http://192.168.43.1`（手机热点网关，[0x11f268.c:179](firmware-decompiled/ae3-original/SW.1.03.91/elf/f76cde373269ccdf__libcfaddmhttp.so.1.0.0/functions/0x11f268.c)），端点 `/v1.0/dashcam/OTA/updateInfo`、`/v1.0/dashcam/updatePackage`。
- `libcfupgrade.so.1.0.0`：[0x2a97ec.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/230098823313df90__libcfupgrade.so.1.0.0/functions/0x2a97ec.c) 三次重试 + `sleep(10)` 请求 `192.168.43.1` 的 `/v1.0/dashcam/OTA/update`；[0x2aa510.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/230098823313df90__libcfupgrade.so.1.0.0/functions/0x2aa510.c) 用 `/v1.0/dashcam/OTA/updateResult`（HTTP 201 视为通过），存储键 `"ADDM_UPGRAED_VERSION"`（原文拼写如此）。
- `libECSDK.so` 内的 IP 字面量只有 `127.0.0.1` 与 `172.20.10.1`（iPhone 个人热点网关，仅用于 `ping` 与写 `/etc/resolv.conf`）。AirPlay 分支（[0x200a58.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x200a58.c)）只 `system()` 执行 `getAirplayInfo` 返回的外部命令，**库内无 AirPlay 端口常量**。
- `libcfupgrade.so.1.0.0`：[0x2a97ec.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/230098823313df90__libcfupgrade.so.1.0.0/functions/0x2a97ec.c) 三次重试 + `sleep(10)` 请求 `192.168.43.1` 的 `/v1.0/dashcam/OTA/update`；[0x2aa510.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/230098823313df90__libcfupgrade.so.1.0.0/functions/0x2aa510.c) 用 `/v1.0/dashcam/OTA/updateResult`（HTTP 201 视为通过），存储键 `"ADDM_UPGRAED_VERSION"`（原文拼写如此）。签名查询参数：`&brand=`、`&deviceName=`、`&signature=`、`&signatureNonce=`、`&timestamp=`。
- **置信度**：**确证**（URL/端点/主机均为字面量）。

### TCP 10922 / 10923 / 10924：PXC 与 NetLink 的 adb 转发（对端，非本机监听）

这三组端口的调用形态统一是 `snprintf("tcp:%d")` → `DeviceManager::forward`（[0x2372e0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2372e0.c)）→ `sdkCoreForward`（[0x2ba918.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2ba918.c)，`snprintf(buf,200,"forward tcp:%d tcp:%d")`）→ adb 宿主命令。**车机不在这三个端口上 listen。**

- `0x2aaa` = **10922**：`PXC::start`（[0x20d100.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x20d100.c)），仅当传输类型 ∈ {2,6,7} 才转发，否则 `"[PXC]start: no need to forward"`；随后 `new C2PService(0x108, ip, 0x2aaa, ...)` 与 `P2CService` 在同一端口上主动 `connect`。
- `0x2aab`/`0x2aac` = **10923**/**10924**：`NetLinkManager::forwardNetLinkPorts`（[0x2595c4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2595c4.c)）。

### 投屏转发端口：10710/10711、10920/10921、10810/10811

`Mirror::openMirror`（[0x203e88.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x203e88.c)）按 `ECTransportType` 分支选择端口对：

| 传输分支 | 端口对（十六进制） | 十进制 |
| --- | --- | --- |
| AOA | `0x2aa9` / `0x2aa8` | 10921 / 10920 |
| MUX（`param_2 == 4` 且 usbmuxd 已存在） | `0x2a3b` / `0x2a3a` | 10811 / 10810 |
| 默认（WiFi/其它） | `0x29d7` / `0x29d6` | 10711 / 10710 |

`RVMirror::initialize`（[0x206728.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x206728.c)）对 10710/10711 做同样的两次 `forward`，并按 Android 版本选择 `"easyrv"`（< 0x15）或 `"easyrv_pie"`；`RVMirror::clearRV`（[0x205210.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x205210.c)）通过 `adb shell` 执行 `/data/local/tmp/easyconnrv_pie -quit`。`Mirror::configMirror`（[0x204420.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x204420.c)）则用对象字段 `this+0x40`/`this+0x44` 的**动态端口**转发。

**置信度**：常量**确证**；「是转发目标而非本地监听」由调用点（`DeviceManager::forward`）**推断**。

### 出站 FTP / OTA：11021、11025、11026

- `ECContext::getFtpPort`（[0x239ce8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x239ce8.c)）函数体只有 `*param_1 = 0x2b0d` → **11021**。
- `OTAManager::getOTAPort`（[0x260288.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x260288.c)）：`*param_1 = 0x2b11`（**11025** 数据）、`*param_2 = 0x2b12`（**11026** 控制）。
- 方向：端口由车机**下发给手机**（`openFtpServer` → `getFtpPort` → `PXC::sendFtpServiceRequest(..., port)`），随后车机作为客户端 `connect` 手机的这两个端口（`openFtpDataConnection` [0x26b808.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x26b808.c)、`openFtpCtrlConnection` [0x26b378.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x26b378.c)，均 `Socket::open` → `inet_addr` + `connect`）。
- 认证：`openFtpService`（[0x265340.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x265340.c)）用 `"carbit_ota_user"`（空）与 `"carbit_ota_pwd"`，经 `encryptPwdByPubkey` 加密后下发。
- `Socket::open`（[0x26fc88.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x26fc88.c)）：`inet_addr(this+8)` + `connect(fd,&sa,0x10)`，日志 `"[%s]open: {ip=%s, port=%d} mSock=%d, mMirrorFlag=%d"`。

### 本地控制通道：`sdkcorelocal` 与 UsbTransport

- `sdkCoreStartListen`（[0x2bc938.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2bc938.c)）：`socket(1,1,0)`、`SO_REUSEADDR`、`sa_family = 1`、`sa_data[1..]` 逐字节写入 `"sdkcorelocal"` → **抽象命名空间** socket（首字节 0），`fcntl(fd,2,1)` 置非阻塞、`bind(fd,&sa,0x6e)`、`listen(fd,10)`；日志 `"succeed in bind %s"`（前缀 `X` 即 sun_path 首字节 0 的打印形态）。
- 客户端 `sdkCoreLocalClient`（[0x2bb040.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2bb040.c)）连同一名字。
- `UsbTransport::createSocket`（[0x275170.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x275170.c)）：抽象 socket，名字 = 运行时传输名（`getTransportName` [0x275dd8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x275dd8.c)：`EC_TRANSPORT_ANDROID_USB_ADB`/`_ANDORID_USB_AOA`/`_ANDROID_WIFI`/`_IOS_USB_EAP`/`_IOS_USB_MUX`/`_IOS_USB_AIRPLAY`/`_IOS_WIFI_APP`），`listen(fd,1)` + `listenThread`。
- `SockUtil::listen`（[0x31c108.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x31c108.c)）：`socket(2,1,6)` + `inet_pton` + `bind` + `listen(fd, param_3)`，日志 `"[SockUtil]Listen port[%d] ip[%s] sock[%d]"`；**库内无调用者**，端口与 IP 全为参数 → **未确认启用**。

### Unix socket：libGocBlueGate `/userdata/goc/<name>`

`creat_local_socket`（[0x10a0e8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/3a4c90a0a3200577__libGocBlueGate.so/functions/0x10a0e8.c)）：`socket(1,1,0)`、`snprintf(buf,0x6c,"%s/%s","/userdata/goc",param_1)`、`unlink` 旧路径、建 socket 后起 `pthread` 连接线程；日志 `"Created socket '%s' with mode '%o'"`（mode `0x1b6` = 0666）。其它字面量：`"/userdata/goc/goc_serial"`、`"/log/goc/bluegate.log"`。调用者全树只有自身（导出 API，由外部进程调用）→ **推断**。

### 明确无端口的组件

| 组件 | 结论 |
| --- | --- |
| `elf/8f12e46dd4a9a598__cf_net` | 无 socket 调用点 |
| `elf/87b72d320bbbc481__cf_upgrade` | 无 socket 调用点 |
| `elf/ed83589584ec1117__libcfdatalink.so.1.0.0` | 纯 RPC 客户端 |
| `elf/fef05a1d5717fd22__libcfsignature.so.1.0.0` | `functions/` 为空（0 个 .c） |
| `elf/005cba9dee895d50__libcfstorage.so.1.0.0` | 纯本地 SQLite（`CREATE TABLE IF NOT EXISTS storage (key TEXT PRIMARY KEY, value BLOB)`，WAL 模式） |
| `elf/6e43208bf87d7fa0__cf_cp` | 仅 RPC/Looper |
| `elf/c677e87b3b3429f1__libECSDKFramework.so` | 无 socket 调用；仅配置键 `opt_useHttps`/`opt_socketTimeoutPeriod` |
| `elf/08aab1490964c570__cf_easyconnect` | 无 socket 调用；只做 RPC 服务端与状态上报 |
| `cf_dash`（Qt 主仪表） | 无任何本土 socket（`socket(` 零命中），通过 `libcfmonitormanager.so` 间接使用 `cfmonitor.sock` |

### 未发现固定端口的协议

AirPlay（7000/7100/5000）、RAOP（5000）、AndroidAuto（5277/8009/3689）、scrcpy —— 全树无对应端口字面量。rsyslog 侧 `imptcp.so`/`lmnsd_ptcp.so`/`lmnet.so`/`lmtcpclt.so` 的端口**全部来自 `rsyslog.conf`**（配置项 `port`/`address`/`path`），无硬编码。

---

## 本地 IPC 与 Binder 线索

### 先说三条纠正

1. **「抽象命名空间 socket，`sun_path[0]==0`，bind 长度 0x6e」不成立。** 实测所有 `bind(fd, sa, 0x6e)`（110 = `sizeof(struct sockaddr_un)`）的调用点都是 `memset(sa,0,0x6e); sa.sa_family=1; strncpy(sa.sa_data, "<路径>", 0x6b)` 填入**文件系统路径**。cf_em / cf_monitor / swupdate / monit / aserver 全部属于路径 socket。
2. **本固件真正的抽象命名空间 socket 只有三组**：`adbd` 的 `jdwp-control`、`libiMuxEC` 的 `com.carbit.usbmuxd`（服务端 bind 长度 0x15=21）、以及 `libECSDK` 的 `sdkcorelocal` 与 `UsbTransport` 传输名；`wpa_supplicant`/`hostapd` 另有 `@abstract:` 前缀分支（`strncmp(x,"@abstract:",10)`）。
3. **`aserver` 没有 `listen(128)`**。两条监听路径都是 `listen(fd,4)`。

### AF_UNIX 路径 socket 总表

| 路径 | 类型 | 服务端 | 客户端 | 状态 |
| --- | --- | --- | --- | --- |
| `/var/run/cfem/ctl.sock` | STREAM, `listen(10)` | `cf_em` [0x408c04.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/20e7cf01a0f12d72__cf_em/functions/0x408c04.c) | `cf_emctl` [0x400ef0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/82ca20260c88e597__cf_emctl/functions/0x400ef0.c) | 确证；`main` 顺序建（[0x404e10.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/20e7cf01a0f12d72__cf_em/functions/0x404e10.c)），退出 `unlink`（[0x4043b4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/20e7cf01a0f12d72__cf_em/functions/0x4043b4.c)）；协议 `send(fd,"<cmd>:<arg>")` + `recv` |
| `/var/run/cfem/notify.sock` | DGRAM，无 listen | `cf_em` [0x408a14.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/20e7cf01a0f12d72__cf_em/functions/0x408a14.c) | `libcfem.so` [0x100e3c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/a8e8cad5b40c7324__libcfem.so.1.0.0/functions/0x100e3c.c) / `cf_em` [0x406760.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/20e7cf01a0f12d72__cf_em/functions/0x406760.c) | 确证；报文 `sprintf(buf,"MAINPID=%d %s",getpid(),arg)` → `sendto`（[0x406838.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/20e7cf01a0f12d72__cf_em/functions/0x406838.c)） |
| `/var/run/cfmonitor/cfmonitor.sock` | DGRAM，无 listen | `cf_monitor` [0x43049c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d737bdd0a364aeb6__cf_monitor/functions/0x43049c.c) | `libcfmonitormanager.so` [0x10efc4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/364e6e097bec58f4__libcfmonitormanager.so.1.0.0/functions/0x10efc4.c)（`SocketClient` [0x10d22c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/364e6e097bec58f4__libcfmonitormanager.so.1.0.0/functions/0x10d22c.c)） | 确证；路径字面量在 [0x41c92c.c:66](firmware-decompiled/ae3-original/SW.1.03.91/elf/d737bdd0a364aeb6__cf_monitor/functions/0x41c92c.c)；`cf_dash` 经该库间接使用 |
| `/dev/log` | DGRAM，`chmod 0666` | busybox syslogd [0x440024.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/770ea260e111e136__busybox/functions/0x440024.c) | rsyslog `imuxsock.so` [0x102f18.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/ff30fec6e84c5b32__imuxsock.so/functions/0x102f18.c) | 生产端确证，消费端推断 |
| `/tmp/swupdateprog`、`/tmp/sockinstctrl` | STREAM, `listen(1024)`, `chmod 0666` | `swupdate` [0x4152f8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/de55225450303a8e__swupdate/functions/0x4152f8.c) | `swupdate-progress` [0x4015d4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1b66d81dd7f92d94__swupdate-progress/functions/0x4015d4.c) | 确证；路径由 [0x4163b0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/de55225450303a8e__swupdate/functions/0x4163b0.c) / [0x415c48.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/de55225450303a8e__swupdate/functions/0x415c48.c) 生成 |
| `/var/run/wpa_supplicant/<if>` | DGRAM | `wpa_supplicant` [0x48e3c8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/910e65389163f503__wpa_supplicant/functions/0x48e3c8.c) / [0x48ea9c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/910e65389163f503__wpa_supplicant/functions/0x48ea9c.c)；`hostapd` [0x43607c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x43607c.c) | `libcfwifi.so` [0x1b54a8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x1b54a8.c) | 确证；支持 `@abstract:` 前缀分支 |
| `/tmp/wpa_ctrl_client_<pid>` | DGRAM | （客户端本地名） | `libcfwifi.so` [0x1b54a8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x1b54a8.c) | 确证 |
| `/tmp/wpa_ctrl_%d-%d` | DGRAM | （客户端本地名） | `wpa_cli` [0x406e70.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/eacc1969f146c127__wpa_cli/functions/0x406e70.c)、`hostapd_cli` [0x4041b0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/312c0338bde1a03d__hostapd_cli/functions/0x4041b0.c) | 确证 |
| `/tmp/monit_<ptr>.sock` | DGRAM（自连） | `monit` [0x41f9a4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e165052f55604222__monit/functions/0x41f9a4.c) | 同函数自连 | 确证 |
| monit httpd unixsocket | STREAM, `listen(1024)` | `monit` [0x41dec8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e165052f55604222__monit/functions/0x41dec8.c) | — | 代码确证；路径来自配置 `set httpd unixsocket <path>`，**本机是否配置未确认** |
| aserver 本地 socket | STREAM, `listen(4)` | `aserver` [0x402920.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/af0399010904a2e6__aserver/functions/0x402920.c) | — | 机制确证；**具体路径未确认**（配置节 `server { socket "..."; }`） |
| `/userdata/goc/<name>` | STREAM | `libGocBlueGate.so` [0x10a0e8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/3a4c90a0a3200577__libGocBlueGate.so/functions/0x10a0e8.c) | 外部进程 | 确证（导出 API） |
| `/tmp/<name>.sock` | STREAM | `libcfrpc.so` [0x22fc48.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/6ef66722349a8c21__libcfrpc.so/functions/0x22fc48.c) | `AsioRpcClient::connectToServer` [0x1fb598.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/6ef66722349a8c21__libcfrpc.so/functions/0x1fb598.c) | 路径模板确证，文件名为拼接推断 |
| `/dev/soc` | STREAM | `libECSDK.so` [0x2e8068.c:39](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2e8068.c) | — | 确证（写入 `sa_data`，是 socket 路径不是设备节点） |

### 抽象命名空间 socket（全树仅四组）

| 名字 | 组件 | 证据 |
| --- | --- | --- |
| `jdwp-control` | `adbd` | [0x4111f0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/802e35ecd0750266__adbd/functions/0x4111f0.c) `create_local_socket`，bind 长度 15 |
| `com.carbit.usbmuxd` | `libiMuxEC.so` | [0x1a3788.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1a3788.c)，bind 长度 21，`listen(5)`；客户端 `socket_connect_unix_abstract` [0x18f650.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x18f650.c) |
| `sdkcorelocal` | `libECSDK.so` | [0x2bc938.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2bc938.c)，`listen(10)` |
| UsbTransport 传输名 | `libECSDK.so` | [0x275170.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x275170.c)，`listen(1)` |

另有 `libECSDK.so` 的 `adb_set_tcp_specifics` **不是** socket 路径：`local_name_to_fd`（[0x2c1708.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/functions/0x2c1708.c)）支持 `tcp:`/`local:`/`localabstract:`/`localfilesystem:` 四种前缀，是 adb 自己的地址语法。

### Netlink 通道

| 协议号 | 语义 | 组件与文件 | 关键实参 |
| --- | --- | --- | --- |
| `0` | `NETLINK_ROUTE` | `hostapd` [0x43300c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x43300c.c) | VLAN 事件监控 |
| `12` | `NETLINK_NETFILTER` | 仅第三方库（libnfnetlink） | — |
| `15` | `NETLINK_KOBJECT_UEVENT` | `libsdk_storage` [0x10681c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/ec54e3adfe823c84__libsdk_storage.so/functions/0x10681c.c)、`libaboot-tiny` [0x10fbd4.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/ddf90e11e286ed02__libaboot-tiny.so/functions/0x10fbd4.c)、`libusb` [0x10e994.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8615ea233a04c746__libusb-1.0.so.0.1.0/functions/0x10e994.c)、`libECusb` [0x10ca68.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/649f4252805bc974__libECusb.so/functions/0x10ca68.c) | `socket(0x10, 0x80803, 0xf)`，`nl_groups = 0xffffffff` |
| `22` | **车厂私有 MCU 通道** | `libcfcp.so` [0x22c9c0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/0688fbd2d2afd222__libcfcp.so.1.0.0/functions/0x22c9c0.c) | `socket(0x10,2,0x16)`、`SO_RCVBUF 0x80000`、`SO_RCVTIMEO 1s`、`nl_pid = getpid()`、`nl_groups 0xffffffff`、`bind(...,0xc)` |

### FIFO、共享内存、信号量、eventfd、message queue

- **FIFO**：`mkfifo` 8 处命中，全部在 libc/bsd 桩或字符串中，无实际业务 FIFO 通道。
- **SysV SHM**：`shmget` 19 处命中均在第三方库桩内。**`shm_open` 与 `sem_open` 全树零调用** → 无 POSIX 共享内存与命名信号量。
- **eventfd**：40 处命中，集中在 libc 与 Qt/asio 内部唤醒机制，不是跨进程接口。
- **message queue**：`mq_open` 真实调用只在 `libsdk_misc.so` 的 `msgQCreateA`（[0x10a614.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d5034c4a1445f80b__libsdk_misc.so/functions/0x10a614.c)/0x10a728.c）内，**无调用者** → 未启用。
- **socketpair**：真实调用在 `libECSDK.so`（11 处）、`adbd`（9 处）、`swupdate`（[0x40bfa8.c:39](firmware-decompiled/ae3-original/SW.1.03.91/elf/de55225450303a8e__swupdate/functions/0x40bfa8.c)）。
- **epoll / inotify**：`epoll_create` 类 236 处、`inotify` 62 处，均为进程内事件循环与文件监控，不构成对外接口。

### Binder 与 D-Bus：**均不存在**

- **无 Binder**：全树无 `/dev/binder`、无 binder ioctl。7 处 `binder` 命中全部是 TLS PSK binder（`SSL_CTX_set_psk_client_callback` 族）与 NIS `ypbinderr`。
- **无 D-Bus**：唯一命中是 Qt5Core `QSysInfo::machineUniqueId` 读取 `/var/lib/dbus/machine-id` 普通文件，无 `dbus-daemon`、无 `libdbus`。
- **无 Android property 系统**：无 `setprop`/`getprop`/`__system_property_*`。

### 单实例保护与 PID 文件

- `cf_dash`（Qt 主仪表）对 `/var/run/doip_service.pid` 做 `open` + `fcntl(F_SETLK 写锁)` + `ftruncate` + 写 pid（[0x5b72a0.c](firmware-decompiled/ae3-original/SW.1.03.91/cf_dash/functions/0x5b72a0.c)）。
- `cf_em` 写 `/var/run/cfem/cfem.pid`；`/run/xtables.lock`、`/var/run/nscd/socket`、`/var/run/keyservsock` 为第三方库残留。

---

## 设备接口、启动与配置

### 显示、图形与媒体

| 节点 | 使用者 | 用途 |
| --- | --- | --- |
| `/dev/disp`、`/dev/fb0`、`/dev/fb1` | `libsdk_disp` [0x1054ec.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/ac9f17e71b00952b__libsdk_disp.so/functions/0x1054ec.c)；`cf_easyconnect` 用 `/dev/fb1` 做分辨率检查 | 显示控制器与 framebuffer |
| `/dev/ion`、`/dev/mali` | `libmali`、`libsdk_disp` | GPU 与图形内存分配（全志 sunxi 平台特征） |
| `/dev/cedar_dev` | `libVE` [0x1043b8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/603839cbfbade391__libVE.so/functions/0x1043b8.c) | 视频编解码引擎 |
| `/dev/googlevp9_dev` | [0x1074f0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/603839cbfbade391__libVE.so/functions/0x1074f0.c) | VP9 硬件解码 |
| `/dev/deinterlace` | `libsdk_camera` [0x130a2c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8c2e28cdc407a712__libsdk_camera.so/functions/0x130a2c.c) | 去隔行 |
| `/dev/video%d` | `libsdk_camera` [0x128f0c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8c2e28cdc407a712__libsdk_camera.so/functions/0x128f0c.c) | V4L2 摄像头 |
| `/dev/dri/` | DRM 客户端 | 直接渲染 |

### 存储与刷写

| 节点 | 使用者 | 用途 |
| --- | --- | --- |
| `/dev/mtd%d`、`/dev/mtdblock0`、`/dev/ubi`、`/dev/ubi_ctrl`、`/dev/nanda`、`/dev/mmcblk0` | `libota-burnboot` [0x101da8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/b380f767f271dfe5__libota-burnboot.so/functions/0x101da8.c)/[0x101868.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/b380f767f271dfe5__libota-burnboot.so/functions/0x101868.c)/[0x1026b0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/b380f767f271dfe5__libota-burnboot.so/functions/0x1026b0.c) | NAND/UBI/eMMC 裸设备刷写 |
| `/dev/fuse`、`/dev/cuse` | `libfuse` | 用户态文件系统 |

### 音频

`/dev/snd/*`（含 `/dev/snd/pcm*`、`/dev/snd/controlC*`）由 `libasound`、`libsdk_sound`（[0x107c08.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/90efc51aa4ef6bd1__libsdk_sound.so/functions/0x107c08.c)）以及 `output_alsa.so` 使用；`aserver` 提供本地/TCP 音频控制 socket（见上）。

### 蓝牙、无线与 MCU

| 节点 | 使用者 | 用途 |
| --- | --- | --- |
| `/dev/rfkill`、`/dev/btpower` | `libGbtsDriver` [0x19ae34.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x19ae34.c) | 蓝牙射频开关与供电 |
| `/dev/smd8` | `libGbtsDriver` [0x154a08.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x154a08.c) | 共享内存串口（MCU/蓝牙 HCI） |
| `/dev/tun` | `libGbtsTask` [0x29d4e8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x29d4e8.c) | VPN/隧道网卡 |
| `/dev/uhid` | `libGbtsTask` [0x28dc78.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x28dc78.c) | 用户态 HID（HOGP） |
| `/dev/ttyGSM3`、`/dev/ttyGSM4`、`/dev/ttyS5` | `libcfcp` [0x22c9c0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/0688fbd2d2afd222__libcfcp.so.1.0.0/functions/0x22c9c0.c)、`libcflog` [0x188420.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/c74392e16bb2f571__libcflog.so.1.0.0/functions/0x188420.c) | 车控 MCU 串口与日志串口 |
| `/dev/cfmoto_cfcp` | `libcfcp` | 车控 MCU 字符设备 |
| `/sys/class/gpio/gpio233/value` | `libcfcp` | MCU 复位 GPIO |
| `/sys/class/net/usb0`、USB VID:PID `2ecc:3004` | `libcfcp` | USB 烧录模式判定（`"Device is in burn mode (PID: 3004), skipping reset"`） |
| `/dev/sp_gpio` | `gocsdk` [0x15e464.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/7a79dab095084039__gocsdk/functions/0x15e464.c) | 扩展 GPIO |
| `/dev/rtc0` | `libsdk_misc` [0x10d158.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d5034c4a1445f80b__libsdk_misc.so/functions/0x10d158.c) | 实时时钟 |
| `/sys/class/net/p2p0/address` | `libcfwifi.so` | P2P 网卡 MAC |

### USB 与调试

| 节点 | 使用者 | 用途 |
| --- | --- | --- |
| `/dev/usb-ffs/adb/ep0`…`epN` | `adbd` [0x412b90.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/802e35ecd0750266__adbd/functions/0x412b90.c) | adb FunctionFS 端点 |
| `/dev/android_adb` | `adbd` | 传统 adb gadget 节点 |
| `/dev/bus/usb` | `libusb`、`libECusb.so` | USB 设备枚举 |
| `/dev/tty`、`/dev/ptmx` | 多处 | 伪终端（调试 shell） |
| `/dev/log`、`/dev/log_main`、`/dev/log_system` | `libsdk_log` [0x104f38.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/7ae09e5340e0cd4a__libsdk_log.so/functions/0x104f38.c)、`logcat` | 日志设备 |

### 启动与配置来源

**启动顺序与开关已从同版本原厂分区解包确证**（`/vol1/1000/project/ae3pro/extract-audit/firmware.bin_extract/rootfs_extract/etc/`），详见后文「启动链与服务开关」一节；反编译树本身仍不含 `init.rc`、`/app/etc/`、`/userdata/` 等运行时文件。以下为代码内读到的配置路径：

| 配置/路径 | 读它的组件 | 含义 |
| --- | --- | --- |
| `/app/etc/cfem/system/` | `cf_em` main | CFEM 子系统配置目录 |
| `/var/run/cfmonitor` | `cf_monitor` | 监控服务配置目录 |
| `/usr/bin/udhcpd-p2p.conf` | `libcfwifi.so` [0x18d894.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x18d894.c) | P2P DHCP 服务端配置 |
| `/tmp/p2p.conf` | `libcfwifi.so` [0x1b7298.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x1b7298.c) | P2P wpa_supplicant 配置（`ctrl_interface=/var/run/wpa_supplicant`、`ssid=`、`psk=12345678`、`key_mgmt=WPA-PSK`、`pairwise=CCMP`、`proto=RSN`、`auth_alg=OPEN`、`beacon_int=15`、`bssid=30:4a:c4:34:21:a0`、`mode=3`、`disabled=2`、`persistent=0`） |
| `/usr/bin/insmod_wifi_driver.sh`、`/usr/bin/rmmod_wifi_driver.sh` | `libcfwifi.so` | WiFi 驱动装卸脚本 |
| `/log/wpa_p2p.log`、`/log/goc/bluegate.log` | `libcfwifi.so`、`libGocBlueGate.so` | 组件日志 |
| `/datacache/ota/`、`/datacache/imu/`、`/userdata/upgrade_json_file.txt` | `libcfnet.so`、`libcfimumanager.so`、`libcfupgrade.so` | 升级与数据落点 |
| `/tmp/ota_temp`（20 处）、`/tmp/btmodule`（5 处） | 多处 | 升级与蓝牙模块临时目录 |

### P2P 直连网段

`192.168.49.0/24` 是车机与手机/域控的直连网段，全树只有 5 处引用：

| 地址 | 位置 | 用途 |
| --- | --- | --- |
| `192.168.49.1` | `libcfnet.so` [0x164148.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x164148.c) | P2P 升级服务 bind 地址 |
| `192.168.49.1` | `libcfwifi.so` [0x18d894.c:172](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x18d894.c) | `ip addr add 192.168.49.1/24 dev <if>` |
| `192.168.49.10` | `libcfimumanager.so` [0x12d77c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/798f5aa9ba55a65e__libcfimumanager.so.1.0.0/functions/0x12d77c.c) | IMU UDP 5005 目的地 |

`libcfwifi.so` 的 `setupP2PMode`（[0x18d894.c:172](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x18d894.c)）负责建立该网段：先加地址，再启 `udhcpd`；[0x1b6b04.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x1b6b04.c) 会 `pkill -9 wpa_supplicant` 并 `rm -rf /var/run/wpa_supplicant/*`；[0x1b6ec0.c:33](firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/0x1b6ec0.c) 拼 `wpa_supplicant -Dnl80211 -i p2p0 -c <conf>`。

---

## 无线、蓝牙与 USB 互联接口

### hostapd IAPP：UDP 3517（组播 224.0.1.178）

`iapp_init`（[0x4381ac.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x4381ac.c)）是 hostapd 内**唯一带 IP 端口的 bind**：`socket(2,2,0)` → `inet_aton("224.0.1.178")` → `SO_REUSEADDR` → 手写 `sa_data[0]=0x0d; sa_data[1]=0xbd` ⇒ **0x0DBD = 3517** → `bind(fd,&sa,0x10)` → `IP_ADD_MEMBERSHIP` 加入组播组；随后另建 `socket(0x11,3,0x300)`（PF_PACKET/SOCK_RAW/ETH_P_ALL）用于发 IAPP 帧。触发条件是 hostapd 配置项 `iapp_interface`，**AE3 树内无 hostapd.conf，是否启用未确认**。

hostapd 的其余 IP socket 全部只用于 ioctl 与协议探测（[0x43fd70.c:48](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x43fd70.c) 的 `socket(PF_INET,SOCK_DGRAM)` 取接口索引、[0x443e68.c:91](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x443e68.c) 的 nl80211 探测、[0x456a3c.c:29](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x456a3c.c) 的 `l2_packet_get_ip_addr`），**不 bind 端口**。发送 EAPOL 的 raw socket 在 [0x44a298.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x44a298.c)（`sa_family=0x11`、以太类型 `0x888e`），同样是**发送**不是监听。

**DPP 被裁**：hostapd 全文中连 `"DPP"` 字面量都没有，两者均无 `8908`/`0x22cc`。**RADIUS 未接线**：只有默认值 `*(param_1+0x3a0) = 0x714`（1812，[0x416eb0.c:40](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x416eb0.c)）与 wpa_supplicant 的 `*(param_1+0x348) = 0x714`，**无 1813/3799，无 `radius_das`/`auth_server_port` 等配置键**。版本为 AOSP hostapd / wpa_supplicant **v2.7**。

### 蓝牙：AF_BLUETOOTH HCI 原始通道

`libGbtsDriver.so` 的 [0x19b110.c:42](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x19b110.c) 与 [0x19ba64.c:35](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x19ba64.c)：`socket(0x1f,3,1)` = `AF_BLUETOOTH(31)/SOCK_RAW/BTPROTO_HCI(1)`，sockaddr 手写 `hci_dev = 0xffff`（任意控制器）+ `hci_channel = 3`（`HCI_CHANNEL_USER`），`bind(fd,&sa,6)`。这是 bluez 用户态接管 HCI 的标准写法（日志 `"bind bluez succeed fd=%d"`、`"HCI interface hci %d not found"`）。

**AE3 无蓝牙环回 UDP 端口** —— AE5 基线里的 UDP 30000/30001（libbt-vendor/librtkvnd）与 8872（btsnoop 调试）在 AE3 全树**零命中**；AE3 的 HCI 快照直接落文件（`%s/btsnoop_hci.log`，[0x50b34c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x50b34c.c)）。

蓝牙模块串口是 UART：`check_bt_module` 用 **`/dev/ttyS1`**（[0x102180.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/0ab5fd43cd750856__check_bt_module/functions/0x102180.c)），模块为 gn340 / FR1010（字符串 `UART not goodocom bt`、`check_gn340_module`、`FR1010OK`、USB id `007A:6011`、目录 `/tmp/btmodule`）—— 与 AE5 的 `/dev/ttyS2` 1500000 波特不同硬件。

### 蓝牙 PAN / BNEP 隧道

`libGbtsTask.so` / `libGbtsTaskSink.so` 各 4 处 AF_INET：连接管理 [0x29c190.c:31](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x29c190.c) `socket(2,1,0)`；地址监测 [0x29c5e8.c:131](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x29c5e8.c) `socket(2,2,0)` + `ioctl(SIOCGIFADDR)` + `inet_ntoa`，与 `"0.0.0.0"`/`"192.168.44.1"`/`"114.114.114.114"` 比对；TUN 建立 [0x29d4e8.c:230](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x29d4e8.c)（先 `/dev/tun`，失败再试 `/dev/net/tun`），随后 `ndc resolver setnetdns <tun> 192.168.44.1 114.114.114.114`。

**本端地址 `192.168.44.1`，无固定 TCP/UDP 端口**。

### GOC 蓝牙栈的本地域端点

| 端点 | 类型 | 创建者 |
| --- | --- | --- |
| `/userdata/goc/goc_serial` | AF_UNIX STREAM, 0666 | `libGbtsTask.so` [0x535008.c:30](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x535008.c)（通用创建器 [0x53400c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x53400c.c)，`listen` 版本 [0x532b0c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x532b0c.c) `listen(fd,1)`）；目录由 `libGocBlueGate.so` [0x10a0e8.c:104](firmware-decompiled/ae3-original/SW.1.03.91/elf/3a4c90a0a3200577__libGocBlueGate.so/functions/0x10a0e8.c) 硬编码 `/userdata/goc` 确证 |
| `/userdata/goc/goc_spp` | AF_UNIX STREAM | `libGbtsTask.so` [0x5353ec.c:37](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x5353ec.c) |
| `/userdata/goc/goc_a2dp_data` | AF_UNIX STREAM | `libGbtsTask.so` [0x5353ec.c:293](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x5353ec.c) |
| `/userdata/goc/goc_a2dp_control` | AF_UNIX STREAM | `libGbtsTask.so` [0x5353ec.c:455](firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so/functions/0x5353ec.c) |
| `/data/goc2sdk` | AF_UNIX，`listen(fd,1)` | `libGbtsDriver.so` [0x178f54.c:29](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x178f54.c) `create_gocsdk_auth_server`，线程 [0x178448.c:81](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x178448.c) |
| `/data/aecHandle`（无 `/data` 回退 `/tmp/aecHandle`） | AF_UNIX，`listen(fd,1)` | `libGbtsDriver.so` [0x182908.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x182908.c)，线程 [0x18179c.c:81](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x18179c.c) |

`gocsdk` 与 `gocsdk_sink` 本体 `grep -c "socket("` = **0** —— 这两个组件**不开任何网络端口**，只做蓝牙 HFP/A2DP/AVRCP 业务与音频处理（内含 WebRTC APM 源码路径 `D:/Code/LATD/Goc/jni/apm/webrtc_src/...`，即回声消除/增益/降噪）。配置与资源：`/etc/goc/{btDefSetting.json,sound.ini}`、`/userdata/goc/{bt_conf.ini,sound,Project_total.bin}`、`/log/goc/bluegate.log`；另操作 `/dev/sp_gpio`、`/sys/class/gpio/gpio267|269/{direction,value}`。

### libGbtsDriver 的对外 HTTP：TCP 8080

密码/激活服务器客户端（7 处 `socket(2,1,0)`），地址可在域名与 IP 间切换：[0x11ba58.c:17](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x11ba58.c) 与 [0x152760.c:17](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x152760.c) 返回 `"120.77.203.18"`，域名 `pwdserver.goodocom.com`，备用 `47.92.37.111`；切换函数 [0x11c37c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so/functions/0x11c37c.c)（4 次计数触发，日志 `"chang to ip2"`/`"chang to domain1"`）。请求形态 `GET /app/CustomerManage/<op> HTTP/1.1` + `HOST:`，`connect_timeout(fd,&sa,0x10,5000)`。探测用 IP：`114.114.114.114`、`8.8.8.8`；域名探测 `www.baidu.com`/`www.aliyun.com`/`www.qq.com`/`www.google.com`/`www.goodocom.com`。**置信度：确证**。

### USB gadget 网络类驱动

| 驱动 | 证据 | 作用 |
| --- | --- | --- |
| `cdc_ether.ko` | [0x1008e0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/3b19ee08eeba0180__cdc_ether.ko/functions/0x1008e0.c)（`cdc_ether`、`CDC: unexpected notification`） | CDC-ECM，经 usbnet 注册 net_device |
| `rndis_host.ko` | [0x100b90.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/78a5d461b7d96d8c__rndis_host.ko/functions/0x100b90.c)（`rndis_init failed`、`rndis indication`） | RNDIS，经 usbnet |
| `cdc_ncm.ko` | [0x102938.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/865ce7c4e0a5f70f__cdc_ncm.ko/functions/0x102938.c)（`cdc_ncm`、`SET_NTB_FORMAT`） | CDC-NCM，经 usbnet |
| `usbnet.ko` | [0x100c2c.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/c94d02e678cadbd0__usbnet.ko/functions/0x100c2c.c)（`ASIX`/`RNDIS`/`usbnet usb-%s-%s`） | 公共 USB 网卡框架 |

三者**本身没有 socket、没有 IP/端口字面量**（它们注册 net_device，由内核网络栈处理 IP）。**加载证据已在启动链中确证**：`/etc/late_init.sh` 依次 `insmod` `usbnet.ko`、`cdc_ether.ko`、`rndis_host.ko`、`cdc_ncm.ko`（`/lib/modules/4.9.170/`）→ **这四个模块开机即加载**。内核侧 `raw/swu-kernel` 另有 configfs gadget 框架符号（`0xffffff800840a830.c:22` `"soft_connect without a gadget driver"`），但**没有 g_ether/u_ether/rndis 功能 gadget**：本机侧 USB 口配置的是 **ADB functionfs gadget**（见下节），不是以太网 gadget。

### monit 与 rsyslog：默认不监听

- **monit**：`rootfs_extract/usr/bin/monit` 存在，但**启动链未拉起它**（`inittab`/`rcS`/`late_init.sh` 全无 monit；全树也无 `monitrc`/`monit.conf`）→ **不监听**。代码侧同样为默认关闭：初始化 **`DAT_004a5db8 = 0`（不是 2812）**（[0x412c70.c:72](firmware-decompiled/ae3-original/SW.1.03.91/elf/e165052f55604222__monit/functions/0x412c70.c)），赋值点 [0x40e6d4.c:588](firmware-decompiled/ae3-original/SW.1.03.91/elf/e165052f55604222__monit/functions/0x40e6d4.c)，日志 `"Starting Monit HTTP server at [%s]:%d"`（[0x41b9f0.c:32](firmware-decompiled/ae3-original/SW.1.03.91/elf/e165052f55604222__monit/functions/0x41b9f0.c)）。全树 grep `monitrc`/`monit.conf` **零命中** → 无控制文件、无启用证据。
- **rsyslog**：514（imudp）、10514（imtcp）、25（ommail）、514（omfwd）**只是模块参数的默认值**；`rsyslogd` 内 grep `imudp|imtcp` = 0，无 `modload` 证据。唯一有静态证据的通道是 imuxsock 的 `/dev/log`。**未确认启用**。
- **busybox**：字段以**原样二进制**（`rootfs_extract/bin/busybox`，BusyBox v1.29.3）的 `strings` 为准，**applet 表确证含**：`crond dnsd ifconfig inetd init mdev ping route syslogd telnetd udhcpc udhcpd wget`（**不含** `httpd`/`ftpd`/`tftpd`/`nc`）。
  - 反编译树 `elf/*__busybox` 组件里这些名字**零命中**，原因是 Ghidra 未把 applet 名表反编译出来，**不能用作「无 applet」的证据**。
  - 实际启用情况由启动链决定：`syslogd` 由 `S01rsyslogd` **不**启用（rsyslogd 取代它），`udhcpd` 由 `libcfwifi` 的 P2P 流程用 `/usr/bin/udhcpd-p2p.conf` 拉起，`crond`/`inetd`/`dnsd`/`wget`/`ping` **无任何启动者**。

---

## 与 AE5（SW.1.01.15）基线的差异

| AE5 基线项 | AE3（SW.1.03.91）结果 |
| --- | --- |
| TCP 10086 cfmoto_P2p_server | **命中**，但实现不同：AE3 是 `libcfnet.so.1.0.0` 的 P2P 升级文件接收，绑 `192.168.49.1`（AE5 绑 0.0.0.0） |
| TCP 10930 libECSDK EasyConnect | **命中**（`0x2ab2` 硬编码）；另有配置 JSON 键 `ctrlPort`/`dataPort`/`passivePort`/`ftpServerPort` 的第二条路径 |
| TCP 10950 LinkPhoneManager（→192.168.0.1） | **零命中** —— AE3 无该模块 |
| UDP 5353 mDNS | AE3 在 `libECSDK.so` 内嵌 mDNSResponder，**命中**（手写字节 `0x14`/`-0x17` = 5353）；AE5 的独立 `mdnsd` 进程在 AE3 无对应组件 |
| UDP 67 SoftAP DHCP | AE3 **命中**，但网段是 `192.168.49.1/24`、配置 `/usr/bin/udhcpd-p2p.conf`（AE5 是 `spsdk/etc/wifimanager/udhcpd.conf`） |
| UDP 30000/30001 Realtek 环回 | **零命中** —— AE3 蓝牙走 `AF_BLUETOOTH` HCI_CHANNEL_USER，不用环回 UDP |
| UDP 8872 btsnoop 调试 | **零命中** —— AE3 直接写文件 `%s/btsnoop_hci.log` |
| TCP 8908 DPP | **零命中**，且 hostapd 连 `"DPP"` 字面量都没有 → **DPP 被裁** |
| RADIUS/DAS 端口 | 只有 1812 默认值，无 1813/3799、无配置键 → **未接线** |
| adbd `tcp:` 监听 | **命中**：`0x13ad`=5037（内嵌 adb server，`127.0.0.1`）与 `0x15b3`=5555（`adbd` 自身，[0x4049f0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/802e35ecd0750266__adbd/functions/0x4049f0.c)） |
| busybox httpd/telnetd/ftpd/tftpd | **applet 表确有 `telnetd`**（AE5 侧结论是「无 applet」，此处更正）；但 `/usr/sbin/telnetd` 可执行**不存在**、`S50telnet` **不在启动链上** → **不会启动**。`httpd`/`ftpd`/`tftpd` 确无 applet |
| `/dev/ttyS2` 1500000 蓝牙 | AE3 为 **`/dev/ttyS1`**（`check_bt_module`，gn340/FR1010） |
| btDefSetting.json `virtual_serial_port` | 一致：AE3 也有 `goc_serial` AF_UNIX 端点，目录 `/userdata/goc` |
| 蓝牙 BT960/BT936（AE5i 专节）：`/dev/ttyS4` 115200 串口 AT 命令、`AT#TE` ATE 产测、CFCP 属性 `0x21709501` 至 `0x21709503`、`GocBT960.bin` DFU | **零命中** —— AE3 全树无 `bt960`/`bt936`/`BT936Module`/`GocBT960`，也无 `/dev/ttyS4` 与 `AT#XX` 命令表；蓝牙为 gn340/FR1010（`check_bt_module`，`/dev/ttyS1`）与 CSR 栈（`libGbtsTaskSink` 的 `CsrBtCm*`）+ `gocsdk` |

### AE3 独有、且已确证的 IP 监听

| 端口 | 组件 | 绑定地址 | 证据 |
| --- | --- | --- | --- |
| TCP **13400** | `cf_doip` | `0.0.0.0` | [0x4155b8.c:25](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x4155b8.c)、[0x415864.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x415864.c)、[0x413690.c:48](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x413690.c) |
| TCP **10086** | `libcfnet.so.1.0.0` | `192.168.49.1`（`SO_BINDTODEVICE p2p0`） | [0x164148.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/0x164148.c) |
| TCP **10777 / 10778** | `libiMuxEC.so` | `0.0.0.0` | [0x1aabf0.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so/functions/0x1aabf0.c) |
| TCP **8888 / 8889** | `cf_datalink` | `0.0.0.0` | [0x440868.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x440868.c)、[0x445b10.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/functions/0x445b10.c)（常量见原厂反汇编 `43a6e4`/`43a870`） |
| UDP **3517** | `hostapd` IAPP | 组播 `224.0.1.178` | [0x4381ac.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd/functions/0x4381ac.c) |

---

---

## 启动链与服务开关（来自原厂分区解包）

以下证据全部来自 `/vol1/1000/project/ae3pro/extract-audit/firmware.bin_extract/`（`app_extract/` 与 `rootfs_extract/`），**不在本仓库内**，因此只写路径不写链接。构建指纹 `app_extract/etc/build_fingerprint.txt`：`MMI_VCDM_VERSION=SW.1.03.91`、`MMI_APP_VERSION=SW.1.00.10`、`MMI_BUILD_DATE=20260911183243`、`MMI_DEBUG_TYPE=user` —— 与反编译树同为 SW.1.03.91 这一批。

### 启动顺序

BusyBox init + sysvinit 风格，入口 `rootfs_extract/etc/inittab`：`::sysinit:/etc/init.d/rcS`，另有 `ttyS0::respawn:/sbin/getty -L ttyS0 1500000 vt100`（串口控制台）。

`rootfs_extract/etc/init.d/rcS` 逐步：`ubiblock --create /dev/ubi0_7`、`ubi0_8` → `mount -t squashfs /dev/ubiblock0_7 /app`、`ubiblock0_8 /uiresource` → `LD_LIBRARY_PATH+=/app/lib/`、`PATH+=/app/bin/` → `ulimit -c 10240` → `insmod mali_kbase.ko` → `. /etc/qtenv.sh` → `mount -t ubifs /dev/ubi0_10 /log` → **`/etc/init.d/S01rsyslogd start`** → `rm -rf /core` → **`/etc/late_init.sh`** → `mkdir -p /datacache/coredumps` + 写 `/proc/sys/kernel/core_pattern` → **`/app/bin/cf_em -d`**。

**关键结论**：`rcS` **不遍历 `/etc/init.d`**，只显式启动 `S01rsyslogd`；`cf_em` 是用户态子系统（CFEM）的总入口，其余 18 个业务进程由它按 `app_extract/etc/cfem/system/*.service` 拉起。

`rootfs_extract/etc/late_init.sh`：`mdev -s`、`ifconfig lo 127.0.0.1`、`/dev/ubi0_9 → /datacache`、`/dev/ubi0_11 → /userdata`、gpio 268/270/269 export、**`insmod` 序列**（`usbcore`、`sunxi_hci`、`ehci-hcd`、`ohci-hcd`、`sunxi_usbc`、`usbnet`、`cdc_ether`、`rndis_host`、`cdc_ncm`、`usbserial`、`usb_wwan`、`option`、`mmc_core`、`sunxi_mmc_host`、`atbm_mem_man`、`usb-storage`）、`/usr/bin/bt_wifi_init.sh`（内容只有 `insmod /lib/modules/4.9.170/atbm_wifi6.ko`）、末尾 **`/etc/adb_start.sh &`**。

### 服务清单（`app_extract/etc/cfem/system/`，18 个 `.service`）

systemd 风格语法，由 `cf_em` 解析；统一 `Type=simple`、`WorkingDirectory=/tmp`、`Restart=always`、`RestartSec=3`、`StandardOutput=file:/dev/null`。

| 服务 | 可执行 | 依赖与看门狗 |
| --- | --- | --- |
| `cf_em` | `/app/bin/cf_em -d` | 由 `rcS` 直接启动（不属于 .service） |
| `cf_cp` | `/app/bin/cf_cp` | 车控基础服务，多个服务的 `After=` 前置 |
| `cf_dash` | `/app/bin/cf_dash` | `After=cf_cp`，**`WatchdogSec=10`** |
| `cf_mw` | `/app/bin/cf_mw` | `After=cf_cp`，**`WatchdogSec=5`** |
| `cf_datalink` | `/app/bin/cf_datalink` | `After=cf_wifi`；描述原文 `DataLink Service (TCP 8888 + HTTP 8889)` |
| `cf_doip` | `/app/bin/cf_doip` | `After=cf_cp` |
| `cf_easyconnect` | `/app/bin/cf_easyconnect` | `After=cf_wifi` |
| `cf_wifi` | `/app/bin/cf_wifi` | 无额外依赖 |
| `cf_bt` | `/app/bin/cf_bt` | **`After=gocsdk`**，`WatchdogSec=0` |
| `cf_log` | `/app/bin/cf_log` | `After=cf_cp cf_middleware` |
| `cf_monitor` | `/app/bin/cf_monitor` | `After=cf_cp` |
| `cf_net` | `/app/bin/cf_net` | 描述原文 `p2p Update Network Service with Systemd-compatible Watchdog` |
| `cf_power` | `/app/bin/cf_power` | `After=cf_cp` |
| `cf_audio` / `cf_bootanim` / `cf_player` / `cf_upgrade` | 同名 `/app/bin/*` | 无额外依赖 |
| `cf_addm` | `/app/bin/*` | `After=cf_cp cf_mw` |
| `gocsdk` | `/usr/bin/gocsdk` | `WantedBy` 被注释；实际由 `gocsdk.sh` 或 `cf_bt` 拉起 |
| `notify-demo` | `/app/bin/notify-demo` | `WatchdogSec=10`，`WantedBy` 被注释（示例程序） |

### 配置文件与默认值

| 文件 | 关键内容 | 对端口/接口的影响 |
| --- | --- | --- |
| `rootfs_extract/etc/init.d/S50telnet` | `TELNETD_ARGS=-F`，pid `/var/run/telnetd.pid` | **不在启动链上**，且 `usr/sbin/telnetd` 不存在 → telnet 不启动 |
| `rootfs_extract/etc/init.d/S99swupdate_autorun` | `swupdate-progress -w`、`/sbin/swupdate_cmd.sh`（读 `fw_printenv swu_mode/swu_software/swu_param/swu_version` 后 `fw_setenv boot_partition recovery; reboot`） | 升级路径，无监听端口 |
| `rootfs_extract/etc/hostapd.conf` | `interface=wlan0`、`ctrl_interface=/var/run/hostapd`、`ssid=test`；**第 1021 行 `#iapp_interface=eth0` 是注释** | **IAPP UDP 3517 未启用**（确证） |
| `rootfs_extract/etc/wpa_supplicant.conf` | `ctrl_interface=/var/run/wpa_supplicant`、`update_config=1`、network `ssid="AW-Guest"`（PSK） | 控制口是本机 AF_UNIX，不是网络端口 |
| `rootfs_extract/etc/rsyslog.conf` | `module(load="imuxsock")`、`imklog`、`immark`；**`imudp`/`imtcp` 两段整段被注释**（`#input(type="imudp" port="514")`、`#input(type="imtcp" port="514")`） | **514/10514 均不监听**（确证）；唯一通道是 `/dev/log` |
| `rootfs_extract/usr/bin/udhcpd-p2p.conf` | `interface p2p0`、`start 192.168.49.10`、`end 192.168.49.209`、`max_leases 200`、`opt router 192.168.49.1`、`option lease 86400`、`pidfile /var/run/udhcpd-p2p.pid` | P2P DHCP 服务端（busybox `udhcpd` applet），**UDP 67 确证** |
| `rootfs_extract/etc/adb_start.sh` | configfs gadget `g1`：`idVendor=0x1f3a`、`idProduct=0x1001`、`functions/ffs.adb`、`mount -t functionfs adb /dev/usb-ffs/adb/`、`adbd &` | USB ADB 通道确证；`adbd` 的 **TCP 5037 只在启用 `tcp:` 传输时**才监听 |
| `rootfs_extract/etc/qtenv.sh` | `QT_QPA_PLATFORM=eglfs`、`QT_QPA_GENERIC_PLUGINS=evdevtouch`、`QT_QPA_EGLFS_INTEGRATION=eglfs_mali`、`QTDIR=/usr/local/Qt_5.12.5`；`DBUS_SESSION_BUS_ADDRESS=$(cat /tmp/dbusaddr)` | 只读文件，**不启动 D-Bus 服务** |
| `rootfs_extract/etc/mdev.conf` | `cam[0-9]*`、`usb[0-9]*`、`sd[a-z]` 加可选分区号 三类规则 → `/etc/mdev/{cam0_insert,usb0_insert,udisk_insert,udisk_remove}` | 热插拔脚本，无端口 |
| `app_extract/etc/goc/btDefSetting.json` | `defaultLocalname="Cfmoto-bt"`、`pairingCode="0000"`、`btEnable=1`、`btServiceAutoStartEnable=1`、`maxPairDevSize=3`、`autoConnMode=16`、`btsnoop_dir=/log/goc` | 蓝牙栈开机启用（配合 GOC 的 `/userdata/goc/*` AF_UNIX 端点） |
| `app_extract/etc/cfmonitor/cfmonitor.conf` | `[CoreDump] core_dir=/datacache/coredumps`；`[Report] report_url=http://your-cloud-api.com/crash/report`、`access_key=your-access-key` | **占位符未替换** → 崩溃上报通道未接真云 |

### 由启动链直接推翻的三条旧结论

1. **telnet 断链**：busybox 的 applet 表里**确有 `telnetd`**，但 `usr/sbin/telnetd` 可执行不存在、`S50telnet` 也不在启动链上，且 `/etc/default/` 目录不存在（`S50telnet` 的 `[ -r /etc/default/telnet ]` 不成立）→ **23/tcp 不会开放**。
2. **USB gadget 网卡已加载**：`late_init.sh` 明确 `insmod usbnet.ko / cdc_ether.ko / rndis_host.ko / cdc_ncm.ko`，此前「无 insmod 证据」的结论作废。本机侧 USB 口配置的是 **ADB functionfs gadget**，不是以太网 gadget。
3. **P2P DHCP 服务端是 busybox applet**：`udhcpd` 无独立可执行，只在 `rootfs_extract/bin/busybox` 的 applet 表内；配置 `/usr/bin/udhcpd-p2p.conf` 由 `libcfwifi` 拉起。

### 不能由启动链解释的部分

`init.rc`、`/app/etc/`（除 cfem/cfmonitor 外）、`/userdata/` 的内容不在解包内 → 动态配置项（如 `aserver` 的 socket 路径、monit 的 httpd 端口、rsyslog 的额外模块）仍未确认，见「未确认项与边界」。

---

---

## 进程归属与依赖（DT_NEEDED 反查）

方法：对解包出的 350 个 ELF 逐个跑 `aarch64-linux-gnu-readelf -d`，统计 `NEEDED` 字段后反查「谁引用了我」。这一步把「库里的监听点」落到「哪个进程会执行到它」。

### 端口 → 进程

| 端口 | 实现所在库 | 被哪些进程 NEEDED（→ 谁可能真正监听） |
| --- | --- | --- |
| TCP 10086 | `libcfnet.so.1.0.0` | `cf_dash`、`cf_net`（`cf_net` 即 P2P Update Network Service） |
| TCP 13400 | `cf_doip`（可执行本体） | 自身 |
| UDP 5005 | `libcfimumanager.so.1.0.0` | `cf_dash`、`cf_mw` |
| TCP 8888 / 8889 | `cf_datalink`（本体） | 自身（`cf_em` 直接拉起） |
| TCP 10930 / UDP 5353 / TCP 5037 / 转口 | `libECSDK.so` + `libiMuxEC.so` | `cf_easyconnect`（唯一直接入口），并经 `libcfeasyconnect.so`、`libECSDKFramework.so` 间接 |
| TCP 10777 / 10778 | `libiMuxEC.so` | `cf_easyconnect`、`libcfeasyconnect.so`、`libECSDK.so` |
| TCP 8080（出站） | `libGbtsDriver.so` | **无 DT_NEEDED 引用者**，见下 |
| 全部 AF_UNIX RPC 服务 | `libcfrpc.so` | 14 个 cf_* 业务进程（`cf_audio`/`cf_bootanim`/`cf_bt`/`cf_cp`/`cf_dash`/`cf_datalink`/`cf_doip`/`cf_easyconnect`/`cf_log`/`cf_monitor`/`cf_mw`/`cf_net`/`cf_player`/`cf_power`…） |
| `/dev/log` 生产者 | `busybox` syslogd | **无进程引用**；实际由 `rsyslogd` 消费，但 `rsyslogd` 也不在启动链上（见「服务清单」） |
| 车控 MCU netlink | `libcfcp.so.1.0.0` | 几乎所有 cf_* 业务进程 |

### `libGbtsDriver.so` 的加载方式（dlopen，不是 DT_NEEDED）

`libGbtsDriver.so` 的 DT_NEEDED 反查结果为**空** —— 没有任何 ELF 声明依赖它。它的实际加载路径是运行时 `dlopen`：

- `libGocBlueGate.so`（`app/bin/cf_bt` 的 NEEDED 之一）自身只依赖 `libpthread/libdl/libstdc++/libm/libc/ld-linux/libgcc_s`，但字符串表里有 `dlopen`、`/userdata/libgocsdk.so`、`%s/libgocsdk.so`、`[%s]: [E][%s  ] : dlopen %s error,%s%s`。
- 因此 `gocsdk` 相关驱动（含 `libGbtsDriver.so`）是 **由 `libGocBlueGate` 在进程内动态装载**的，符号不会出现在静态 `NEEDED` 表里。这条也解释了为什么 `libGbtsDriver.so` 的 TCP 8080 出站「没有静态引用者」却仍会执行。
- 另一条链是正向的：`rootfs/usr/bin/gocsdk` 与 `gocsdk_sink` 分别 NEEDED `libGbtsTask.so` / `libGbtsTaskSink.so`；`check_bt_module` 也 NEEDED `libGbtsTask.so`。

### 其余关键二进制的依赖要点

| 二进制 | 值得注意的 NEEDED |
| --- | --- |
| `app/bin/cf_dash` | 45 个：含 Qt5 `Quick/Gui/Qml/Core`、`libmali.so.0`、`libaboot-tiny.so` 与几乎全部 `libcf*.so` → 主仪表进程，同时是 10086/5005/10930 的潜在入口 |
| `app/bin/cf_easyconnect` | `libECSDK.so`+`libECSDKFramework.so`+`libECusb.so`+`libiMuxEC.so`+`libMemAdapter`/`libvdecoder`/`libVE`/`libcdc_base`/`libvideoengine`/`libcdx_*`/`libsdk_*`/`libvenc*` → 投屏 + USB 复用 + 编解码全家桶 |
| `app/bin/cf_player` | 同上的编解码与显示库（`libsdk_disp`/`libsdk_g2d`/`libsdk_stream_player`） |
| `rootfs/usr/bin/adbd` | android-tools **4.2.2+git20130218**（字符串含 `tcp:`/`tcp:%d`/`register_socket_transport`）→ TCP 5037 只在显式启用时监听 |
| `rootfs/usr/bin/monit` | 含 `libnsl`/`libresolv`（会走主机名解析），但启动链未启用 |
| `rootfs/usr/sbin/hostapd` | `libnl-3`/`libnl-genl-3`/`libnl-route-3`/`libcrypto` → netlink 是其主要 IPC |
| `rootfs/sbin/swupdate` | `libota-burnboot.so`/`libconfig.so.11` → 与 `libota-burnboot` 的 `/dev/mtd*`、`/dev/ubi*` 刷写路径配套 |

---

## 未确认项与边界

| 项 | 为什么未确认 | 下一步怎么查 |
| --- | --- | --- |
| `aserver` 的 socket 路径 | 来自 ALSA 风格配置节 `server { socket "..." }`，配置文件不在解包内 | 找 `/app/etc/`、`/etc/asound.conf` 或 ALSA 默认配置 |
| monit `httpd unix socket` / `httpd portnumber` | 配置项；**解包内确无 monitrc/monit.conf**，且 `inittab`/`rcS`/`late_init.sh` 都不启动 monit | 除非运行期从 userdata 注入配置，否则不会监听 |
| `SockUtil::listen` 是否被调用 | 库内无调用者，全部参数化 | 全树搜其它组件对它的导入；或实机 `ss -ltnp` |
| rsyslog 侧 `imptcp.so` 等监听 | **已由 `rootfs_extract/etc/rsyslog.conf` 确证关闭**（`imudp`/`imtcp` 两段整段注释，`$IncludeConfig /etc/rsyslog.d/*.conf` 而该目录不存在） | 已结案：只有 imuxsock 的 `/dev/log` 生效 |
| DoIP 的 SA/TA 地址表 | `FUN_00419fa8(&DAT_00445410, &local_6a)` 未展开 | 继续从 [0x419fa8.c](firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/functions/0x419fa8.c) 读表 |
| `raw/mcu`、`raw/ble.img`、`raw/ble2`、`raw/swu-kernel` 的网络行为 | 裸载荷，无符号、无字符串表可依赖 | 见 `raw/README.md` 与各 functions 索引 |

### 实机确认建议

在板端（或 QEMU 复现）执行，与本清单交叉核对：

```sh
# 1. 全部 TCP/UDP 监听
netstat -ltnup   # 或 ss -ltnup

# 2. 预期出现（取决于触发条件）：
#    :10086  192.168.49.1   libcfnet P2P 升级（需 RPC cmd==1）
#    :13400  0.0.0.0        cf_doip
#    :10930  0.0.0.0        libECSDK WiFi 服务（需 openWiFiService 事件）
#    :10777/:10778          libiMuxEC（需 sdkCoreStartMuxd）
#    :5037   127.0.0.1      内嵌 adb（需启用 adb 服务）
#    :8888   0.0.0.0        cf_datalink DataLinkTcp（cf_em 拉起，常驻）
#    :8889   0.0.0.0        cf_datalink DataLinkHttp（同上）

# 3. Unix socket 文件
ls -l /var/run/cfem/ /var/run/cfmonitor/ /var/run/wpa_supplicant/ /tmp/*.sock /userdata/goc/

# 4. netlink 通道（私有协议号 22）
ss -f netlink

# 5. adb 转发（10920-10924 / 10710-10711 / 10810-10811）
adb forward --list
```

`/proc/net/tcp` 十六进制对照（端口为 16 进制小端）：`10086`→`0x2766`→`6627`；`13400`→`0x3458`→`5834`；`10930`→`0x2AB2`→`B22A`；`5037`→`0x13AD`→`AD13`；`10777`→`0x2A19`→`192A`；`10778`→`0x2A1A`→`1A2A`；`8888`→`0x22B8`→`B822`；`8889`→`0x22B9`→`B922`。

# 6. 预期**不**出现的监听（已由配置确证关闭）：23/tcp（telnetd 可执行缺失且不在启动链）、514/tcp+udp 与 10514/tcp（rsyslog.conf 里 imudp/imtcp 整段注释）、3517/udp（hostapd.conf 里 `#iapp_interface=eth0` 被注释）。

---

## 证据路径

| 主题 | 组件目录 |
| --- | --- |
| P2P 升级 TCP 10086 | `firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0/` |
| DoIP TCP 13400 | `firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip/` |
| IMU UDP 5005 | `firmware-decompiled/ae3-original/SW.1.03.91/elf/798f5aa9ba55a65e__libcfimumanager.so.1.0.0/` |
| EasyConnect 栈 | `firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so/`、`.../460b96dd4fb4cbc4__libiMuxEC.so/`、`.../c677e87b3b3429f1__libECSDKFramework.so/` |
| RPC 总线 | `firmware-decompiled/ae3-original/SW.1.03.91/elf/6ef66722349a8c21__libcfrpc.so/` |
| 本地 IPC | `.../20e7cf01a0f12d72__cf_em/`、`.../d737bdd0a364aeb6__cf_monitor/`、`.../de55225450303a8e__swupdate/`、`.../af0399010904a2e6__aserver/`、`.../e165052f55604222__monit/` |
| 无线 | `.../1252f2efd3ac0746__libcfwifi.so.1.0.0/`、`.../910e65389163f503__wpa_supplicant/`、`.../26ce6690ac95d325__hostapd/` |
| 车控 MCU | `.../0688fbd2d2afd222__libcfcp.so.1.0.0/` |
| DataLink TCP 8888 / HTTP 8889 | `firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink/` |
| 全量索引 | [functions.json](.index-cache/functions.json)（约 210 MB）、[components.tsv](.index-cache/components.tsv) |
| 启动链与配置原文（仓库外） | `/vol1/1000/project/ae3pro/extract-audit/firmware.bin_extract/{app_extract,rootfs_extract}/etc/`、`.../rootfs_extract/usr/bin/udhcpd-p2p.conf` |

