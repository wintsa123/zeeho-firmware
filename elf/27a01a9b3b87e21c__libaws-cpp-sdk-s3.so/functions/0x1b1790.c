// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<unsigned_char*>
// 地址：0x1b1790
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<unsigned_char*>(uchar *param_1,uchar *param_2)

{
  __destroy<unsigned_char*>(param_1,param_2);
  return;
}
