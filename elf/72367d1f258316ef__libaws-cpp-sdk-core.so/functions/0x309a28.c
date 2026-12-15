// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::Client::XmlErrorMarshaller>,void>
// 地址：0x309a28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
unique_ptr<Aws::Deleter<Aws::Client::XmlErrorMarshaller>,void>
          (unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
           *this,XmlErrorMarshaller *param_1)

{
  unique_ptr<Aws::Deleter<Aws::Client::XmlErrorMarshaller>,void>(this,param_1);
  return;
}
