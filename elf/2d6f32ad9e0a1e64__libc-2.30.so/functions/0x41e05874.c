// 功能：将 FUN_41e0569c() 写入 DAT_41e633f8。
// 名称：setusershell
// 地址：0x41e05874
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setusershell(void)

{
  DAT_41e633f8 = FUN_41e0569c();
  return;
}
