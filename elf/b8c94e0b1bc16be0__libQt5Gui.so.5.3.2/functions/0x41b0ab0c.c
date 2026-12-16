// 功能：QFont：设置 StyleStrategy。
// 名称：setStyleStrategy
// 地址：0x41b0ab0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setStyleStrategy(QFont::StyleStrategy) */

void __thiscall QFont::setStyleStrategy(QFont *this,uint param_2)

{
  if ((-1 < *(int *)(this + 4) << 0x1c) || (*(ushort *)(*(int *)this + 0x18) != param_2)) {
    detach(this);
    *(short *)(*(int *)this + 0x18) = (short)param_2;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 8;
  }
  return;
}
