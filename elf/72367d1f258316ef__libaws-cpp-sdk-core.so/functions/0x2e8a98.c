// 功能：通过过程链接表转发对 Aws::Utils::Outcome::operator= 的调用。
// 名称：operator=
// 地址：0x2e8a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
operator=(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,Outcome *param_1)

{
  operator=(this,param_1);
  return;
}
