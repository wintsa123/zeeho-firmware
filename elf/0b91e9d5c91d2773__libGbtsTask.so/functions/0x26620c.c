// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dm_acl_is_connected、dm_sm_acl_timeout_security、dm_acl_idle_timeout_change、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0026620c
// 地址：0x26620c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026620c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if ((*(char *)(param_1 + 0x4a) == '\0') && (iVar2 = dm_acl_is_connected(), iVar2 != 0)) {
    uVar3 = dm_sm_acl_timeout_security(param_1);
    if (iVar1 == __stack_chk_guard) {
      dm_acl_idle_timeout_change(param_1,uVar3,0x13);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
