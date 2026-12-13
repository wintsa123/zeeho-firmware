# AE3 原厂 SW.1.03.91 固件代码导出

本目录收录 AE3 原厂升级包中可识别的 ELF、BLE、MCU 和恢复内核代码，以及从文件系统直接提取的文本源码。反编译结果是 C 风格伪代码，不是原始 C/C++ 源码，也不保证能够重新编译。完整目标映射、文件摘要、函数状态与未解析项见 [decompile-manifest.json](decompile-manifest.json)。

## 输入与校验

- 输入归档为 `AE3_SW.1.03.91_DASH.zip`，大小 106,783,094 字节，SHA-256 为 `3c05ecea53cd522cb61bb9c02751e46d6a39fecf378059fe02388ad68a3313df`。本地归档与下载页同名文件摘要一致。
- ZIP 内的 `mmi_upgrade_files.txt`、`firmware.bin`、`ble.img`、`ble2.img`、`mcu.s19` 和 `t507_cfmoto_5inch_rawnand_ubi-recovery-ubi.swu` 均与提供包对应成员逐字节一致。
- 清单版本为 `SW.1.03.91`。其中 SWU 的 SHA-256 为 `884b9f039ac96d626f6ba98bd3ff37704729a88e956423ab6417f07b7b4b8d4a`，清单中的 MD5 和 CRC32 核对通过。
- `firmware.bin` 主仪表应用 `cf_dash` 的 SHA-256 为 `6b279be7be22eecc867e598e1d9a05d18a914b8b62926a832d63466a2dd0530f`。

## 已导出内容

- 工具为 REA 7.0.0、Ghidra 12.2 和 angr 9.2.213。
- 共处理 594 个去重 ELF 目标，包含 `cf_dash` 和其余 593 个应用、系统库、可执行文件与内核模块。ELF 索引共记录 489,223 个已写入伪代码函数、43,637 个外部符号，失败 0 项。
- `cf_dash` 函数清单包含 5,002 项，导出 4,551 个函数伪代码文件，451 项为外部符号。`0x53ac28` 首次因 Java 堆耗尽失败，使用 3 GiB JVM 堆及 512 MiB 反编译响应上限后重试成功。
- BLE 固件 `ble.img` 导出 946 个函数，`ble2.img` 导出 1,976 个函数。MCU S-record 解码并校验向量表后导出 2,460 个函数。SWU 恢复内核按虚拟基址 `0xffffff8008000000` 导出 33,206 个函数。
- 全部 598 个目标共写入 527,811 个函数伪代码文件，另有 43,682 个外部符号，当前索引失败 0 项。文件 SHA-256 包含中文注释，已与各目标索引及日志末次记录逐项核对。
- 从文件系统原样提取 512 个可读 QML、JavaScript、Shell、Python 和 shebang 脚本，位于 `source-files/firmware.bin_extract/`。这些是固件中直接提供的文本文件，不是 Ghidra 生成的伪代码。
- 各 ELF 目标位于 `elf/`，BLE、MCU 和恢复内核结果位于 `raw/`，主仪表应用结果位于 `cf_dash/`。
- `raw/swu-kernel/decompile-index.json` 和 `decompile-journal.jsonl` 经 gzip 无损压缩为 `.json.gz` 和 `.jsonl.gz`，解压后的摘要记录在 `decompile-manifest.json`。

## 中文功能注释

每个 `functions/*.c` 文件首行都有一条 `// 功能：…`。说明依据函数体、符号及同一目标内可辨认的调用关系批量生成并抽样复核。注释不属于原厂源码，也不是运行时验证结果。

- 262,920 条描述可辨认的功能或直接行为，例如字段读写、信号发送和转发调用。
- 264,891 条标为“功能未能确认”。其中 236,675 条附有局部操作、调用关系或反编译限制等线索，28,216 条仅保留未确认标记。
- 仅记录为 `external` 的条目没有函数文件，不计入上述统计。有伪代码的本地转发入口仍计入覆盖范围。

## 六项重试结果

以下六项原先在 1,024 MiB 反编译负载上限下失败，现均已生成伪代码。`decompile-index.json` 记录当前状态，`decompile-journal.jsonl` 保留历次失败原因，同一地址以末次记录为准。索引顶层的工具和分析配置对应原始 REA 清单；重试使用的工具及参数见总清单 `recovered_functions` 和各文件头。

| 目标 | 伪代码 | 原因和恢复方式 |
| --- | --- | --- |
| `libmpg123.so.0.44.8` | [FUN_00109af4 · 0x109af4](elf/e442eebf33647b01__libmpg123.so.0.44.8/functions/0x109af4.c) | 坏指令计数超限。限制 Ghidra 跳转表分析，末尾的间接跳转表示为函数指针调用，未枚举目标。 |
| `libcftime.so.1.0.0` | [TimeManagerService::queryTimeFromCP · 0x178964](elf/4d385d6a6e582733__libcftime.so.1.0.0/functions/0x178964.c) | 符号超出地址空间。关闭 Ghidra `typerecovery`，栈引用和类型有不确定性。 |
| `busybox`（恢复内核） | [FUN_004451c0 · 0x4451c0](elf/77cda93ece6ccb0f__busybox/functions/0x4451c0.c) | Ghidra 内存范围越界。改用 angr，输出名为 `sub_4451c0`，保留 AArch64 条件码辅助调用。 |
| `libc-2.25.so` | [vfprintf · 0x1448f8](elf/2a92efbcb2d19d54__libc-2.25.so/functions/0x1448f8.c) | 反向归一化失败。关闭 Ghidra `localrecovery`，部分格式分派跳转表未恢复。 |
| `libc-2.25.so` | [vfwprintf · 0x14e140](elf/2a92efbcb2d19d54__libc-2.25.so/functions/0x14e140.c) | 反向归一化失败。关闭 Ghidra `localrecovery`，部分宽字符格式分派跳转表未恢复。 |
| `libc-2.25.so` | [times · 0x19d3f8](elf/2a92efbcb2d19d54__libc-2.25.so/functions/0x19d3f8.c) | Ghidra 内存范围越界。改用 angr，保留系统调用和 AArch64 条件码辅助调用。 |

## 尚未反编译的固件成员

ZIP 成员 `firmware.bin` 大小为 1,984,353 字节，SHA-256 为 `62cf4d1efee92d2445edda95a582cd34bacc829f426d66adc2497e53230e7105`。文件以 `!CRANE! 001e4761` 协议文本开头，后续数据熵约为 7.999424 bit/byte。本次未识别出其载荷架构或解码方式，因此没有纳入函数反编译统计。`decompile-manifest.json` 保留该成员的摘要和状态。

## 限制

- `written` 表示已生成文件，不保证检测到固件中的所有函数或恢复了所有分支。索引中的函数范围来自原始 Ghidra 分析，可能与重试恢复的控制流不同。
- Ghidra 12.2 对部分 AArch64 间接跳转可能无法恢复跳转表。静态分析不会模拟设备启动、MMIO 或硬件外设。
- 升级包清单校验用于核对本地文件间的一致性。该归档没有可用于独立验证供应方身份的密码学签名记录。
