// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGenericPlugin::QGenericPlugin，操作全局量 PTR_LAB_000122b6_1_00027d84，返回处理结果。
// 名称：FUN_00012310
// 地址：0x12310
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QGenericPlugin * FUN_00012310(QGenericPlugin *param_1)

{
  QGenericPlugin::QGenericPlugin(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_000122b6_1_00027d84;
  return param_1;
}
