// 功能：实现 CsrBtCmSdcCloseIndMsgSend：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSdcCloseIndMsgSend
// 地址：0x1b4f4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcCloseIndMsgSend
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar3 + 1) = param_2;
  iVar2 = __stack_chk_guard;
  puVar3[6] = param_5;
  puVar3[7] = param_6;
  *puVar3 = 0x8105;
  *(undefined4 *)(puVar3 + 2) = param_3;
  *(undefined4 *)(puVar3 + 4) = param_4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104);
  return;
}
