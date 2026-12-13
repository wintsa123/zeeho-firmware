// 功能：功能未能确认；可见对 mnt_context_is_nomtab、mnt_new_lock 的调用。
// 名称：mnt_context_get_lock
// 地址：0x28710
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_get_lock(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar1 = mnt_context_is_nomtab(), iVar1 != 0)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    uVar2 = FUN_000286d4(param_1);
    iVar3 = mnt_new_lock(uVar2,0);
    *(int *)(param_1 + 0x58) = iVar3;
    iVar1 = 0;
    if (iVar3 != 0) {
      mnt_lock_block_signals(iVar3,1);
      iVar1 = *(int *)(param_1 + 0x58);
    }
  }
  return iVar1;
}
