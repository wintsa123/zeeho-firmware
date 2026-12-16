// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
// 地址：0x2f850c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
unique_ptr<Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
          (unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
           *this,JsonErrorMarshaller *param_1)

{
  unique_ptr<Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>(this,param_1);
  return;
}
