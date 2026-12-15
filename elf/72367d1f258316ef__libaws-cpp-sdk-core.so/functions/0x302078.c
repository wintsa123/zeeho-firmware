// 功能：通过过程链接表转发对 Aws::Utils::Outcome::IsSuccess 的调用。
// 名称：IsSuccess
// 地址：0x302078
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
IsSuccess(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this)

{
  IsSuccess(this);
  return;
}
