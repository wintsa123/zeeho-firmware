// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::__future_base::_State_baseV2>
// 地址：0x3fdac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<std::__future_base::_State_baseV2>::destroy<std::__future_base::_State_baseV2>(std::__future_base::_State_baseV2*)
    */

void __thiscall
__gnu_cxx::new_allocator<std::__future_base::_State_baseV2>::
destroy<std::__future_base::_State_baseV2>
          (new_allocator<std::__future_base::_State_baseV2> *this,_State_baseV2 *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
