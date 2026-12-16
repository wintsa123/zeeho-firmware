// 功能：实现 CsrBtAvStartCfmSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvStartCfmSend
// 地址：0x16a2c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvStartCfmSend(int param_1,uint param_2,undefined1 param_3,undefined2 param_4,
                        undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined1 uVar4;
  short sVar5;
  undefined8 uVar6;

  iVar1 = __stack_chk_guard;
  uVar6 = CsrPmemAlloc(10);
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  puVar2 = (undefined2 *)uVar6;
  if (param_2 < 4) {
    iVar3 = param_2 << 7;
  }
  *puVar2 = 0x801a;
  if (param_2 < 4) {
    uVar4 = *(undefined1 *)(param_1 + ((iVar3 + param_2 * -0x10) - param_2) * 4 + 0x1b3);
  }
  else {
    uVar4 = 0;
  }
  *(undefined1 *)((int)puVar2 + 3) = param_3;
  *(char *)(puVar2 + 2) = (char)param_2;
  *(undefined1 *)(puVar2 + 1) = uVar4;
  sVar5 = *(short *)(param_1 + 0x790);
  puVar2[3] = param_4;
  iVar3 = __stack_chk_guard;
  if (sVar5 == -1) {
    sVar5 = *(short *)(param_1 + 0x78e);
  }
  puVar2[4] = param_5;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(sVar5,puVar2);
  return;
}
