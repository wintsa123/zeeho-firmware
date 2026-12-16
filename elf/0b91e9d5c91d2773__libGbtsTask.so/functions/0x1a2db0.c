// 功能：实现 CsrBtCmSmBondingReqHandler：处理相关业务逻辑；调用 isCacheParamsKnown、dm_sm_bonding_req、CsrBtCmDmLocalQueueHandler、CsrBtCmDmWriteCacheParamsDirect、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmBondingReqHandler
// 地址：0x1a2db0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmBondingReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined2 local_2a;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  iVar2 = *param_1;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)((int)param_1 + 0x5ba);
  local_1c = __stack_chk_guard;
  puVar3 = (undefined4 *)(iVar2 + 4);
  local_2a = 0;
  local_2c = 0;
  local_2b = 0;
  iVar1 = isCacheParamsKnown(param_1,*puVar3,*(undefined4 *)(iVar2 + 8),&local_2a,&local_2c,
                             &local_2b);
  if (iVar1 == 0) {
    param_1[3] = 0x2d;
    local_24 = *puVar3;
    uStack_20 = *(undefined4 *)(iVar2 + 8);
    local_28[0] = 0;
    dm_sm_bonding_req(local_28,0);
    CsrBtCmDmLocalQueueHandler();
  }
  else {
    param_1[3] = 0x2e;
    CsrBtCmDmWriteCacheParamsDirect
              (param_1,*puVar3,*(undefined4 *)(iVar2 + 8),local_2a,local_2c,local_2b,4,0x38);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
