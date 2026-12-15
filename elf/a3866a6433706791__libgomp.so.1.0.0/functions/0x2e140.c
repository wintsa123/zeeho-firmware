// 功能：实现 acc_wait_all_async：执行同步、等待或加解锁操作；调用 FUN_00019fd8、coprocessor_movefromRt，使用字符串 "invalid async argument: %d"，根据条件分支处理，读写参数对象字段。
// 名称：acc_wait_all_async
// 地址：0x2e140
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_wait_all_async(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (1 < param_1 + 2U && param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("invalid async argument: %d",param_1);
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) == 0) ||
     (iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no device active");
  }
                    /* WARNING: Could not recover jumptable at 0x0002e16e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x80))();
  return;
}
