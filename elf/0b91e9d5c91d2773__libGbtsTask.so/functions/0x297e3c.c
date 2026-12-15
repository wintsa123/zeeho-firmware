// 功能：将调用转交给 CsrAmFreeDownstreamMessageContents。
// 名称：CsrAmDiscardMessage
// 地址：0x297e3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmDiscardMessage(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CsrAmFreeDownstreamMessageContents(0x60c,*(undefined4 *)(param_1 + 8),param_3,param_4,param_4);
  return;
}
