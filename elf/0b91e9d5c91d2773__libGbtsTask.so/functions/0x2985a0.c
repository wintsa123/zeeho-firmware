// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrAmIssueBccmdCloseSource
// 地址：0x2985a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmIssueBccmdCloseSource(undefined4 param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)CsrPmemAlloc(2);
  *puVar1 = (char)param_1;
  puVar1[1] = (char)((uint)param_1 >> 8);
  CsrBccmdWriteReqSend(CSR_AM_IFACEQUEUE,0x486b,0,2,puVar1);
  return;
}
