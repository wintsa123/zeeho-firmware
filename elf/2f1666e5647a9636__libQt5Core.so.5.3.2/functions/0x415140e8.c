// 功能：QTimeLine：设置 LoopCount。
// 名称：setLoopCount
// 地址：0x415140e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setLoopCount(int) */

void __thiscall QTimeLine::setLoopCount(QTimeLine *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x68) = param_1;
  return;
}
