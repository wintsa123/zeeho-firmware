// 功能：调用 usleep 并返回其结果。
// 名称：direct_thread_sleep
// 地址：0x20710
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_thread_sleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
}
