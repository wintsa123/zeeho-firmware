// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x2f9a7a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<2u, std::chrono::duration<long long, std::ratio<60ll, 1ll> >
   >::_Tuple_impl(std::_Tuple_impl<2u, std::chrono::duration<long long, std::ratio<60ll, 1ll> > >&&)
    */

_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>> * __thiscall
std::_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>::_Tuple_impl
          (_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>> *this,
          _Tuple_impl *param_1)

{
  type *ptVar1;
  duration *pdVar2;

  ptVar1 = (type *)_M_head(param_1);
  pdVar2 = forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>>(ptVar1);
  _Head_base<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>,false>::
  _Head_base<std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
            ((_Head_base<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>,false> *)this,
             pdVar2);
  return this;
}
