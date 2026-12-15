// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098b08、FUN_00080ec8，根据条件分支处理。
// 名称：FUN_00097786
// 地址：0x97786
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097786(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_00098b08();
  if (iVar1 < 0) {
    FUN_00080ec8(in_r3);
  }
  return;
}
