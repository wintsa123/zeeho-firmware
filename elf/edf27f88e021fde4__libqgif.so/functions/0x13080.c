// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImageIOPlugin::~QImageIOPlugin，操作全局量 PTR_LAB_0001310e_1_00023ea8，返回处理结果。
// 名称：FUN_00013080
// 地址：0x13080
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

QImageIOPlugin * FUN_00013080(QImageIOPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001310e_1_00023ea8;
  QImageIOPlugin::~QImageIOPlugin(param_1);
  return param_1;
}
