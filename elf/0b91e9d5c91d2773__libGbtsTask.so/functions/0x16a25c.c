// 功能：实现 CsrBtAvOpenCfmSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvOpenCfmSend
// 地址：0x16a25c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvOpenCfmSend(int param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
                       undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  short sVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar3 + 1) = param_2;
  *(undefined1 *)((int)puVar3 + 3) = param_3;
  sVar4 = *(short *)(param_1 + 0x790);
  *puVar3 = 0x8019;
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
