// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Client::AWSErrorMarshaller*&>
// 地址：0x33422e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, Aws::Client::AWSErrorMarshaller*,
   false>::_Head_base<Aws::Client::AWSErrorMarshaller*&>(Aws::Client::AWSErrorMarshaller*&) */

_Head_base<0u,Aws::Client::AWSErrorMarshaller*,false> * __thiscall
std::_Head_base<0u,Aws::Client::AWSErrorMarshaller*,false>::
_Head_base<Aws::Client::AWSErrorMarshaller*&>
          (_Head_base<0u,Aws::Client::AWSErrorMarshaller*,false> *this,AWSErrorMarshaller **param_1)

{
  AWSErrorMarshaller **ppAVar1;

  ppAVar1 = forward<Aws::Client::AWSErrorMarshaller*&>((type *)param_1);
  *(AWSErrorMarshaller **)this = *ppAVar1;
  return this;
}
