// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImageIOPlugin::~QImageIOPlugin，操作全局量 PTR_LAB_00013006_1_00023e9c，返回处理结果。
// 名称：FUN_000130f8
// 地址：0x130f8
// 组件：libqico.so
// 反编译器：Ghidra 12.2

QImageIOPlugin * FUN_000130f8(QImageIOPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00013006_1_00023e9c;
  QImageIOPlugin::~QImageIOPlugin(param_1);
  return param_1;
}
