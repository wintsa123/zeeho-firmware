<!-- index_readmes.py -->

# libconfig__.so.11.0.2 · AArch64 · 2306ef232240

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 439 · 未确认 235 · 截断正文 64 · 无正文 1 · 外部符号 126 · 控制流预警 141

- 分类：共享库
- 目录：\`2306ef232240084b__libconfig__.so.11.0.2/functions/\`，共 566 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2306ef232240084b__libconfig__.so.11.0.2\`

## 建议阅读顺序

> 本目录共 566 个函数，建议先读下列入口。

- [0x108290](functions/0x108290.c) \`libconfig::Setting::operator[]\` — Setting：按下标访问元素。
- [0x1082c0](functions/0x1082c0.c) \`libconfig::Config::handleError\` — Config：处理 Error。
- [0x108300](functions/0x108300.c) \`libconfig::ConfigException::~ConfigException\` — 析构 ConfigException 对象。
- [0x1083a0](functions/0x1083a0.c) \`libconfig::SettingIterator::SettingIterator\` — 构造 SettingIterator 对象。
- [0x1083c0](functions/0x1083c0.c) \`libconfig::Setting::operator=\` — Setting：执行赋值操作。
- [0x1083d0](functions/0x1083d0.c) \`libconfig::Setting::operator.cast.to.int\` — 调用 operator_cast_to_int 并返回其结果。
- [0x108400](functions/0x108400.c) \`libconfig::Setting::Setting\` — 构造 Setting 对象。
- [0x108450](functions/0x108450.c) \`libconfig::Setting::getName\` — 将调用转交给 getName。

## 调用线索

- [0x108238](functions/0x108238.c) → \`entry\`
- [0x1087e0](functions/0x1087e0.c) → \`libconfig::SettingException::SettingException\`
- [0x1088a0](functions/0x1088a0.c) → \`libconfig::SettingException::SettingException\`
- [0x1088b0](functions/0x1088b0.c) → \`libconfig::SettingException::~SettingException\`
- [0x108a00](functions/0x108a00.c) → \`libconfig::SettingIterator::SettingIterator\`
- [0x108a10](functions/0x108a10.c) → \`libconfig::SettingNotFoundException::SettingNotFoundException\`
- [0x108c00](functions/0x108c00.c) → \`libconfig::SettingTypeException::SettingTypeException\`
- [0x108c80](functions/0x108c80.c) → \`libconfig::SettingTypeException::SettingTypeException\`
- [0x108ca0](functions/0x108ca0.c) → \`libconfig::SettingConstIterator::SettingConstIterator\`
- [0x108d60](functions/0x108d60.c) → \`libconfig::SettingException::SettingException\`
- [0x108da0](functions/0x108da0.c) → \`libconfig::ConfigException::~ConfigException\`
- [0x108e40](functions/0x108e40.c) → \`libconfig::SettingNotFoundException::SettingNotFoundException\`
- [0x108ffc](functions/0x108ffc.c) → \`libconfig_yyget_lineno\`、\`scanctx_current_filename\`
- [0x109030](functions/0x109030.c) → \`libconfig_yyerror\`、\`libconfig_yyget_lineno\`
- [0x109074](functions/0x109074.c) → \`libconfig_yyparse\`、\`libconfig_yyerror\`、\`libconfig_yylex\`、\`config_setting_add\`、\`strbuf_append_string\`、\`config_setting_set_bool_elem\`
- [0x109914](functions/0x109914.c) → \`config_default_include_func\`
- [0x109a2c](functions/0x109a2c.c) → \`config_set_tab_width\`
- [0x109a44](functions/0x109a44.c) → \`config_get_tab_width\`
- [0x109a4c](functions/0x109a4c.c) → \`config_set_float_precision\`
- [0x109a54](functions/0x109a54.c) → \`config_get_float_precision\`

## 待复核

- 未确认功能：235 个；正文截断：64 个；控制流预警：141 个。
- [0x108250](functions/0x108250.c) — 未确认
- [0x108280](functions/0x108280.c) — 调用约定未知
- [0x1082a0](functions/0x1082a0.c) — 调用约定未知
- [0x1082e0](functions/0x1082e0.c) — 调用约定未知
- [0x108320](functions/0x108320.c) — 调用约定未知
- [0x108350](functions/0x108350.c) — 调用约定未知
- [0x1083b0](functions/0x1083b0.c) — 调用约定未知
- [0x1083e0](functions/0x1083e0.c) — 调用约定未知
- [0x108430](functions/0x108430.c) — 调用约定未知
- [0x108470](functions/0x108470.c) — 调用约定未知
- [0x1084a0](functions/0x1084a0.c) — 未确认
- [0x1084f0](functions/0x1084f0.c) — 调用约定未知
- [0x108540](functions/0x108540.c) — 调用约定未知
- [0x108550](functions/0x108550.c) — 调用约定未知
- [0x108570](functions/0x108570.c) — 调用约定未知
