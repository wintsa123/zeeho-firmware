// 功能：实现 CsrTmBlueCoreActivateTransportCfmHandler：处理相关业务逻辑；调用 CsrBccmdRestoreMessageHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrTmBlueCoreActivateTransportCfmHandler
// 地址：0x296bd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreActivateTransportCfmHandler(int param_1)

{
  if (*(short *)(*(int *)(param_1 + 0xc) + 2) == 0) {
    *(undefined1 *)(param_1 + 3) = 1;
    CsrBccmdRestoreMessageHandler();
  }
  return;
}
