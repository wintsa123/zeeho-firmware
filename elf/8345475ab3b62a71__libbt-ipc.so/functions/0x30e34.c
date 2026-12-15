// 功能：调用 usleep 并返回其结果。
// 名称：HAL_Delay_Us
// 地址：0x30e34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int HAL_Delay_Us(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
}
