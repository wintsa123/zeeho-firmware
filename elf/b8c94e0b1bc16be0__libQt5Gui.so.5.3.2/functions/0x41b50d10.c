// 功能：构造 QDistanceField 对象。
// 名称：QDistanceField
// 地址：0x41b50d10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::QDistanceField(QDistanceFieldData*) */

QDistanceField * __thiscall
QDistanceField::QDistanceField(QDistanceField *this,QDistanceFieldData *param_1)

{
  *(QDistanceFieldData **)this = param_1;
  if (param_1 != (QDistanceFieldData *)0x0) {
    FUN_41ade9bc(param_1);
  }
  return this;
}
