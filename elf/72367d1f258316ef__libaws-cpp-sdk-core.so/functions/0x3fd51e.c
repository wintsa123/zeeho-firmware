// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3fd51e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<std::__future_base::_State_baseV2>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<std::__future_base::_State_baseV2>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<std::__future_base::_State_baseV2>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<std::__future_base::_State_baseV2>,true> *this)

{
  allocator<std::__future_base::_State_baseV2>::~allocator
            ((allocator<std::__future_base::_State_baseV2> *)this);
  return this;
}
