# SW.1.01.15 的 libnl 插件与归档对照

[归档目录](README.md) · [插件目录](../elf/README.md) · [复核记录](../../../review.md)

本批核实 10 个静态库成员和原厂包内的 10 个同名共享库。原 214 个正文入口中，有 61 个待确认项，包含 basic、bfifo 的两份截断正文。另补入 4 个独立的队列解析回调和 26 个有直接引用且不与既有条目重叠的过程链接表入口。合计 244 个地址，仍以组件和地址共同定位。

以下列出目标 SHA-256 前 16 位和组件索引中的 Thumb 代码地址。归档未指定固定基址，分析时将 .text 放在 0x10000。共享库所示地址在 ELF 值上加 0x10000 并去掉函数指针最低位。

| 名称 | 归档成员 | 共享库 | 归档 → 插件的解析入口 | PLT 项 |
| --- | --- | --- | --- | ---: |
| basic | [78359a08c9215205](78359a08c9215205__basic_la-basic.o/README.md) | [d1fdfb867afaea03](../elf/d1fdfb867afaea03__basic.so/README.md) | `0x10000 → 0x10688` | 13 |
| bfifo | [a331d7f8aabe2a6f](a331d7f8aabe2a6f__bfifo_la-bfifo.o/README.md) | [d3b2ccc1d97c7186](../elf/d3b2ccc1d97c7186__bfifo.so/README.md) | `0x10000 → 0x10594` | 9 |
| blackhole | [3994019f18a84eb9](3994019f18a84eb9__blackhole_la-blackhole.o/README.md) | [bc5921a2f8972c17](../elf/bc5921a2f8972c17__blackhole.so/README.md) | `0x10000 → 0x104bc` | 6 |
| cgroup | [affeacff63a2a633](affeacff63a2a633__cgroup_la-cgroup.o/README.md) | [9d33c41de66512b1](../elf/9d33c41de66512b1__cgroup.so/README.md) | `0x10000 → 0x10598` | 9 |
| fq_codel | [d173732cc0bfb514](d173732cc0bfb514__fq_codel_la-fq_codel.o/README.md) | [92d3d9602cae4360](../elf/92d3d9602cae4360__fq_codel.so/README.md) | `0x10000 → 0x106b0` | 12 |
| hfsc | [27737bb895b36ce6](27737bb895b36ce6__hfsc_la-hfsc.o/README.md) | [2bdc6060fa21732a](../elf/2bdc6060fa21732a__hfsc.so/README.md) | `0x10000 → 0x107e4`、`0x100fc → 0x108cc`、`0x1020c → 0x10a2c` | 17 |
| htb | [4071d921ebc497e1](4071d921ebc497e1__htb_la-htb.o/README.md) | [1fecc92eb823c8b5](../elf/1fecc92eb823c8b5__htb.so/README.md) | `0x10000 → 0x10824`、`0x10138 → 0x10984` | 17 |
| ingress | [cc7d8847c6c88894](cc7d8847c6c88894__ingress_la-ingress.o/README.md) | [aa8419597a8bdc2b](../elf/aa8419597a8bdc2b__ingress.so/README.md) | `0x10000 → 0x104b8` | 6 |
| pfifo | [527c58ad27c32f65](527c58ad27c32f65__pfifo_la-pfifo.o/README.md) | [75807b1f5357ddb8](../elf/75807b1f5357ddb8__pfifo.so/README.md) | `0x10000 → 0x10564` | 8 |
| plug | [efd5b0f2bb05e90b](efd5b0f2bb05e90b__plug_la-plug.o/README.md) | [756e8ca81f2f64e1](../elf/756e8ca81f2f64e1__plug.so/README.md) | `0x10000 → 0x1064c` | 11 |

## 如何确定入口

- 从同包 .a 用 ar 重新提取单个成员，逐件核对成员和输入摘要。10 个 ET_REL 都不含 .symtab 或重定位节。此前 99 个误识别记录都对应字节 `ff f7 fe ff` 的 BL 调用点，计算出来的分支地址正好是指令自身。它们在建帧后的函数体中使用，没有独立入栈和返回。保留旧诊断。HFSC 的四处本地 BL 有实际偏移，直接指向本成员的服务曲线解析器。
- 比对 .data 中 12 张长选项表的 39 项名称、参数要求和返回编号，以及 24 字节插件描述符中的类型、名称和回调位置。共享库中的描述符 +0xc 由 R_ARM_RELATIVE 指向独立的 Thumb 解析入口。分类器、队列、类别分别对应类型 2、0、1。共享库中个别重复字符串被合并，核对时按内容匹配。
- 初始化数组和终结数组的第二项分别注册与注销插件。HFSC、HTB 均先注册队列再注册类别，注销次序相反。反编译器把终结回调命名为 entry，是因为 ELF 的入口字段也给出了此地址。其他初始化辅助函数已核对弱引用以及克隆表的起止值，本批 10 件的克隆表都为空。
- 逐个检查同名插件中的 108 项 R_ARM_JUMP_SLOT 及对应 ARM 的两条 ADD 和 LDR PC。16 个先经 Thumb BX PC 切换到 ARM 的入口此前未列出，另 4 个此类跳板已经收录 ARM 续段，不重复增加地址。补入的其余 10 项来自 __gmon_start__ 的条件尾跳。PLT 伪代码用 r12 和 pc 表示寄存器传递，参数寄存器、栈参数和 LR 保持不变。外部符号的实际提供方取决于动态链接。

## 重点修正

- basic 的 0x10000 对应插件 0x10688。0x106bc 调用 getopt_long，0x106f0 将目标文本转成句柄，失败时另取错误说明。0x1072c 调用 nl_cli_fatal 后是字面量池。帮助路径先调用 puts，再调用 exit(0)。cgroup 的帮助路径也会退出。
- bfifo 的 0x10000 对应插件 0x10594。0x105e4 调用 nl_size2int，0x105e8 将结果保留到 r1，若非负便在 0x105ee 交给 rtnl_qdisc_fifo_set_limit。0x105f8 仅调用一次 puts，随后直接恢复栈和 PC。pfifo 的限制以分组数计，使用 nl_cli_parse_u32。
- HFSC 的 0x10000 是字符串辅助函数，0x100fc 是类别回调。0x1020c 的独立栈帧与插件 0x10a2c 对应，处理队列的默认类别。类别的 TBB 表把 rt、ls、sc、ul 分到四条路径，sc 分别设置实时与共享曲线。两种构建对错误路径采用不同的合并方式，按每条分支验证。
- HTB 的类别回调在插件 0x1091a 恢复 PC。0x10984 另起独立栈帧，处理 r2q 和 default，0x109de 的 POP 与该栈帧匹配，原跳表警告来自函数边界错误。归档的独立回调为 0x10138。
- fq_codel 和 plug 的 TBB 目标按表字节乘二后加到 PC 上计算。分别还原 5 项和 4 项操作。blackhole 与 ingress 只处理帮助选项。

Capstone 与 GNU objdump 对照了归档 .text 中 99 处调用和插件解析区的 101 处调用。对每个选项编号、未知选项及结束条件进行了静态分支检查，另检查了转换失败路径。GCC 只做了解析函数的语法检查，未执行固件。外部重定位在原归档中已经缺失，不能由同包插件证明将来所有链接结果。归档的 33 个有效入口保留 conditional。伪代码按 nl_cli_fatal 结束当前路径，解析回调的完整原型仍需未剥离版本核实。
