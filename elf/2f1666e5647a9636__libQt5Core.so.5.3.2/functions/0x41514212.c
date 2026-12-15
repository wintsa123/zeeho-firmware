// 功能：QTimeLine：设置 UpdateInterval。
// 名称：setUpdateInterval
// 地址：0x41514212
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setUpdateInterval(int) */

void __thiscall QTimeLine::setUpdateInterval(QTimeLine *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 100) = param_1;
  return;
}
