// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00040c02，使用字符串 "digest.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00040c1c
// 地址：0x40c1c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00040c1c(void)

{
  int iVar1;

  iVar1 = FUN_00029df8(0x18,"digest.c",0x7f);
  if (iVar1 != 0) {
    FUN_00040c02(iVar1);
  }
  return iVar1;
}
