<!-- index_readmes.py -->

# cf_dash · AArch64 · cf_dash

[仓库根 README](../README.md) · [全部函数与疑点](functions/README.md)

正文 3612 · 未确认 2547 · 截断正文 451 · 无正文 21 · 外部符号 918 · 控制流预警 1437

- 分类：用户态程序
- 目录：\`cf_dash/functions/\`，共 4551 个伪代码文件
- 职责：主仪表可执行体（Qt Quick 界面层；10086／5005／10930 的潜在宿主进程）
- 组件目录：\`cf_dash\`

## 建议阅读顺序

> cf_dash 的角色：主仪表可执行体（Qt Quick 界面层；10086／5005／10930 的潜在宿主进程）；本目录共 4551 个函数，建议先读下列入口。

- [0x5ef788](functions/0x5ef788.c) \`BasePage::onRestart\` — 直接返回，伪代码中未见其他操作。
- [0x5f81d8](functions/0x5f81d8.c) \`HeartService::~HeartService\` — 析构 HeartService 对象。
- [0x5f8250](functions/0x5f8250.c) \`HeartService::startHeart\` — HeartService：启动 Heart。
- [0x6b9ee0](functions/0x6b9ee0.c) \`QtMetaTypePrivate::QMetaTypeFunctionHelper<QThreadPool*,true>::Destruct\` — 直接返回，伪代码中未见其他操作。
- [0x5b73c0](functions/0x5b73c0.c) \`std::unique_ptr<App::AppLoggerLite,std::default_delete<App::AppLoggerLite>>::~unique_ptr\` — 析构 unique_ptr 对象。
- [0x5b7488](functions/0x5b7488.c) \`QString::~QString\` — 析构 QString 对象。
- [0x5b8460](functions/0x5b8460.c) \`QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneData*,true>::Destruct\` — 直接返回，伪代码中未见其他操作。
- [0x5b84a8](functions/0x5b84a8.c) \`std::_Function_handler<IBasePage*(),PageFactory::registerPage<EasyConnectPage>(std::__cxx11::string_const&)::{lambda()#1}>::_M_invoke\` — _Function_handler：调用所包装的可调用对象。

## 调用线索

- [0x42fd34](functions/0x42fd34.c) → \`HeartService::startHeart\`、\`QString::~QString\`、\`main\`
- [0x42fd38](functions/0x42fd38.c) → \`HeartService::startHeart\`、\`QString::~QString\`
- [0x430bc8](functions/0x430bc8.c) → \`QString::~QString\`
- [0x430e30](functions/0x430e30.c) → \`QString::~QString\`、\`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x43fd88](functions/0x43fd88.c) → \`QString::~QString\`、\`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x43fe50](functions/0x43fe50.c) → \`std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr\`
- [0x43ff48](functions/0x43ff48.c) → \`QString::~QString\`
- [0x444ba0](functions/0x444ba0.c) → \`QString::~QString\`
- [0x444c70](functions/0x444c70.c) → \`QString::~QString\`
- [0x449a70](functions/0x449a70.c) → \`QString::~QString\`
- [0x449f20](functions/0x449f20.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x4542e0](functions/0x4542e0.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x454328](functions/0x454328.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x45e708](functions/0x45e708.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x45e758](functions/0x45e758.c) → \`QString::~QString\`
- [0x45ecb8](functions/0x45ecb8.c) → \`QString::~QString\`
- [0x45ed08](functions/0x45ed08.c) → \`QString::~QString\`、\`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x46daf0](functions/0x46daf0.c) → \`QString::~QString\`、\`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x46daf8](functions/0x46daf8.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`、\`QString::~QString\`
- [0x47c910](functions/0x47c910.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`、\`QString::~QString\`

## 待复核

- 未确认功能：2547 个；正文截断：451 个；控制流预警：1437 个。
- [0x108c000](functions/0x108c000.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x108c008](functions/0x108c008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x108c010](functions/0x108c010.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x108c018](functions/0x108c018.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x108c020](functions/0x108c020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x108c028](functions/0x108c028.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x108c030](functions/0x108c030.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x108c038](functions/0x108c038.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x108c040](functions/0x108c040.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x108c048](functions/0x108c048.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x108c050](functions/0x108c050.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x108c058](functions/0x108c058.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x108c060](functions/0x108c060.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x108c068](functions/0x108c068.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x108c070](functions/0x108c070.c) — 未确认、截断、坏指令控制流/调用约定未知
