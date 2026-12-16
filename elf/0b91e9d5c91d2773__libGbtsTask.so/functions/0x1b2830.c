// 功能：调用 CsrBtCmControlIndMsgSend 发送指示消息。
// 名称：CsrBtCmRfcModemStatusIndHandler
// 地址：0x1b2830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcModemStatusIndHandler(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint local_20;
  int local_1c;

  iVar3 = *param_1;
  local_1c = __stack_chk_guard;
  local_20 = *(ushort *)(iVar3 + 4) | 0x20000;
  iVar1 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_20);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
    uVar2 = *(uint *)(iVar1 + 0x24);
    bVar4 = 1 < uVar2;
    if (uVar2 != 2) {
      bVar4 = uVar2 != 5;
    }
    if (!bVar4 || (uVar2 == 2 || uVar2 == 6)) {
      if (*(int *)(iVar1 + 0xa8) == 0) {
        *(int *)(iVar1 + 0xa8) = iVar3;
        *param_1 = 0;
      }
      else {
        CsrPmemFree();
        *(int *)(iVar1 + 0xa8) = iVar3;
        *param_1 = 0;
      }
    }
    else {
      CsrBtCmControlIndMsgSend(iVar1,*(undefined1 *)(iVar3 + 6),*(undefined1 *)(iVar3 + 7));
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
