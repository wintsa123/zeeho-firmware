<!-- index_readmes.py -->

# libm-2.25.so · AArch64 · a35e5cab7417

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 584 · 未确认 577 · 截断正文 12 · 无正文 3 · 外部符号 22 · 控制流预警 34

- 分类：共享库
- 目录：\`a35e5cab74175b2b__libm-2.25.so/functions/\`，共 609 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a35e5cab74175b2b__libm-2.25.so\`

## 建议阅读顺序

> 本目录共 609 个函数，建议先读下列入口。

- [0x105ad8](functions/0x105ad8.c) \`_DT_INIT\` — 将调用转交给 FUN_00105d04，不传入参数。
- [0x105bb0](functions/0x105bb0.c) \`matherr\` — 调用 matherr 并返回其结果。
- [0x105dc8](functions/0x105dc8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x105dd0](functions/0x105dd0.c) \`matherr\` — 直接返回常量 0。
- [0x106120](functions/0x106120.c) \`fetestexceptflag\` — 返回表达式 param_2 & *param_1 & 0x1f 的值。
- [0x120a60](functions/0x120a60.c) \`__signbitl\` — 返回表达式 param_1._8_8_ >> 0x3f 的值。
- [0x122d28](functions/0x122d28.c) \`cargl\` — 将调用转交给 atan2l。
- [0x122d58](functions/0x122d58.c) \`cimagl\` — 原样返回传入的 param_2。

## 调用线索

- [0x105dd0](functions/0x105dd0.c) → \`matherr\`
- [0x106008](functions/0x106008.c) → \`feraiseexcept\`
- [0x106180](functions/0x106180.c) → \`__lgammaf_r_finite\`、\`floorf\`
- [0x106230](functions/0x106230.c) → \`__lgamma_r_finite\`、\`floor\`
- [0x1062e0](functions/0x1062e0.c) → \`acos\`、\`acosl\`、\`acosf\`、\`matherr\`、\`asin\`、\`asinl\`
- [0x108928](functions/0x108928.c) → \`__lgammal_r_finite\`、\`floorl\`
- [0x108ac0](functions/0x108ac0.c) → \`feholdexcept\`、\`fesetenv\`、\`rintl\`、\`matherr\`
- [0x108cc0](functions/0x108cc0.c) → \`feraiseexcept\`、\`__acosl_finite\`
- [0x108d78](functions/0x108d78.c) → \`__acoshl_finite\`
- [0x108de8](functions/0x108de8.c) → \`feraiseexcept\`、\`__asinl_finite\`
- [0x108ea0](functions/0x108ea0.c) → \`__atan2l_finite\`
- [0x108fe0](functions/0x108fe0.c) → \`__atanhl_finite\`
- [0x1090b0](functions/0x1090b0.c) → \`__coshl_finite\`
- [0x1091d0](functions/0x1091d0.c) → \`__exp2l_finite\`
- [0x109310](functions/0x109310.c) → \`__exp10l_finite\`
- [0x109450](functions/0x109450.c) → \`__fmodl_finite\`
- [0x109550](functions/0x109550.c) → \`__hypotl_finite\`
- [0x1096b8](functions/0x1096b8.c) → \`__j0l_finite\`
- [0x109778](functions/0x109778.c) → \`feraiseexcept\`、\`__y0l_finite\`
- [0x109880](functions/0x109880.c) → \`__j1l_finite\`

## 待复核

- 未确认功能：577 个；正文截断：12 个；控制流预警：34 个。
- [0x105af0](functions/0x105af0.c) — 未确认
- [0x105b10](functions/0x105b10.c) — 调用约定未知
- [0x105b40](functions/0x105b40.c) — 调用约定未知
- [0x105b60](functions/0x105b60.c) — 调用约定未知
- [0x105b80](functions/0x105b80.c) — 调用约定未知
- [0x105ba0](functions/0x105ba0.c) — 调用约定未知/子程序不返回
- [0x105bc0](functions/0x105bc0.c) — 未确认
- [0x105d04](functions/0x105d04.c) — 移除不可达块
- [0x105d18](functions/0x105d18.c) — 移除不可达块
- [0x105d48](functions/0x105d48.c) — 移除不可达块
- [0x105d80](functions/0x105d80.c) — 未确认
- [0x105dc8](functions/0x105dc8.c) — 移除不可达块
- [0x105dd8](functions/0x105dd8.c) — 未确认
- [0x105df8](functions/0x105df8.c) — 未确认
- [0x105e18](functions/0x105e18.c) — 未确认
