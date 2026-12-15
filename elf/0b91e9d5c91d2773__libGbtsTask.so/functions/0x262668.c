// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fsm_16bit_run、dm_acl_is_ble、__stack_chk_fail，操作全局量 DAT_0047f360，根据条件分支处理，包含循环遍历。
// 名称：FUN_00262668
// 地址：0x262668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00262668(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 local_22 [3];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_22[0] = param_3;
  fsm_16bit_run(&dm_acl_connection_fsm,param_1 + 0x18,param_2,param_1,local_22);
  piVar2 = (int *)p_acl_list;
  while ((piVar2 != (int *)0x0 &&
         ((iVar1 = dm_acl_is_ble(piVar2), iVar1 != 0 || (-1 < (int)((uint)DAT_0047f360 << 0x1f))))))
  {
    fsm_16bit_run(&dm_acl_connection_fsm,piVar2 + 6,0,piVar2,0);
    piVar2 = (int *)*piVar2;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
