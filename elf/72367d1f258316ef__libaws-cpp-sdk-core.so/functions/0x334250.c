// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x334250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Client::JsonErrorMarshaller*,
   Aws::Deleter<Aws::Client::JsonErrorMarshaller> >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>> *
__thiscall
std::
_Tuple_impl<0u,Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
_Tuple_impl(_Tuple_impl<0u,Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
            *this)

{
  _Tuple_impl<1u,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<Aws::Client::JsonErrorMarshaller>> *)this);
  _Head_base<0u,Aws::Client::JsonErrorMarshaller*,false>::_Head_base
            ((_Head_base<0u,Aws::Client::JsonErrorMarshaller*,false> *)this);
  return this;
}
