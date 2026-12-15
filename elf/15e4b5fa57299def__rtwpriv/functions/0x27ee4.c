// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000a640、FUN_0002f8f4，使用字符串 "libc_malloc"，根据条件分支处理，返回处理结果。
// 名称：FUN_00027ee4
// 地址：0x27ee4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00027ee4(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0000a640(0,param_1,3,0x22,0xffffffff,0);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else if (iVar1 != 0) {
    FUN_0002f8f4(0x53564d41,0,iVar1,param_1,"libc_malloc");
  }
  return iVar1;
}
