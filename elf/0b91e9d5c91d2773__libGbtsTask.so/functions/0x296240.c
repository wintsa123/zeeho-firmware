// 功能：实现 CsrHciDiscardSavedMessages：处理相关业务逻辑；调用 CsrMessageQueuePop、CsrHciFreeDownstreamMessageContents、CsrPmemFree，包含循环遍历，读写参数对象字段。
// 名称：CsrHciDiscardSavedMessages
// 地址：0x296240
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciDiscardSavedMessages(int param_1)

{
  int iVar1;
  undefined1 auStack_e [2];
  undefined4 local_c;

  while (iVar1 = CsrMessageQueuePop(param_1 + 0x14,auStack_e,&local_c), iVar1 != 0) {
    CsrHciFreeDownstreamMessageContents(0x600,local_c);
    CsrPmemFree(local_c);
  }
  return;
}
