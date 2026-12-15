// 功能：通过过程链接表转发对 Aws::Utils::Outcome::Outcome 的调用。
// 名称：Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>&,0>
// 地址：0x3049c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>&,0>
          (Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           *this,AWSError *param_1)

{
  Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>&,0>(this,param_1);
  return;
}
