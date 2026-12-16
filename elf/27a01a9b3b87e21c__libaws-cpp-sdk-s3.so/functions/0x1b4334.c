// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x1b4334
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
::operator()(function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
             *this)

{
  operator()(this);
  return;
}
