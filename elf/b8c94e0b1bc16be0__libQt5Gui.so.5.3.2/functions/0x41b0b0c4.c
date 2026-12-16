// 功能：QFont：设置 LetterSpacing。
// 名称：setLetterSpacing
// 地址：0x41b0b0c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setLetterSpacing(QFont::SpacingType, float) */

void __thiscall QFont::setLetterSpacing(undefined4 param_1,QFont *this,int param_3)

{
  int iVar1;

  iVar1 = VectorFloatToSignedFixed(param_1,0x20,6);
  if (((-1 < *(int *)(this + 4) << 0x12) ||
      ((bool)(*(byte *)(*(int *)this + 0x39) & 1) != (param_3 == 1))) ||
     (iVar1 != *(int *)(*(int *)this + 0x3c))) {
    QFontPrivate::detachButKeepEngineData(this);
    *(int *)(*(int *)this + 0x3c) = iVar1;
    *(byte *)(*(int *)this + 0x39) = *(byte *)(*(int *)this + 0x39) & 0xfe | param_3 == 1;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x2000;
  }
  return;
}
