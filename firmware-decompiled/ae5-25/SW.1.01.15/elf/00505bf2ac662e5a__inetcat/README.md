<!-- index_readmes.py -->

# inetcat · ARM:LE:32:v8 · 00505bf2ac66

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 71 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/inetcat`

原件 SHA-256 `00505bf2ac662e5af1d0fa24bc2d02fe11f792308c087fc172f1d9fd47feacb2`

分析输入 SHA-256 `00505bf2ac662e5af1d0fa24bc2d02fe11f792308c087fc172f1d9fd47feacb2`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x113e8](functions/0x113e8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10fe8](functions/0x10fe8.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、getopt\_long、libusbmuxd\_set\_debug\_level、FUN\_000114a8、fwrite，使用字符串 "dhu:lnv"，并访问全局量 DAT\_000126c0，按多分支选择处理路径。
- [0x114a8](functions/0x114a8.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strrchr、fprintf、fwrite、device，使用字符串 "Usage: %s \[OPTIONS\] DEVICE\_PORT "，根据条件分支处理。

## 调用线索

[0x10fe8](functions/0x10fe8.c) → [0x114a8](functions/0x114a8.c) · [0x10fe8](functions/0x10fe8.c) → [0x115c8](functions/0x115c8.c) · [0x10fe8](functions/0x10fe8.c) → [0x11a30](functions/0x11a30.c) · [0x10fe8](functions/0x10fe8.c) → [0x11508](functions/0x11508.c) · [0x10d6c](functions/0x10d6c.c) → [0x11418](functions/0x11418.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `00505bf2ac662e5a` 和地址查找待复核项。
