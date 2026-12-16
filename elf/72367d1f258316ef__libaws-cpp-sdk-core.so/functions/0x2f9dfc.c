// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::shared_ptr<Aws::Crt::Auth::Credentials>(*)(std::_Any_data_const&)>
// 地址：0x2f9dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<std::shared_ptr<Aws::Crt::Auth::Credentials>(*)(std::_Any_data_const&)>
               (_func_shared_ptr__Any_data_ptr *param_1,_func_shared_ptr__Any_data_ptr *param_2)

{
  swap<std::shared_ptr<Aws::Crt::Auth::Credentials>(*)(std::_Any_data_const&)>(param_1,param_2);
  return;
}
