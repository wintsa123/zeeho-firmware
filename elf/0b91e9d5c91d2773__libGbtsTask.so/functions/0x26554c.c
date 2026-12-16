// 功能：实现 dm_sm_remote_ssp_controller_support：处理相关业务逻辑；调用 FUN_00264fa4、FUN_00264e04、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_remote_ssp_controller_support
// 地址：0x26554c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_remote_ssp_controller_support(int param_1,int param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined1 local_1d;
  int local_1c;

  if (param_2 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 3;
  }
  local_1d = 0;
  *(ushort *)(param_1 + 0x48) = uVar2 | *(ushort *)(param_1 + 0x48);
  local_1c = __stack_chk_guard;
  uVar1 = FUN_00264fa4();
  FUN_00264e04(param_1,uVar1,&local_1d);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
