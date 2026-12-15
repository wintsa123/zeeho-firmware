// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
// 地址：0x2f46c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
tuple<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
          (tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this,AWSErrorMarshaller **param_1,Deleter *param_2)

{
  tuple<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
            (this,param_1,param_2);
  return;
}
