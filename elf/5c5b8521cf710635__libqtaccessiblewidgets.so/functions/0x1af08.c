// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessiblePlugin::QAccessiblePlugin，操作全局量 PTR_LAB_0001aef2_1_00036098，返回处理结果。
// 名称：FUN_0001af08
// 地址：0x1af08
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessiblePlugin * FUN_0001af08(QAccessiblePlugin *param_1)

{
  QAccessiblePlugin::QAccessiblePlugin(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_0001aef2_1_00036098;
  return param_1;
}
