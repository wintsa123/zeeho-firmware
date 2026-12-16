// 功能：实现 CsrAbcspCrcBlock：处理相关业务逻辑；调用 CsrAbcspCrcInit、CsrAbcspCrcUpdate、CsrAbcspCrcReverse。
// 名称：CsrAbcspCrcBlock
// 地址：0x30770
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspCrcBlock(undefined4 param_1,undefined4 param_2)

{
  undefined2 local_12;

  CsrAbcspCrcInit(&local_12);
  CsrAbcspCrcUpdate(&local_12,param_1,param_2);
  CsrAbcspCrcReverse(local_12);
  return;
}
