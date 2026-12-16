// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrAmAudioPathAddSinkReq_struct
// 地址：0x297c78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAudioPathAddSinkReq_struct
               (undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,
               undefined1 param_5,undefined4 param_6)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar1 = 2;
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 4) = param_3;
  *(undefined4 *)(puVar1 + 6) = param_4;
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined4 *)(puVar1 + 10) = param_6;
  return;
}
