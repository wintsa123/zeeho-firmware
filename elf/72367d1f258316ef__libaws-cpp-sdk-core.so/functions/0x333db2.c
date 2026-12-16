// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>,true>
// 地址：0x333db2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Client::XmlErrorMarshaller*, Aws::Deleter<Aws::Client::XmlErrorMarshaller>
   >::tuple<Aws::Client::XmlErrorMarshaller*, Aws::Deleter<Aws::Client::XmlErrorMarshaller>, true>()
    */

tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>> * __thiscall
std::tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>,true>
          (tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
           *this)

{
  _Tuple_impl<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
  _Tuple_impl((_Tuple_impl<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
               *)this);
  return this;
}
