// 功能：实现 CsrAbcspTxMsgTaken：处理相关业务逻辑；读写参数对象字段。
// 名称：CsrAbcspTxMsgTaken
// 地址：0x33710
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspTxMsgTaken(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2 + *(int *)(param_1 + 8);
  return;
}
