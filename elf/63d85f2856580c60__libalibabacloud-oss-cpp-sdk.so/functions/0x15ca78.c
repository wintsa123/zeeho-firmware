// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<unsigned_int*>
// 地址：0x15ca78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<unsigned_int*>(uint *param_1,uint *param_2)

{
  __destroy<unsigned_int*>(param_1,param_2);
  return;
}
