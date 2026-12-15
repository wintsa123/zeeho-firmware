// 功能：实现 CsrBtScModeReqHandler：处理相关业务逻辑；调用 CsrBtScStopBondableTimer、CsrSchedTimerSet、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，操作全局量 DAT_0018392d，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScModeReqHandler
// 地址：0x1839c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScModeReqHandler(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  if (*(byte *)(param_1 + 4) < 2) {
    iVar5 = *(int *)(param_1 + 0x20);
    bVar1 = *(byte *)(iVar5 + 8);
    if ((bVar1 < 3) &&
       ((*(byte *)(param_1 + 0x140) != bVar1 ||
        (*(byte *)(param_1 + 0x136) != *(byte *)(param_1 + 0x140))))) {
      *(byte *)(param_1 + 0x140) = bVar1;
      if (*(int *)(iVar5 + 4) == 0) {
        *(undefined1 *)(param_1 + 0x136) = *(undefined1 *)(iVar5 + 8);
        CsrBtScStopBondableTimer(param_1);
      }
      else {
        CsrBtScStopBondableTimer(param_1);
        uVar3 = CsrSchedTimerSet(*(undefined4 *)(iVar5 + 4),&DAT_0018392d,CSR_BT_SC_IFACEQUEUE,
                                 param_1);
        *(undefined4 *)(param_1 + 0x138) = uVar3;
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      *puVar4 = 0x8012;
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(iVar5 + 8);
      CsrSchedMessagePut(*(undefined2 *)(param_1 + 2),0x102,puVar4);
      uVar3 = 1;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
