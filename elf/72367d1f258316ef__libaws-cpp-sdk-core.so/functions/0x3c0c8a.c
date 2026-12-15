// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<std::function<void()>>
// 地址：0x3c0c8a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::function<void ()> >::_Tuple_impl<std::function<void ()>
   >(std::function<void ()>&&) */

_Tuple_impl<0u,std::function<void()>> * __thiscall
std::_Tuple_impl<0u,std::function<void()>>::_Tuple_impl<std::function<void()>>
          (_Tuple_impl<0u,std::function<void()>> *this,function *param_1)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void()>>((type *)param_1);
  _Head_base<0u,std::function<void()>,false>::_Head_base<std::function<void()>>
            ((_Head_base<0u,std::function<void()>,false> *)this,pfVar1);
  return this;
}
