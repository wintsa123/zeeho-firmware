// 功能：实现 CsrBtAvCloseCfmSend：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvCloseCfmSend
// 地址：0x16a350
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCloseCfmSend(int param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
                        undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  short sVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar3 + 1) = param_3;
  *(undefined1 *)((int)puVar3 + 3) = param_2;
  sVar4 = *(short *)(param_1 + 0x790);
  *puVar3 = 0x801b;
  iVar2 = __stack_chk_guard;
  if (sVar4 == -1) {
    sVar4 = *(short *)(param_1 + 0x78e);
  }
  puVar3[2] = param_4;
  puVar3[3] = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(sVar4,puVar3);
  return;
}
