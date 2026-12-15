// 功能：通过过程链接表转发对 Aws::Deleter::Deleter 的调用。
// 名称：Deleter<Aws::Client::XmlErrorMarshaller,void>
// 地址：0x2f1054
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Deleter<Aws::Client::AWSErrorMarshaller>::Deleter<Aws::Client::XmlErrorMarshaller,void>
               (Deleter *param_1)

{
  Deleter<Aws::Client::XmlErrorMarshaller,void>(param_1);
  return;
}
