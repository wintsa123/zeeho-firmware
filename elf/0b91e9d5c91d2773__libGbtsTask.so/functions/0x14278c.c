// 功能：实现 CsrBtSppAppDataIndHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、handleSppDataInd、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppAppDataIndHandler
// 地址：0x14278c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppDataIndHandler(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x30);
  puVar2 = (undefined2 *)CsrPmemAlloc(4);
  *puVar2 = 5;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_1 + 0x2e);
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x14),0x10b,puVar2);
  handleSppDataInd(param_1,iVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 8));
  return;
}
