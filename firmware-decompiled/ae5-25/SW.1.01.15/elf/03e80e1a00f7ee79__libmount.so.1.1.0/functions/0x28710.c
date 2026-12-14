// 功能：实现 mnt_context_get_lock：执行同步、等待或加解锁操作；调用 mnt_context_is_nomtab、FUN_000286d4、mnt_new_lock、mnt_lock_block_signals，根据条件分支处理，读写参数对象字段，返回处理结果。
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
