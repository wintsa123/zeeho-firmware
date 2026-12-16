// 功能：构造 QRawFont 对象。
// 名称：QRawFont
// 地址：0x41b4fef8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::QRawFont(QByteArray const&, float, QFont::HintingPreference) */

QRawFont * __thiscall
QRawFont::QRawFont(QRawFont *param_2,QRawFont *this,undefined4 param_1,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x10);
  *(undefined4 **)this = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  FUN_41aefe48(puVar1 + 3);
  loadFromData(param_2,this,param_1,param_4);
  return this;
}
