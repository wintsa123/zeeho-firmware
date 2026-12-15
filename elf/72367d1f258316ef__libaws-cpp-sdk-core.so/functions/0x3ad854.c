// 功能：析构 _Tuple_impl 对象。
// 名称：~_Tuple_impl
// 地址：0x3ad854
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::function<void ()> >::~_Tuple_impl() */

_Tuple_impl<0u,std::function<void()>> * __thiscall
std::_Tuple_impl<0u,std::function<void()>>::~_Tuple_impl
          (_Tuple_impl<0u,std::function<void()>> *this)

{
  _Head_base<0u,std::function<void()>,false>::~_Head_base
            ((_Head_base<0u,std::function<void()>,false> *)this);
  return this;
}
