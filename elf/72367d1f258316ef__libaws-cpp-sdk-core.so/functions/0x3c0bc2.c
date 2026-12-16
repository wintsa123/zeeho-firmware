// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3c0bc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::function<void ()> >::_Tuple_impl(std::_Tuple_impl<0u,
   std::function<void ()> >&&) */

_Tuple_impl<0u,std::function<void()>> * __thiscall
std::_Tuple_impl<0u,std::function<void()>>::_Tuple_impl
          (_Tuple_impl<0u,std::function<void()>> *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  function *pfVar2;

  ptVar1 = (type *)_M_head(param_1);
  pfVar2 = forward<std::function<void()>>(ptVar1);
  _Head_base<0u,std::function<void()>,false>::_Head_base<std::function<void()>>
            ((_Head_base<0u,std::function<void()>,false> *)this,pfVar2);
  return this;
}
