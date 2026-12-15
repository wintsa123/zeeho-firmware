// 功能：通过过程链接表转发对 Aws::Client::operator<< 的调用。
// 名称：operator<<
// 地址：0x31008c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ostream * Aws::Client::operator<<(ostream *param_1,AWSError *param_2)

{
  ostream *poVar1;

  poVar1 = operator<<(param_1,param_2);
  return poVar1;
}
