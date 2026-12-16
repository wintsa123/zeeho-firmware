// 功能：实现 dm_sm_get_enc_key：查询、读取或获取所需数据；调用 FUN_0025deec、__stack_chk_fail，根据条件分支处理。
// 名称：dm_sm_get_enc_key
// 地址：0x25e064
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_get_enc_key(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  int local_c;

  local_c = __stack_chk_guard;
  iVar1 = FUN_0025deec(&local_10,2,param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_10;
  }
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
