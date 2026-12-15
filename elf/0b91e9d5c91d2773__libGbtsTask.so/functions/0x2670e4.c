// 功能：实现 sm_af_bond_cfm_fail：处理相关业务逻辑；调用 dm_acl_close、FUN_00266ed8、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_af_bond_cfm_fail
// 地址：0x2670e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_bond_cfm_fail(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = __stack_chk_guard;
  dm_acl_close(param_1,0,5,0x4000);
  if (param_2 == (undefined1 *)0x0) {
    uVar2 = 0x1f;
  }
  else {
    uVar2 = *param_2;
  }
  FUN_00266ed8(param_1 + 8,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
