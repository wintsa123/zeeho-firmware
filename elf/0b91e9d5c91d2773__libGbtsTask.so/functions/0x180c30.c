// 功能：实现 CsrBtSppIdleStateSppExtendedActivateReqHandler：处理相关业务逻辑；调用 CsrMessageQueuePush、__stack_chk_fail、CsrPmemAlloc、CsrBtSppMessagePut、FUN_0017ff8c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppIdleStateSppExtendedActivateReqHandler
// 地址：0x180c30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppIdleStateSppExtendedActivateReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint local_20;

  iVar4 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x1c) == '\x01') {
    CsrMessageQueuePush(param_1 + 0x24,0x10b,*(undefined4 *)(param_1 + 0x26));
    iVar9 = __stack_chk_guard;
    *(undefined4 *)(param_1 + 0x26) = 0;
    if (iVar4 != iVar9) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar9 = *(int *)(param_1 + 0x26);
  uVar1 = *(undefined2 *)(iVar9 + 2);
  uVar2 = *(undefined2 *)(iVar9 + 4);
  *(undefined1 *)(param_1 + 0x36) = 1;
  uVar3 = *(undefined2 *)(iVar9 + 0x10);
  uVar7 = *(undefined4 *)(iVar9 + 0x14);
  *param_1 = uVar1;
  param_1[0x18] = uVar2;
  param_1[0x50] = uVar3;
  *(undefined4 *)(param_1 + 0x40) = uVar7;
  if (*(char *)((int)param_1 + 0xad) != '\0') {
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    uVar1 = *param_1;
    *puVar5 = 0x8010;
    puVar5[2] = 0xe;
    puVar5[1] = 0;
    CsrBtSppMessagePut(uVar1,puVar5);
    *(undefined1 *)((int)param_1 + 0xad) = 0;
  }
  if (*(char *)((int)param_1 + 0x39) == '\0') {
    iVar6 = *(int *)(iVar9 + 0xc);
    uVar2 = *(undefined2 *)(iVar9 + 8);
    uVar1 = *(undefined2 *)(iVar9 + 6);
    *(int *)(param_1 + 0x32) = iVar6;
    param_1[0x34] = uVar2;
    param_1[0x35] = uVar1;
    uVar10 = *(undefined4 *)(iVar6 + 10);
    uVar7 = *(undefined4 *)(iVar6 + 0xe);
    uVar8 = *(undefined4 *)(iVar6 + 0x12);
    *(undefined4 *)((int)param_1 + 0x6d) = *(undefined4 *)(iVar6 + 6);
    *(undefined4 *)((int)param_1 + 0x71) = uVar10;
    *(undefined4 *)((int)param_1 + 0x75) = uVar7;
    *(undefined4 *)((int)param_1 + 0x79) = uVar8;
    FUN_0017ff8c(param_1);
    param_1[0x16] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)(param_1 + 7) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 2;
    FUN_001801f0(param_1);
    local_20 = (local_20 >> 8 & 0xff) << 8;
    CsrBtCmConnectAcceptReq_struct
              (param_1[2],*(undefined4 *)(iVar9 + 0x14),param_1[0x18],0,
               *(undefined1 *)(param_1 + 0x17),param_1[0x50],0,0,
               *(undefined1 *)((int)param_1 + 0xaf),*(undefined1 *)(param_1 + 0x58),0xfa,0,local_20)
    ;
    CsrBtCmPutMessageDownstream();
    if (*(int *)(iVar9 + 0xc) != 0) {
      CsrPmemFree();
    }
    *(undefined4 *)(iVar9 + 0xc) = 0;
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
