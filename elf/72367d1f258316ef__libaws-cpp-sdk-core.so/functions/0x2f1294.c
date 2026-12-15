// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::__future_base::_State_baseV2>
// 地址：0x2f1294
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::__future_base::_State_baseV2>::
destroy<std::__future_base::_State_baseV2>
          (new_allocator<std::__future_base::_State_baseV2> *this,_State_baseV2 *param_1)

{
  destroy<std::__future_base::_State_baseV2>(this,param_1);
  return;
}
