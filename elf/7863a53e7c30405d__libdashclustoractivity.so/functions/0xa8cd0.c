// 功能：通过过程链接表转发对 QLayout::setContentsMargins 的调用。
// 名称：setContentsMargins
// 地址：0xa8cd0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QLayout::setContentsMargins(int param_1,int param_2,int param_3,int param_4)

{
  setContentsMargins(param_1,param_2,param_3,param_4);
  return;
}
