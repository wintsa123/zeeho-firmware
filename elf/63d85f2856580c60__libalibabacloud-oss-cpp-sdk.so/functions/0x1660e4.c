// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::operator= 的调用。
// 名称：operator=
// 地址：0x1660e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
operator=(__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
          *this,__uniq_ptr_impl *param_1)

{
  operator=(this,param_1);
  return;
}
