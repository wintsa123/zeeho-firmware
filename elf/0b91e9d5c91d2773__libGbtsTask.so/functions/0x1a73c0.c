// 功能：实现 CsrBtCmAlwaysMasterDevicesReqHandler：处理相关业务逻辑；调用 block、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmAlwaysMasterDevicesReqHandler
// 地址：0x1a73c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00288ac4) */
/* WARNING: Removing unreachable block (ram,0x00288ad0) */

void CsrBtCmAlwaysMasterDevicesReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *param_1;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar7 + 2);
  iVar3 = __stack_chk_guard;
  iVar5 = *(int *)(iVar7 + 8);
  param_1[0x50] = *(int *)(iVar7 + 4);
  param_1[0x51] = iVar5;
  iVar5 = __stack_chk_guard;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar7 + 0xc);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  puVar4[1] = uVar1;
  *puVar4 = 0x311;
  uVar6 = *(undefined4 *)(iVar7 + 8);
  *(int *)(puVar4 + 2) = *(int *)(iVar7 + 4);
  *(undefined4 *)(puVar4 + 4) = uVar6;
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
