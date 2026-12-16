// 功能：实现 CsrAmInitReqBusyHandler：初始化、分配或创建对象并建立所需关联；调用 CsrAmInitCfmSend、CsrAmFreeDownstreamMessageContents，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmInitReqBusyHandler
// 地址：0x297e7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmInitReqBusyHandler(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if ((*(ushort *)(param_1 + 0x12) < 7) || (*(ushort *)(param_1 + 0x14) < 0x1761)) {
    CsrAmInitCfmSend(param_1,*(undefined2 *)(iVar1 + 2),1);
  }
  else {
    CsrAmInitCfmSend(param_1,*(undefined2 *)(iVar1 + 2),0);
  }
  CsrAmFreeDownstreamMessageContents(0x60c,iVar1);
  return;
}
