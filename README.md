<!-- index_readmes.py -->

# AE5i 固件，仅供学习，不做任何买卖。

[WS.2.11 归档 · 477 份文件](firmware-decompiled/ae5-25/WS.2.11/README.md)。下表仅统计原厂 SW.1.01.15。

正文 358,781 · 未确认 160,919 · 截断正文 397 · 无正文 165 · 候选 3,398 · 原始警告 6,386 · 已解释 1 · 剩余疑点 6,385

AE5i · SW.1.01.15 · ARM:LE:32:Cortex、ARM:LE:32:v7、ARM:LE:32:v8、MIPS:LE:32:16e、NDS32:LE:32:default

原厂包 SHA-256 `a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1`

从目录表进入组件，先读推荐入口，再查函数表的状态和控制流。统计按组件内地址去重，注释中的推断仍需复核。

| 目录 | 职责或入口线索 | 正文 | 未确认 | 截断正文 | 无正文 | 候选 | 原始警告 | 已解释 | 剩余疑点 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| [firmware-decompiled](firmware-decompiled/README.md) | 原厂反编译 | 358781 | 160919 | 397 | 165 | 3398 | 6386 | 1 | 6385 |

用 `rg -n "待确认|截断|unresolved" -g README.md .` 找到待复核项。

[版本导航](firmware-decompiled/ae5-25/README.md) · [生成与校验工具](index_readmes.py)

[本轮复核结果](firmware-decompiled/review.md) · [电量链路](firmware-decompiled/battery-review.md) · [逐入口复查](firmware-decompiled/entry-review.tsv)

更新正文、组件索引、复查记录和总清单的摘要与计数后，在仓库根运行 `python3 index_readmes.py` 更新变化的页面，再运行 `python3 index_readmes.py --check`。
