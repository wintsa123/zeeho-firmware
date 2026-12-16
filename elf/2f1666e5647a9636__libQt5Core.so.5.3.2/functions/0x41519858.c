// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bbc、FUN_415155e0、FUN_4151b6fc、FUN_4151b6e6、QTimeZonePrivate::~QTimeZonePrivate，操作全局量 PTR_FUN_41519858_1_41786d30，读写参数对象字段，返回处理结果。
// 名称：FUN_41519858
// 地址：0x41519858
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_41519858(QTimeZonePrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41519858_1_41786d30;
  FUN_414d7bbc(param_1 + 0x18);
  FUN_415155e0(param_1 + 0x14);
  FUN_4151b6fc(param_1 + 0x10);
  FUN_4151b6e6(param_1 + 0xc);
  QTimeZonePrivate::~QTimeZonePrivate(param_1);
  return param_1;
}
