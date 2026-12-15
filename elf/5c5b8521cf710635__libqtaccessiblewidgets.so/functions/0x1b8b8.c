// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessiblePlugin::~QAccessiblePlugin，操作全局量 PTR_LAB_0001aef2_1_00036098，返回处理结果。
// 名称：FUN_0001b8b8
// 地址：0x1b8b8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessiblePlugin * FUN_0001b8b8(QAccessiblePlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001aef2_1_00036098;
  QAccessiblePlugin::~QAccessiblePlugin(param_1);
  return param_1;
}
