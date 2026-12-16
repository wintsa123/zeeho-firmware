// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrAmAudioPathReleaseIndSend
// 地址：0x297e00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAudioPathReleaseIndSend
               (int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(4);
  *puVar1 = 0x8006;
  puVar1[1] = param_2;
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 4),0x60c,puVar1,0x8006,param_4);
  return;
}
