// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、QEvent::~QEvent，操作全局量 DAT_41782b98，读写参数对象字段，返回处理结果。
// 名称：FUN_414de084
// 地址：0x414de084
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QEvent * FUN_414de084(QEvent *param_1)

{
  *(undefined **)param_1 = &DAT_41782b98;
  FUN_414d7bdc(param_1 + 0x18);
  QEvent::~QEvent(param_1);
  return param_1;
}
