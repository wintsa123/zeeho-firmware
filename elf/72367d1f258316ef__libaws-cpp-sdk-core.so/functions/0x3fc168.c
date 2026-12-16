// 功能：释放 ClientBootstrapCallbackData：先析构对象（含其 std::function/promise），再调 aws_mem_release。
// 名称：Delete<Aws::Crt::Io::ClientBootstrapCallbackData>
// 地址：0x3fc168
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   Aws::Crt::Delete<Aws::Crt::Io::ClientBootstrapCallbackData>(Aws::Crt::Io::ClientBootstrapCallbackData*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Io::ClientBootstrapCallbackData>
               (ClientBootstrapCallbackData *param_1,aws_allocator *param_2)

{
  Io::ClientBootstrapCallbackData::~ClientBootstrapCallbackData(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
