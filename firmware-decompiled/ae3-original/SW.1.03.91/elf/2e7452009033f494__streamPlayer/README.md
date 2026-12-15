<!-- index_readmes.py -->

# streamPlayer · AArch64 · 2e7452009033

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 24 · 未确认 39 · 截断正文 24 · 无正文 1 · 外部符号 48 · 控制流预警 61

- 分类：用户态程序
- 目录：\`2e7452009033f494__streamPlayer/functions/\`，共 73 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2e7452009033f494__streamPlayer\`

## 建议阅读顺序

> 本目录共 73 个函数，建议先读下列入口。

- [0x400c80](functions/0x400c80.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x400e40](functions/0x400e40.c) \`_start\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400e88](functions/0x400e88.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400ea0](functions/0x400ea0.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x400ed0](functions/0x400ed0.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x400f38](functions/0x400f38.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x401028](functions/0x401028.c) \`PrintDemoUsage\` — 调用 printf 向标准输出写入格式化内容。
- [0x40136c](functions/0x40136c.c) \`printfArgs\` — 调用 printf 向标准输出写入格式化内容。

## 调用线索

- [0x400c80](functions/0x400c80.c) → \`call_weak_fn\`
- [0x400e40](functions/0x400e40.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x400f08](functions/0x400f08.c) → \`deregister_tm_clones\`
- [0x4010e4](functions/0x4010e4.c) → \`GetArguType\`、\`PrintDemoUsage\`
- [0x4016a8](functions/0x4016a8.c) → \`h264Test\`、\`find264NALFragment\`、\`printfArgs\`
- [0x4019c4](functions/0x4019c4.c) → \`find264NALFragment\`、\`printfArgs\`
- [0x401da0](functions/0x401da0.c) → \`CenterAlignment\`
- [0x4020dc](functions/0x4020dc.c) → \`find264NALFragment\`、\`printfArgs\`
- [0x402738](functions/0x402738.c) → \`terminate\`
- [0x402878](functions/0x402878.c) → \`ParseArguType\`、\`h264Test\`
- [0x402ad8](functions/0x402ad8.c) → \`_init\`

## 待复核

- 未确认功能：39 个；正文截断：24 个；控制流预警：61 个。
- [0x400ca0](functions/0x400ca0.c) — 未确认
- [0x400cc0](functions/0x400cc0.c) — 调用约定未知
- [0x400cd0](functions/0x400cd0.c) — 调用约定未知
- [0x400ce0](functions/0x400ce0.c) — 调用约定未知
- [0x400cf0](functions/0x400cf0.c) — 调用约定未知
- [0x400d00](functions/0x400d00.c) — 调用约定未知
- [0x400d10](functions/0x400d10.c) — 调用约定未知
- [0x400d20](functions/0x400d20.c) — 调用约定未知
- [0x400d30](functions/0x400d30.c) — 调用约定未知
- [0x400d40](functions/0x400d40.c) — 调用约定未知
- [0x400d60](functions/0x400d60.c) — 调用约定未知
- [0x400d70](functions/0x400d70.c) — 调用约定未知
- [0x400d80](functions/0x400d80.c) — 调用约定未知
- [0x400d90](functions/0x400d90.c) — 调用约定未知
- [0x400da0](functions/0x400da0.c) — 调用约定未知
