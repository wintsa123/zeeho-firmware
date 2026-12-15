// 功能：实现 CsrBtSppIdleStateSppExtendedConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrMessageQueuePush、__stack_chk_fail、CsrPmemAlloc、CsrBtSppMessagePut、FUN_00180338，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppIdleStateSppExtendedConnectReqHandler
// 地址：0x180f28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppIdleStateSppExtendedConnectReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x1c) == '\x01') {
    CsrMessageQueuePush(param_1 + 0x24,0x10b,*(undefined4 *)(param_1 + 0x26));
    iVar6 = __stack_chk_guard;
    *(undefined4 *)(param_1 + 0x26) = 0;
    if (iVar2 != iVar6) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar6 = *(int *)(param_1 + 0x26);
  if (param_1[0x11] == 0) {
    uVar1 = *(undefined2 *)(iVar6 + 2);
    param_1[0x2f] = *(undefined2 *)(iVar6 + 0x1a);
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(iVar6 + 0xc);
    *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(iVar6 + 0xe);
    *(undefined1 *)((int)param_1 + 0x3b) = *(undefined1 *)(iVar6 + 0xd);
    uVar4 = *(undefined4 *)(iVar6 + 0x14);
    uVar5 = *(undefined4 *)(iVar6 + 0x18);
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(iVar6 + 0x10);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    param_1[0x22] = (short)uVar5;
    uVar4 = *(undefined4 *)(iVar6 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(param_1 + 10) = uVar4;
    uVar1 = *(undefined2 *)(iVar6 + 0x1c);
    *(undefined1 *)(param_1 + 0x2e) = 1;
    param_1[0x11] = 1;
    param_1[0x51] = uVar1;
    if (*(char *)((int)param_1 + 0xad) != '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(6);
      uVar1 = *param_1;
      puVar3[1] = 0;
      *puVar3 = 0x8010;
      puVar3[2] = 0xe;
      CsrBtSppMessagePut(uVar1,puVar3);
      *(undefined1 *)((int)param_1 + 0xad) = 0;
    }
    if (iVar2 == __stack_chk_guard) {
      FUN_00180338(param_1);
      return;
    }
  }
  else {
    FUN_00180260(param_1,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8),0,0,
                 *(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                 (short)*(undefined4 *)(iVar6 + 0x18),3,0xe);
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
