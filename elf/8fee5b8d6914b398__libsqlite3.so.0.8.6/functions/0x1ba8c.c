// 功能：将调用转发给外部函数 open64。
// 名称：open64
// 地址：0x1ba8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}
