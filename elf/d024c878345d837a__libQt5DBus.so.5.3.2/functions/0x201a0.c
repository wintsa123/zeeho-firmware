// 功能：通过过程链接表转发对 QString::number 的调用。
// 名称：number
// 地址：0x201a0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::number(ulonglong param_1,int param_2)

{
  number(param_1,param_2);
  return;
}
