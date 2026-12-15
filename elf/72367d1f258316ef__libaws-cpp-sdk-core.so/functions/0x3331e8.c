// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<Aws::Client::XmlErrorMarshaller>,void>
// 地址：0x3331e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::XmlErrorMarshaller, Aws::Deleter<Aws::Client::XmlErrorMarshaller>
   >::unique_ptr<Aws::Deleter<Aws::Client::XmlErrorMarshaller>,
   void>(Aws::Client::XmlErrorMarshaller*) */

unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>> *
__thiscall
std::unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
unique_ptr<Aws::Deleter<Aws::Client::XmlErrorMarshaller>,void>
          (unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
           *this,XmlErrorMarshaller *param_1)

{
  __uniq_ptr_impl<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
  __uniq_ptr_impl((__uniq_ptr_impl<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
                   *)this,param_1);
  return this;
}
