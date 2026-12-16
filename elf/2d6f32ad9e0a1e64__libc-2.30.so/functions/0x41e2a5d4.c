// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e2ab74，操作全局量 DAT_41e620c8、DAT_41e611c4，根据条件分支处理。
// 名称：FUN_41e2a5d4
// 地址：0x41e2a5d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2a5d4(void)

{
  int iVar1;

  iVar1 = FUN_41e2ab74();
  if (iVar1 != 0) {
    DAT_41e620c8 = &DAT_41e611c4;
  }
  return;
}
