// 功能：实现 dm_sm_update_keys：设置、写入或发送数据；调用 FUN_0025dcec、FUN_0025da88、FUN_0025dd60、FUN_0025dba4、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_update_keys
// 地址：0x25e440
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_update_keys(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_0025dcec();
  if (*piVar2 != 0) {
    FUN_0025da88(*piVar2 + 0x14,param_3);
  }
  if (*(short *)(param_2 + 4) == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar3 = FUN_0025dd60(param_1,1);
    if (iVar1 == __stack_chk_guard) {
      FUN_0025dba4(iVar3 + 0x14,param_2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
