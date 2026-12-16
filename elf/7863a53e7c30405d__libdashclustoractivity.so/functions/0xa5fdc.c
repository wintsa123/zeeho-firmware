// 功能：通过过程链接表转发对 QString::number 的调用。
// 名称：number
// 地址：0xa5fdc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::number(longlong param_1,int param_2)

{
  number(param_1,param_2);
  return;
}
