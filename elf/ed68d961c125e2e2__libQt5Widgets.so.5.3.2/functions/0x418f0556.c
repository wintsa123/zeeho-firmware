// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0ca、QStyleOption::~QStyleOption，读写参数对象字段，返回处理结果。
// 名称：FUN_418f0556
// 地址：0x418f0556
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418f0556(QStyleOption *param_1)

{
  FUN_4186e0ca(param_1 + 0x3c);
  QStyleOption::~QStyleOption(param_1);
  return param_1;
}
