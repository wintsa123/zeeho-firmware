<!-- index_readmes.py -->

# libcfweather.so.1.0.0 · AArch64 · 4bdfb801a2c8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 4998 · 未确认 931 · 截断正文 118 · 无正文 1 · 外部符号 229 · 控制流预警 983

- 分类：共享库
- 目录：\`4bdfb801a2c87c93__libcfweather.so.1.0.0/functions/\`，共 5228 个伪代码文件
- 职责：天气数据获取与缓存
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4bdfb801a2c87c93__libcfweather.so.1.0.0\`

## 建议阅读顺序

> 4bdfb801a2c87c93__libcfweather.so.1.0.0 的角色：天气数据获取与缓存；本目录共 5228 个函数，建议先读下列入口。

- [0x17cde0](functions/0x17cde0.c) \`mmi::weather::WeatherManagerService::getLocationViaCp\` — 将调用转交给 getLocationViaCp，不传入参数。
- [0x17e0e0](functions/0x17e0e0.c) \`mmi::weather::WeatherManagerService::loadLocationFromStorage\` — WeatherManagerService：加载 LocationFromStorage。
- [0x17e630](functions/0x17e630.c) \`mmi::weather::WeatherManagerService::~WeatherManagerService\` — 析构 WeatherManagerService 对象。
- [0x17e890](functions/0x17e890.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x17ee60](functions/0x17ee60.c) \`mmi::weather::WeatherManagerService::onGetWeatherSuccess\` — WeatherManagerService：处理 GetWeatherSuccess 事件。
- [0x17ef40](functions/0x17ef40.c) \`mmi::weather::WeatherManagerService::parseWeather\` — WeatherManagerService：解析 Weather。
- [0x17f1f0](functions/0x17f1f0.c) \`IService::IService\` — 构造 IService 对象。
- [0x17f930](functions/0x17f930.c) \`mmi::weather::WeatherManagerService::getWeatherViaHttps\` — 将调用转交给 getWeatherViaHttps，不传入参数。

## 调用线索

- [0x17b320](functions/0x17b320.c) → \`entry\`
- [0x17c490](functions/0x17c490.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x17c820](functions/0x17c820.c) → \`std::allocator<mmi::weather::LocationInfo>::allocator\`
- [0x17d1a0](functions/0x17d1a0.c) → \`__gnu_cxx::new_allocator<mmi::weather::WeatherInfo>::new_allocator\`
- [0x17d2c0](functions/0x17d2c0.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x17d5a0](functions/0x17d5a0.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x17d670](functions/0x17d670.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x17d740](functions/0x17d740.c) → \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`
- [0x17d940](functions/0x17d940.c) → \`std::__cxx11::string::_M_data\`
- [0x17dae0](functions/0x17dae0.c) → \`std::__cxx11::string::string\`
- [0x17ddb0](functions/0x17ddb0.c) → \`std::shared_ptr<mmi::utils::Message>::shared_ptr\`
- [0x17e550](functions/0x17e550.c) → \`std::allocator<mmi::weather::LocationInfo>::~allocator\`
- [0x17ebe0](functions/0x17ebe0.c) → \`std::allocator<mmi::weather::LocationInfo>::allocator\`
- [0x17edd0](functions/0x17edd0.c) → \`std::__cxx11::string::string\`
- [0x17f080](functions/0x17f080.c) → \`std::allocator<mmi::weather::WeatherManager>::allocator\`
- [0x17f330](functions/0x17f330.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x17f6d0](functions/0x17f6d0.c) → \`std::_Optional_base<mmi::weather::LocationInfo>::_Optional_base\`
- [0x17f760](functions/0x17f760.c) → \`std::allocator<mmi::weather::WeatherManager>::allocator\`
- [0x17fb00](functions/0x17fb00.c) → \`std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr\`
- [0x17fd90](functions/0x17fd90.c) → \`std::weak_ptr<mmi::weather::IWeatherListener>::weak_ptr\`

## 待复核

- 未确认功能：931 个；正文截断：118 个；控制流预警：983 个。
- [0x17b340](functions/0x17b340.c) — 未确认
- [0x17b360](functions/0x17b360.c) — 未确认、调用约定未知
- [0x17b420](functions/0x17b420.c) — 调用约定未知
- [0x17b450](functions/0x17b450.c) — 未确认、调用约定未知
- [0x17b530](functions/0x17b530.c) — 未确认、调用约定未知
- [0x17b550](functions/0x17b550.c) — 调用约定未知
- [0x17b570](functions/0x17b570.c) — 调用约定未知
- [0x17b5a0](functions/0x17b5a0.c) — 未确认
- [0x17b5b0](functions/0x17b5b0.c) — 未确认
- [0x17b5c0](functions/0x17b5c0.c) — 调用约定未知
- [0x17b5e0](functions/0x17b5e0.c) — 未确认
- [0x17b610](functions/0x17b610.c) — 未确认、调用约定未知
- [0x17b620](functions/0x17b620.c) — 调用约定未知
- [0x17b720](functions/0x17b720.c) — 调用约定未知
- [0x17b740](functions/0x17b740.c) — 调用约定未知
