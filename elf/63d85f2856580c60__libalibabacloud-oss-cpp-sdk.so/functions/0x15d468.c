// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<std::pair<char,char>*>
// 地址：0x15d468
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<std::pair<char,char>*>(pair *param_1,pair *param_2)

{
  __destroy<std::pair<char,char>*>(param_1,param_2);
  return;
}
