// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x332e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Client::AWSErrorMarshaller*,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller> >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *
__thiscall
std::_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
::_Tuple_impl(_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
              *this)

{
  _Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *)this);
  _Head_base<0u,Aws::Client::AWSErrorMarshaller*,false>::_Head_base
            ((_Head_base<0u,Aws::Client::AWSErrorMarshaller*,false> *)this);
  return this;
}
