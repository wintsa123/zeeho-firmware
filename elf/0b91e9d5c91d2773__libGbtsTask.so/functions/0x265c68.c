// 功能：实现 sm_af_bond_req：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、dm_sm_current_link_key_acceptable、__android_log_print、FUN_00264c10，使用字符串 "sm_af_bond_req"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：sm_af_bond_req
// 地址：0x265c68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_bond_req(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = dm_sm_current_link_key_acceptable(param_1 + 8,0);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"sm_af_bond_req");
    iVar2 = dm_sm_current_link_key_acceptable(param_1 + 8,0);
  }
  if (iVar2 == 0) {
    uVar3 = 4;
    *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x29) = 0;
  }
  else {
    FUN_00264c10(*(undefined2 *)(param_1 + 4));
    uVar3 = 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
