<!-- index_readmes.py -->

# lmcry_gcry.so · AArch64 · 8b9ac0621d20

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1106 · 未确认 925 · 截断正文 244 · 无正文 2 · 外部符号 487 · 控制流预警 477

- 分类：共享库
- 目录：\`8b9ac0621d20b4ef__lmcry_gcry.so/functions/\`，共 1595 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8b9ac0621d20b4ef__lmcry_gcry.so\`

## 建议阅读顺序

> 本目录共 1595 个函数，建议先读下列入口。

- [0x113fd0](functions/0x113fd0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x114600](functions/0x114600.c) \`wtpSetiNumWorkerThreads\` — 将调用转交给 wtpSetiNumWorkerThreads，不传入参数。
- [0x115420](functions/0x115420.c) \`qqueueSetiNumWorkerThreads\` — 将调用转交给 qqueueSetiNumWorkerThreads，不传入参数。
- [0x115810](functions/0x115810.c) \`create_hashtable\` — 创建 hashtable。
- [0x1431bc](functions/0x1431bc.c) \`create_hashtable\` — 创建 hashtable。
- [0x114010](functions/0x114010.c) \`gcryfileDeleteState\` — 将调用转交给 gcryfileDeleteState，不传入参数。
- [0x114020](functions/0x114020.c) \`wtiCancelThrd\` — 将调用转交给 wtiCancelThrd，不传入参数。
- [0x114040](functions/0x114040.c) \`wtiConstructFinalize\` — 将调用转交给 wtiConstructFinalize，不传入参数。

## 调用线索

- [0x113fd0](functions/0x113fd0.c) → \`entry\`
- [0x1163f4](functions/0x1163f4.c) → \`lmcry_gcryConstruct\`、\`lmcry_gcryDestruct\`
- [0x11649c](functions/0x11649c.c) → \`rsgcryCtxDel\`
- [0x1164ec](functions/0x1164ec.c) → \`gcryfileDestruct\`
- [0x11650c](functions/0x11650c.c) → \`dbgprintf\`、\`rsgcryInitCrypt\`
- [0x116640](functions/0x116640.c) → \`dbgprintf\`、\`rsgcrySetAlgo\`、\`rsgcrySetMode\`、\`gcryGetKeyFromFile\`、\`gcryGetKeyFromProg\`、\`rsgcrySetKey\`
- [0x116a5c](functions/0x116a5c.c) → \`gcryCtxNew\`
- [0x116ab0](functions/0x116ab0.c) → \`lmcry_gcryClassExit\`、\`rsgcryExit\`
- [0x116b20](functions/0x116b20.c) → \`lmcry_gcryClassExit\`
- [0x116b38](functions/0x116b38.c) → \`lmcry_gcryClassInit\`、\`lmcry_gcryConstruct\`、\`lmcry_gcryDestruct\`、\`lmcry_gcryQueryInterface\`、\`rsgcryInit\`
- [0x116c38](functions/0x116c38.c) → \`objGetObjInterface\`、\`lmcry_gcryClassInit\`
- [0x116e2c](functions/0x116e2c.c) → \`dbgprintf\`
- [0x116f88](functions/0x116f88.c) → \`dbgprintf\`
- [0x11701c](functions/0x11701c.c) → \`dbgprintf\`
- [0x1170d4](functions/0x1170d4.c) → \`dbgprintf\`
- [0x117178](functions/0x117178.c) → \`dbgprintf\`
- [0x117290](functions/0x117290.c) → \`srSleep\`、\`dbgprintf\`
- [0x11758c](functions/0x11758c.c) → \`rsgcryAlgoname2Algo\`
- [0x11779c](functions/0x11779c.c) → \`rsgcryModename2Mode\`
- [0x11785c](functions/0x11785c.c) → \`gcryfileGetBytesLeftInBlock\`、\`dbgprintf\`

## 待复核

- 未确认功能：925 个；正文截断：244 个；控制流预警：477 个。
- [0x113ff0](functions/0x113ff0.c) — 未确认
- [0x114030](functions/0x114030.c) — 调用约定未知
- [0x114060](functions/0x114060.c) — 调用约定未知
- [0x114070](functions/0x114070.c) — 调用约定未知
- [0x114080](functions/0x114080.c) — 调用约定未知
- [0x114090](functions/0x114090.c) — 调用约定未知
- [0x1140b0](functions/0x1140b0.c) — 调用约定未知
- [0x1140e0](functions/0x1140e0.c) — 调用约定未知
- [0x114110](functions/0x114110.c) — 调用约定未知
- [0x114130](functions/0x114130.c) — 调用约定未知
- [0x114140](functions/0x114140.c) — 调用约定未知
- [0x114150](functions/0x114150.c) — 调用约定未知
- [0x114180](functions/0x114180.c) — 调用约定未知
- [0x114190](functions/0x114190.c) — 调用约定未知/子程序不返回
- [0x114240](functions/0x114240.c) — 调用约定未知
