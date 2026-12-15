// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true>
// 地址：0x2f886c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true>
          (tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this)

{
  tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true>(this);
  return;
}
