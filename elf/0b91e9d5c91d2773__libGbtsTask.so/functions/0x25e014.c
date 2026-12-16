// 功能：实现 dm_sm_get_csrk：查询、读取或获取所需数据；调用 FUN_0025deec、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_get_csrk
// 地址：0x25e014
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_get_csrk(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = FUN_0025deec(&local_18,4,param_2);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, local_18 != (undefined4 *)0x0)) {
    uVar2 = 1;
    uVar3 = local_18[1];
    uVar4 = local_18[2];
    uVar5 = local_18[3];
    *param_1 = *local_18;
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    param_1[3] = uVar5;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
