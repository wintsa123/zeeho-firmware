// 功能：实现 CsrBtAvStatusIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvStatusIndSend
// 地址：0x169df0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvStatusIndSend(int param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  if ((*(short *)(param_1 + 0x790) == -1) ||
     (*(short *)(param_1 + 0x78e) == *(short *)(param_1 + 0x790))) {
    return;
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(10);
  *(undefined1 *)(puVar4 + 1) = param_4;
  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 0x78e);
  puVar4[2] = param_2;
  puVar4[3] = param_3;
  *puVar4 = 0x8010;
  puVar4[4] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  CsrBtAvMessagePut(*(undefined2 *)(param_1 + 0x790),puVar4);
  return;
}
