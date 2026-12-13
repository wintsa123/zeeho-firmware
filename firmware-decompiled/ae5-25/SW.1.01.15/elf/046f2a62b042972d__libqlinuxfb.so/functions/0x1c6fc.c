// 功能：功能未能确认；可见对 QFontEngineFT 的调用。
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
