// 功能：构造 QFont 对象。
// 名称：QFont
// 地址：0x41b09d80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::QFont(QString const&, int, int, bool) */

QFont * __thiscall QFont::QFont(QFont *this,QString *param_1,int param_2,int param_3,bool param_4)

{
  QFontPrivate *this_00;
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;

  this_00 = operator_new(0x48);
  QFontPrivate::QFontPrivate(this_00);
  FUN_41b0bd90(this,this_00);
  if (param_2 < 1) {
    param_2 = 0xc;
    *(undefined4 *)(this + 4) = 1;
  }
  else {
    *(undefined4 *)(this + 4) = 3;
  }
  if (param_3 < 0) {
    param_3 = 0x32;
  }
  else {
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x30;
  }
  if (param_4) {
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x20;
  }
  QString::operator=((QString *)(*(int *)this + 4),param_1);
  iVar1 = *(int *)this;
  uVar2 = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(iVar1 + 0x14) = 0xbf800000;
  *(byte *)(iVar1 + 0x1b) = *(byte *)(iVar1 + 0x1b) & 0x80 | (byte)param_3 & 0x7f;
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) & 0xfc | param_4;
  return this;
}
