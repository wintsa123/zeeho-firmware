// 功能：QFont：设置 Capitalization。
// 名称：setCapitalization
// 地址：0x41b0b148
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setCapitalization(QFont::Capitalization) */

void __thiscall QFont::setCapitalization(QFont *this,uint param_2)

{
  uint uVar1;

  if ((-1 < *(int *)(this + 4) << 0x13) || (uVar1 = capitalization(this), uVar1 != param_2)) {
    QFontPrivate::detachButKeepEngineData(this);
    *(byte *)(*(int *)this + 0x38) =
         *(byte *)(*(int *)this + 0x38) & 0x1f | (byte)((param_2 & 7) << 5);
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x1000;
  }
  return;
}
