// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
// 地址：0x3070e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
_Tuple_impl<Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
          (_Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *this,Deleter *param_1)

{
  _Tuple_impl<Aws::Deleter<Aws::Client::XmlErrorMarshaller>>(this,param_1);
  return;
}
