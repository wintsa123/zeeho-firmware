// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrAmInitCfmSend
// 地址：0x297d10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmInitCfmSend(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(6);
  *puVar1 = 0x8000;
  puVar1[1] = param_3;
  puVar1[2] = *(undefined2 *)(param_1 + 0x14);
  CsrSchedMessagePut(param_2,0x60c,puVar1);
  return;
}
