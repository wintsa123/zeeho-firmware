<!-- index_readmes.py -->

# as_track · ARM:LE:32:v8 · 024be08efb52

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 35 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/bin/as_track`

原件 SHA-256 `024be08efb528800fc4a30e67270f330566e28184aeff7ae544902974eb5f167`

分析输入 SHA-256 `024be08efb528800fc4a30e67270f330566e28184aeff7ae544902974eb5f167`

## 建议阅读顺序

用户态程序 · entry、write。以下功能依据静态注释推断。

- [0x116fc](functions/0x116fc.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x117c4](functions/0x117c4.c) 实现 write：设置、写入或发送数据；调用 AudioTrack::write，读写参数对象字段，返回处理结果。
- [0x109f4](functions/0x109f4.c) 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 AudioLogInit、strcmp、audioPrint、strncmp、strtol，使用字符串 "/media/sda1/TrackTest.log"，并访问全局量 LAB\_00010ace，按多分支选择处理路径。

## 调用线索

[0x108b4](functions/0x108b4.c) → [0x1172c](functions/0x1172c.c) · [0x117a0](functions/0x117a0.c) → [0x11750](functions/0x11750.c) · [0x117d8](functions/0x117d8.c) → [0x108b4](functions/0x108b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `024be08efb528800` 和地址查找待复核项。
