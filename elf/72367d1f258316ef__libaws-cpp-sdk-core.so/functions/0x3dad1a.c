// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3dad1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >::_Tuple_impl() */

_Tuple_impl<1u,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>> *this)

{
  _Head_base<1u,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true>::_Head_base
            ((_Head_base<1u,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true> *)this);
  return this;
}
