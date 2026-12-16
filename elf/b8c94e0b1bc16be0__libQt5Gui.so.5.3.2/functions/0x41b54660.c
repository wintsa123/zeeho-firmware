// 功能：实现 minRightBearing：处理相关业务逻辑；调用 QFontEngineQPA::minRightBearing、extractHeaderField、FUN_41b54b2c、QVariant::~QVariant，返回处理结果。
// 名称：minRightBearing
// 地址：0x41b54660
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::minRightBearing() const */

undefined4 __thiscall QFontEngineQPA::minRightBearing(QFontEngineQPA *this)

{
  undefined4 uVar1;
  QVariant aQStack_20 [16];

  extractHeaderField((QFontEngineQPA *)aQStack_20,*(undefined4 *)(this + 0x88),0xd);
  uVar1 = FUN_41b54b2c(aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
