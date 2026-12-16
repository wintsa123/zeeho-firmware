// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__future_base::_State_baseV2>
// 地址：0x3fd842
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<std::__future_base::_State_baseV2>::construct<std::__future_base::_State_baseV2>(std::__future_base::_State_baseV2*)
    */

void __thiscall
__gnu_cxx::new_allocator<std::__future_base::_State_baseV2>::
construct<std::__future_base::_State_baseV2>
          (new_allocator<std::__future_base::_State_baseV2> *this,_State_baseV2 *param_1)

{
  _State_baseV2 *this_00;

  this_00 = operator_new(0x14,param_1);
  std::__future_base::_State_baseV2::_State_baseV2(this_00);
  return;
}
