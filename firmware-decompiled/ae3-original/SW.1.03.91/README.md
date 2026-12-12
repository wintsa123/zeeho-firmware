# AE3 原厂 SW.1.03.91 固件代码导出

本目录收录 AE3 原厂升级包中可识别的 ELF、BLE 与 MCU 固件代码，以及从文件系统直接提取的文本源码。Ghidra 生成的是 C 风格伪代码，不是原始 C/C++ 源码，也不保证能够重新编译。完整目标映射、文件摘要、函数状态与未解析项见 [decompile-manifest.json](decompile-manifest.json)。

## 输入与校验

- 输入归档为 `AE3_SW.1.03.91_DASH.zip`，大小 106,783,094 字节，SHA-256 为 `3c05ecea53cd522cb61bb9c02751e46d6a39fecf378059fe02388ad68a3313df`。本地归档与下载页同名文件摘要一致。
- ZIP 内的 `mmi_upgrade_files.txt`、`firmware.bin`、`ble.img`、`ble2.img`、`mcu.s19` 和 `t507_cfmoto_5inch_rawnand_ubi-recovery-ubi.swu` 均与提供包对应成员逐字节一致。
- 清单版本为 `SW.1.03.91`。其中 SWU 的 SHA-256 为 `884b9f039ac96d626f6ba98bd3ff37704729a88e956423ab6417f07b7b4b8d4a`，清单中的 MD5 和 CRC32 核对通过。
- `firmware.bin` 主仪表应用 `cf_dash` 的 SHA-256 为 `6b279be7be22eecc867e598e1d9a05d18a914b8b62926a832d63466a2dd0530f`。

## 已导出内容

- 工具为 REA 7.0.0 和 Ghidra 12.2。
- 共处理 594 个去重 ELF 目标，包含 `cf_dash` 和其余 593 个应用、系统库、可执行文件与内核模块。ELF 索引共记录 489,217 个已写入伪代码函数、43,637 个外部符号和 6 个反编译失败函数。
- `cf_dash` 函数清单包含 5,002 项，导出 4,551 个函数伪代码文件，451 项为外部符号。`0x53ac28` 首次因 Java 堆耗尽失败，使用 3 GiB JVM 堆及 512 MiB 反编译响应上限后重试成功。
- BLE 固件 `ble.img` 导出 946 个函数，`ble2.img` 导出 1,976 个函数。MCU S-record 解码并校验向量表后导出 2,460 个函数。SWU 恢复内核按虚拟基址 `0xffffff8008000000` 导出 33,206 个函数。
- 全部 ELF 与 raw 固件目标共写入 527,805 个函数伪代码文件，索引记录 43,682 个外部符号和 6 个失败函数。所有已写入函数文件均已与索引中的 SHA-256 逐项核对。
- 从文件系统原样提取 512 个可读 QML、JavaScript、Shell、Python 和 shebang 脚本，位于 `source-files/firmware.bin_extract/`。这些是固件中直接提供的文本文件，不是 Ghidra 生成的伪代码。
- 各 ELF 目标位于 `elf/`，BLE、MCU 和恢复内核结果位于 `raw/`，主仪表应用结果位于 `cf_dash/`。
- `raw/swu-kernel/decompile-index.json` 和 `decompile-journal.jsonl` 经 gzip 无损压缩为 `.json.gz` 和 `.jsonl.gz`，解压后的摘要记录在 `decompile-manifest.json`。

## 未解析函数

以下 6 个函数在 1,024 MiB 反编译负载上限下重试后仍未生成伪代码。其他函数和每个失败状态均保留在目标索引中。

| 目标 | 函数与地址 | Ghidra 报告 |
| --- | --- | --- |
| `libmpg123.so.0.44.8` | `FUN_00109af4`，`0x109af4` | 在 `r0x0012023c` 超出指令处理能力，无法生成 P-code |
| `libcftime.so.1.0.0` | `mmi::time::TimeManagerService::queryTimeFromCP`，`0x178964` | `$$undef0000000c` 符号超出地址空间 |
| `busybox` | `FUN_004451c0`，`0x4451c0` | 构造的内存范围超出 `ram` 地址空间 |
| `libc-2.25.so` | `vfprintf`，`0x1448f8` | Ghidra 不支持该函数的 backward normalization |
| `libc-2.25.so` | `vfwprintf`，`0x14e140` | Ghidra 不支持该函数的 backward normalization |
| `libc-2.25.so` | `times`，`0x19d3f8` | 构造的内存范围超出地址空间 |

## 尚未反编译的固件成员

ZIP 成员 `firmware.bin` 大小为 1,984,353 字节，SHA-256 为 `62cf4d1efee92d2445edda95a582cd34bacc829f426d66adc2497e53230e7105`。文件以 `!CRANE! 001e4761` 协议文本开头，后续数据熵约为 7.999424 bit/byte。本次未识别出其载荷架构或解码方式，因此没有纳入函数反编译统计。`decompile-manifest.json` 保留该成员的摘要和状态。

## 限制

- 伪代码取决于 Ghidra 对函数边界、类型、符号和控制流的静态分析。无函数体的外部符号只记在索引中，未生成文件。
- Ghidra 12.2 对部分 AArch64 间接跳转可能无法恢复跳转表。静态分析不会模拟设备启动、MMIO 或硬件外设。
- 升级包清单校验用于核对本地文件间的一致性。该归档没有可用于独立验证供应方身份的密码学签名记录。
