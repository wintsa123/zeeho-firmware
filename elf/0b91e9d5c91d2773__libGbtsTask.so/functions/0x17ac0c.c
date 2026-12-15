// 功能：检查免提连接状态，允许时发出 BINP 请求，否则构造类型 0x801c、状态 3 的确认消息。
// 名称：CsrBtHfActivatedBtInputReqHandler
// 地址：0x17ac0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHfActivatedBtInputReqHandler(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;

  piVar4 = *(int **)(_DAT_0017ac90 + 0x17ac18 + _DAT_0017ac94);
  iVar5 = *(int *)(param_1 + 8);
  iVar2 = *piVar4;
  if (((*(char *)(param_1 + 6) == '\x01') &&
      (iVar3 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
      *(char *)(iVar3 + 0xf) == '\x01')) && (*(byte *)(iVar3 + 4) - 2 < 2)) {
    if (iVar2 == *piVar4) {
      (*(code *)PTR_CsrBtHfAtBinpSend_0046abc4)(param_1,*(undefined4 *)(iVar5 + 8));
      return;
    }
  }
  else {
    puVar1 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar3 = *piVar4;
    uVar6 = *(undefined4 *)(iVar5 + 4);
    *puVar1 = 0x801c;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 2) = uVar6;
    puVar1[6] = 3;
    if (iVar2 == iVar3) {
      (*(code *)PTR_CsrSchedMessagePut_00469564)(*param_1,0x10e);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
