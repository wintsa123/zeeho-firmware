// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrAmIssueBccmdStreamSyncEndpoints
// 地址：0x298700
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmIssueBccmdStreamSyncEndpoints(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)CsrPmemAlloc(4);
  *puVar1 = (char)param_1;
  puVar1[1] = (char)((uint)param_1 >> 8);
  puVar1[2] = (char)param_2;
  puVar1[3] = (char)((uint)param_2 >> 8);
  CsrBccmdWriteReqSend(CSR_AM_IFACEQUEUE,0x5062,0,4,puVar1);
  return;
}
