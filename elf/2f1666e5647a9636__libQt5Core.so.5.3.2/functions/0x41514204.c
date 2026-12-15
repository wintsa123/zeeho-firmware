// 功能：QTimeLine：设置 FrameRange。
// 名称：setFrameRange
// 地址：0x41514204
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setFrameRange(int, int) */

void __thiscall QTimeLine::setFrameRange(QTimeLine *this,int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(int *)(iVar1 + 0x5c) = param_1;
  *(int *)(iVar1 + 0x60) = param_2;
  return;
}
