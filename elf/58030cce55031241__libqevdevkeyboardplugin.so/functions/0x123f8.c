// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGenericPlugin::~QGenericPlugin，操作全局量 PTR_LAB_000122b6_1_00027d84，返回处理结果。
// 名称：FUN_000123f8
// 地址：0x123f8
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QGenericPlugin * FUN_000123f8(QGenericPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_000122b6_1_00027d84;
  QGenericPlugin::~QGenericPlugin(param_1);
  return param_1;
}
