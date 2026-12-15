// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGenericPlugin::QGenericPlugin，操作全局量 PTR_LAB_00011fe2_1_00024d84，返回处理结果。
// 名称：FUN_0001203c
// 地址：0x1203c
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

QGenericPlugin * FUN_0001203c(QGenericPlugin *param_1)

{
  QGenericPlugin::QGenericPlugin(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_00011fe2_1_00024d84;
  return param_1;
}
