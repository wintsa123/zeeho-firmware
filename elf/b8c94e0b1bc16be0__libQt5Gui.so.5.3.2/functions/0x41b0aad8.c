// 功能：QFont：设置 StyleHint。
// 名称：setStyleHint
// 地址：0x41b0aad8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setStyleHint(QFont::StyleHint, QFont::StyleStrategy) */

void __thiscall QFont::setStyleHint(QFont *this,uint param_2,uint param_3)

{
  int iVar1;

  if ((((*(uint *)(this + 4) & 0xc) == 0) || (*(byte *)(*(int *)this + 0x1a) != param_2)) ||
     (*(ushort *)(*(int *)this + 0x18) != param_3)) {
    detach(this);
    iVar1 = *(int *)this;
    *(char *)(iVar1 + 0x1a) = (char)param_2;
    *(short *)(iVar1 + 0x18) = (short)param_3;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0xc;
  }
  return;
}
