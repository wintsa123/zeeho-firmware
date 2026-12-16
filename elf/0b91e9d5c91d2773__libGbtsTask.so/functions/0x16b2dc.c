// 功能：实现 CsrBtAvrcpDisconnectIndSend：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvrcpMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpDisconnectIndSend
// 地址：0x16b2dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDisconnectIndSend
               (undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
               undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar3 + 1) = param_2;
  *(undefined1 *)((int)puVar3 + 3) = param_5;
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_3;
  puVar3[3] = param_4;
  *puVar3 = 0x8004;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpMessagePut(param_1,puVar3);
  return;
}
