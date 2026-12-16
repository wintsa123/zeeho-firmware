// 功能：QTimeLine：设置 StartFrame。
// 名称：setStartFrame
// 地址：0x415141f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setStartFrame(int) */

void __thiscall QTimeLine::setStartFrame(QTimeLine *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x5c) = param_1;
  return;
}
