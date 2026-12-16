// 功能：构造 QDistanceField 对象。
// 名称：QDistanceField
// 地址：0x41b517ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::QDistanceField(QRawFont const&, unsigned int, bool) */

QDistanceField * __thiscall
QDistanceField::QDistanceField(QDistanceField *this,QRawFont *param_1,uint param_2,bool param_3)

{
  *(undefined4 *)this = 0;
  setGlyph(this,param_1,param_2,param_3);
  return this;
}
