// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMenu::~QMenu，操作全局量 PTR_LAB_418e7a84_1_41a2aac8、PTR_LAB_418ecf18_1_41a2ab98，读写参数对象字段，返回处理结果。
// 名称：FUN_418ecef8
// 地址：0x418ecef8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QMenu * FUN_418ecef8(QMenu *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418e7a84_1_41a2aac8;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418ecf18_1_41a2ab98;
  QMenu::~QMenu(param_1);
  return param_1;
}
