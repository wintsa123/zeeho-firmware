// 功能：通过过程链接表转发对 __gnu_cxx::operator- 的调用。
// 名称：operator-
// 地址：0x15eeb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  operator-(param_1,param_2);
  return;
}
