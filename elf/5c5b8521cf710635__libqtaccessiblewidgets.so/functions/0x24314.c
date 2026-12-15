// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b938、QAccessibleInterface::~QAccessibleInterface，操作全局量 PTR_FUN_00024314_1_00037cbc、PTR_LAB_00024348_1_00037d44，读写参数对象字段，返回处理结果。
// 名称：FUN_00024314
// 地址：0x24314
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleInterface * FUN_00024314(QAccessibleInterface *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00024314_1_00037cbc;
  *(undefined ***)(param_1 + 4) = &PTR_LAB_00024348_1_00037d44;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0002434e_1_00037d74;
  FUN_0001b938();
  QAccessibleInterface::~QAccessibleInterface(param_1);
  return param_1;
}
