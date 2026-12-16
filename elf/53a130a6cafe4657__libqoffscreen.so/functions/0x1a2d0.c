// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFontEngineFT::~QFontEngineFT，操作全局量 PTR_FUN_0001a2d0_1_0002fc40，返回处理结果。
// 名称：FUN_0001a2d0
// 地址：0x1a2d0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QFontEngineFT * FUN_0001a2d0(QFontEngineFT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001a2d0_1_0002fc40;
  QFontEngineFT::~QFontEngineFT(param_1);
  return param_1;
}
