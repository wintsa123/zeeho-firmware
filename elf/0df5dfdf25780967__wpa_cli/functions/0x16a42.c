// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016a20、FUN_000169f0，根据条件分支处理。
// 名称：FUN_00016a42
// 地址：0x16a42
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00016a42(void)

{
  int iVar1;

  iVar1 = FUN_00016a20();
  if (iVar1 == 0) {
    return;
  }
  FUN_000169f0();
  return;
}
