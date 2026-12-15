// 功能：实现 CsrBccmdReqHandler：处理相关业务逻辑；调用 FUN_0029681c、CsrMessageQueuePush，根据条件分支处理，读写参数对象字段。
// 名称：CsrBccmdReqHandler
// 地址：0x2969e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdReqHandler(int param_1)

{
  if (*(short *)(param_1 + 2) == 0x100) {
    FUN_0029681c(param_1,*(undefined4 *)(param_1 + 0xc));
    return;
  }
  CsrMessageQueuePush(param_1 + 8,0x601,*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
