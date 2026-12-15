// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFontEngineFT::Glyph::~Glyph、operator_delete，根据条件分支处理。
// 名称：FUN_00020fd6
// 地址：0x20fd6
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_00020fd6(Glyph *param_1)

{
  if (param_1 == (Glyph *)0x0) {
    return;
  }
  QFontEngineFT::Glyph::~Glyph(param_1);
  operator_delete(param_1);
  return;
}
