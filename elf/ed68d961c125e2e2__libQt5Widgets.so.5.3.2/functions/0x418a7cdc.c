// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::~QBrush、FUN_4186e0ca、QIcon::~QIcon、QLocale::~QLocale、QFont::~QFont，读写参数对象字段，返回处理结果。
// 名称：FUN_418a7cdc
// 地址：0x418a7cdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418a7cdc(QStyleOption *param_1)

{
  QBrush::~QBrush((QBrush *)(param_1 + 0x80));
  FUN_4186e0ca(param_1 + 0x78);
  QIcon::~QIcon((QIcon *)(param_1 + 0x74));
  QLocale::~QLocale((QLocale *)(param_1 + 0x58));
  QFont::~QFont((QFont *)(param_1 + 0x48));
  QStyleOption::~QStyleOption(param_1);
  return param_1;
}
