// 功能：实现 dm_sm_is_ulp_keys_secure_connection：检查条件或比较数据并返回判断结果；调用 FUN_0025dcec、__stack_chk_fail，根据条件分支处理。
// 名称：dm_sm_is_ulp_keys_secure_connection
// 地址：0x25e4d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_is_ulp_keys_secure_connection(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_0025dcec();
  uVar3 = 0;
  if (*piVar2 != 0) {
    uVar3 = (*(ushort *)(*piVar2 + 0x14) & 0xf) >> 3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
