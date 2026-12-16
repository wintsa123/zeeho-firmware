// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3fd502
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__future_base::_State_baseV2>::allocator(std::allocator<std::__future_base::_State_baseV2>
   const&) */

allocator * std::allocator<std::__future_base::_State_baseV2>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::__future_base::_State_baseV2>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
