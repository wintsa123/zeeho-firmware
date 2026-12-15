// 功能：实现 ascent：处理相关业务逻辑；调用 QFontEngineQPA::ascent、extractHeaderField、FUN_41b54b2c、QVariant::~QVariant、VectorFloatToSignedFixed，返回处理结果。
// 名称：ascent
// 地址：0x41b5455a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::ascent() const */

undefined4 __thiscall QFontEngineQPA::ascent(QFontEngineQPA *this)

{
  undefined4 uVar1;
  QVariant aQStack_20 [16];

  extractHeaderField((QFontEngineQPA *)aQStack_20,*(undefined4 *)(this + 0x88),5);
  uVar1 = FUN_41b54b2c(aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  uVar1 = VectorFloatToSignedFixed(uVar1,0x20,6);
  return uVar1;
}
