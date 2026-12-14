// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFontEngineFT::~QFontEngineFT，操作全局量 PTR_FUN_0001c6fc_1_00033a84，返回处理结果。
// 名称：FUN_0001c6fc
// 地址：0x1c6fc
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QFontEngineFT * FUN_0001c6fc(QFontEngineFT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001c6fc_1_00033a84;
  QFontEngineFT::~QFontEngineFT(param_1);
  return param_1;
}
