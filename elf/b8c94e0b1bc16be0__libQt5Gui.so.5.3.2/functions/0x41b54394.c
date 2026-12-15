// 功能：构造 QFontEngineMultiQPA 对象。
// 名称：QFontEngineMultiQPA
// 地址：0x41b54394
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMultiQPA::QFontEngineMultiQPA(QFontEngine*, int) */

QFontEngineMultiQPA * __thiscall
QFontEngineMultiQPA::QFontEngineMultiQPA(QFontEngineMultiQPA *this,QFontEngine *param_1,int param_2)

{
  QFontEngine *local_1c;
  int iStack_18;

  local_1c = param_1;
  iStack_18 = param_2;
  QFontEngineMulti::QFontEngineMulti((QFontEngineMulti *)this,2);
  *(undefined ***)this = &PTR_FUN_41b549ac_1_41bf24d4;
  *(undefined4 **)(this + 0x8c) = &QListData::shared_null;
  *(int *)(this + 0x90) = param_2;
  this[0x94] = (QFontEngineMultiQPA)0x0;
  local_1c = (QFontEngine *)&QArrayData::shared_null;
  FUN_41ad6cfe(this + 0x8c,&local_1c);
  FUN_41ad6ade(&local_1c);
  init(this,param_1);
  return this;
}
