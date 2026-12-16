// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088644、FUN_00080d04，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00095f16
// 地址：0x95f16
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095f16(void)

{
  int iVar1;
  undefined4 in_r3;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = FUN_00088644(2,2,0);
  if ((iVar1 < 0) && (iVar1 = FUN_00088644(0x11,2,0), iVar1 < 0)) {
    FUN_00080d04(10,2,0,in_r3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00095f42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
