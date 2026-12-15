// 功能：通过过程链接表转发对 std::__pair_get::__const_get 的调用。
// 名称：__const_get<std::thread::id_const,std::thread>
// 地址：0x15c148
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

id * std::__pair_get<0u>::__const_get<std::thread::id_const,std::thread>(pair *param_1)

{
  id *piVar1;

  piVar1 = __const_get<std::thread::id_const,std::thread>(param_1);
  return piVar1;
}
