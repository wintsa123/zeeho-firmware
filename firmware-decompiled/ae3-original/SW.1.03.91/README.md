<!-- index_readmes.py -->

# AE3 SW.1.03.91 · 反编译总览

[上级目录](../README.md)

正文 441852 · 未确认 264891 · 截断正文 43675 · 无正文 1397 · 外部符号 84564 · 控制流预警 129756

## 已确证的对外监听（静态 + 启动链双重证据）

| 端口 | 协议 | 实现 | 绑定 | 启动方式 |
| --- | --- | --- | --- | --- |
| 10086 | TCP | `libcfnet.so.1.0.0` P2P 升级文件接收 | `192.168.49.1`（`SO_BINDTODEVICE p2p0`） | 条件启动（RPC cmd==1） |
| 13400 | TCP | `cf_doip` DoIP（UDS 诊断 + RoutingActivation） | `0.0.0.0` | `cf_em` 拉起 `cf_doip.service` |
| 8888 | TCP | `cf_datalink` DataLinkTcp（单连接帧协议） | `0.0.0.0` | `cf_em` 拉起 `cf_datalink.service` |
| 8889 | TCP | `cf_datalink` DataLinkHttp（内嵌 cpp-httplib，路由 `/datalink/upload`） | `0.0.0.0` | 同上 |
| 10930 | TCP | `libECSDK.so` EasyConnect WiFi 服务（并发布 mDNS `_EasyConn._tcp.local.`） | `0.0.0.0` | 条件启动（`openWiFiService` 事件，由 `cf_easyconnect` 触发） |
| 5353 | UDP | `libECSDK.so` 内嵌 mDNSResponder | 通配 | 与 10930 同栈 |
| 10777 / 10778 | TCP | `libiMuxEC.so` USB 复用 | `0.0.0.0` | 条件启动（`sdkCoreStartMuxd`） |
| 5037 | TCP | `libECSDK.so` 内嵌 adb server | `127.0.0.1` | 条件启动，仅回环 |
| 5005 | UDP | `libcfimumanager.so` IMU 姿态上报 | 出站 → `192.168.49.10` | 随 `cf_mw`/`cf_dash` |
| 67 | UDP | busybox `udhcpd` applet，配置 `/usr/bin/udhcpd-p2p.conf` | `192.168.49.1`，`p2p0` | 由 `libcfwifi` P2P 流程拉起 |

逐项协议格式、触发链、本地 IPC（`/var/run/cfem/ctl.sock`、`/dev/log`、netlink proto 22 等）、设备节点与启动脚本证据见 [端口与接口清单](../../../PORTS_AND_INTERFACES.md)。

| 目录 | 职责或入口线索 | 组件 | 正文 | 未确认 | 截断正文 | 无正文 | 外部符号 | 控制流预警 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| [cf_dash](cf_dash/README.md) | 主仪表可执行体的单体反编译正文（Qt Quick 界面层），地址自 0x108c000 起，混有大量 Qt 外部符号桩。 | 1 | 3612 | 2547 | 451 | 21 | 918 | 1437 |
| [elf](elf/README.md) | 593 个被作为独立 ELF 载入的组件：车机业务程序（cf\_\*）、libcf\* 功能库、Qt/OpenSSL/glibc 等第三方库、内核模块（.ko）与命令行工具。 | 593 | 399763 | 228913 | 43202 | 1317 | 83594 | 121387 |
| [raw](raw/README.md) | 从固件分区 carve 出的 4 个裸载荷：ble.img、ble2、mcu（ARM:LE:32:Cortex Thumb）与 swu-kernel（AArch64 内核）。 | 4 | 38477 | 33431 | 22 | 59 | 52 | 6932 |

分类层 README 由 `index_readmes.py` 生成，列出该分类下每个组件的职责、函数数与解析状态；组件名可点进去看推荐阅读顺序与函数总表。

[Agent 使用指南](../../../AGENT_README.md) · [端口与接口清单](../../../PORTS_AND_INTERFACES.md) · [仓库根说明](../../../README.md)
