// 功能：通过过程链接表转发对 QString::number 的调用。
// 名称：number
// 地址：0xa37f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::number(double param_1,char param_2,int param_3)

{
  number(param_1,param_2,param_3);
  return;
}
