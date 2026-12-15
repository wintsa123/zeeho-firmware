<!-- index_readmes.py -->

# libservo_atapi.so · ARM:LE:32:v8 · 0665533e3921

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 59 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libservo_atapi.so`

原件 SHA-256 `0665533e39217d1ae0e0e40699e48fb20623a6c2822732049404b8bf94f0b6b8`

分析输入 SHA-256 `0665533e39217d1ae0e0e40699e48fb20623a6c2822732049404b8bf94f0b6b8`

## 建议阅读顺序

共享库 · atapiCheckSrDeviceNodeExist、atapiInitRequest、atapiReadDiscStruct。以下功能依据静态注释推断。

- [0x10e94](functions/0x10e94.c) 实现 atapiCheckSrDeviceNodeExist：检查条件或比较数据并返回判断结果；调用 sprintf、access、getODDdrv\_fd、\_\_android\_log\_print、closeODDdrv\_fd，使用字符串 "/dev/sr%d"，根据条件分支处理，包含循环遍历。
- [0x10f08](functions/0x10f08.c) 实现 atapiInitRequest：初始化、分配或创建对象并建立所需关联；调用 memset，根据条件分支处理，读写参数对象字段。
- [0x10f68](functions/0x10f68.c) 实现 atapiReadDiscStruct：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。

## 调用线索

[0x10c2c](functions/0x10c2c.c) → [0x10d38](functions/0x10d38.c) · [0x10dbc](functions/0x10dbc.c) → [0x10d5c](functions/0x10d5c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0665533e39217d1a` 和地址查找待复核项。
