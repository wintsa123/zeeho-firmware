// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dm_sm_is_ulp_link_authenticated、dm_sm_is_ulp_keys_secure_connection、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_00268a74
// 地址：0x268a74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00268a74(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  if (((param_2 & 4) == 0) || (iVar2 = dm_sm_is_ulp_link_authenticated(), iVar2 != 0)) {
    if (((int)(param_2 << 0x1c) < 0) &&
       (iVar2 = dm_sm_is_ulp_keys_secure_connection(param_1), iVar2 == 0)) {
      if ((param_2 & 4) == 0) {
        iVar2 = dm_sm_is_ulp_link_authenticated(param_1);
        bVar3 = iVar2 != 0;
      }
      else {
        bVar3 = false;
      }
    }
    else {
      bVar3 = true;
    }
  }
  else {
    bVar3 = false;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
