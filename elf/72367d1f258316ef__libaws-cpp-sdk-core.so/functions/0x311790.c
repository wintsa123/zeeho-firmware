// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::__future_base::_State_baseV2>
// 地址：0x311790
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<std::__future_base::_State_baseV2>(allocator *param_1)

{
  allocator<std::__future_base::_State_baseV2>(param_1);
  return;
}
