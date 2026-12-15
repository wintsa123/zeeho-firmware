// 功能：通过过程链接表转发对 Aws::Utils::Outcome::SetRetryCount 的调用。
// 名称：SetRetryCount
// 地址：0x2f3d84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
SetRetryCount(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
              *this,uint param_1)

{
  SetRetryCount(this,param_1);
  return;
}
