<!-- index_readmes.py -->

# AE5i 原厂固件，仅供学习，不做任何买卖。

正文 359,734 · 未确认 155,187 · 截断正文 0 · 无正文 0 · 候选 3,197 · 原始警告 6,399 · 已解释 1,866 · 剩余疑点 4,533

AE5i · SW.1.01.15 · ARM:LE:32:Cortex、ARM:LE:32:v7、ARM:LE:32:v8、MIPS:LE:32:16e、NDS32:LE:32:default

原厂包 SHA-256 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1`

从目录表进入组件，先读推荐入口，再查函数表的状态和控制流。统计按组件内地址去重，注释中的推断仍需复核。

| 目录 | 职责或入口线索 | 正文 | 未确认 | 截断正文 | 无正文 | 候选 | 原始警告 | 已解释 | 剩余疑点 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| [firmware-decompiled](firmware-decompiled/README.md) | 原厂反编译 | 359734 | 155187 | 0 | 0 | 3197 | 6399 | 1866 | 4533 |

用 `rg -n "待确认|截断|unresolved" -g README.md .` 找到待复核项。

[版本导航](firmware-decompiled/ae5-25/README.md) · [生成与校验工具](index_readmes.py)

[主固件入口复核](firmware-decompiled/ae5-25/SW.1.01.15/firmware/recovery.md) · [诊断表](firmware-decompiled/function-diagnostics.tsv)

[蓝牙内嵌载荷](firmware-decompiled/ae5-25/SW.1.01.15/elf/embedded-review.md) · [Realtek 无线载荷](firmware-decompiled/ae5-25/SW.1.01.15/wireless/realtek/realtek-review.md)

[ELF 截断复核](firmware-decompiled/ae5-25/SW.1.01.15/elf/recovery.md) · [libnl 归档](firmware-decompiled/ae5-25/SW.1.01.15/archives/libnl-review.md) · [AIC 蓝牙与闪存驱动](firmware-decompiled/ae5-25/SW.1.01.15/wireless/aicbt/aicbt-review.md)

基线 `7e2cfc87037` 的 165 个无正文地址中，29 个恢复、136 个证实误识别。397 份截断正文中，209 份补全、188 处证实误识别。以上统计只覆盖原有索引，未验证实机行为。

“未确认”统计已有正文但功能尚未核实的项。“已解释”和“剩余疑点”只统计控制流警告。误识别地址保留在组件页和诊断表中。

[本轮复核结果](firmware-decompiled/review.md) · [电量链路](firmware-decompiled/battery-review.md) · [逐入口复查](firmware-decompiled/entry-review.tsv)

更新正文、组件索引、复查记录和总清单的摘要与计数后，在仓库根运行 `python3 index_readmes.py` 更新变化的页面，再运行 `python3 index_readmes.py --check`。
