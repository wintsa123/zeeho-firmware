// 功能：实现 sm_lock_acl：执行同步、等待或加解锁操作；调用 dm_acl_open、__stack_chk_fail，根据条件分支处理。
// 名称：sm_lock_acl
// 地址：0x269e98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_lock_acl(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_open(param_1,0,0,param_2,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 2);
  }
  return;
}
