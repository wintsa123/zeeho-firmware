// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformInputContextPlugin::~QPlatformInputContextPlugin，操作全局量 PTR_LAB_00015986_1_00028d4c，返回处理结果。
// 名称：FUN_00015ac8
// 地址：0x15ac8
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QPlatformInputContextPlugin * FUN_00015ac8(QPlatformInputContextPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00015986_1_00028d4c;
  QPlatformInputContextPlugin::~QPlatformInputContextPlugin(param_1);
  return param_1;
}
