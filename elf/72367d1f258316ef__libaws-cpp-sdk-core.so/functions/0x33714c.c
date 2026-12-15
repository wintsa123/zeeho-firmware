// 功能：原样返回传入的 this。
// 名称：GetResult
// 地址：0x33714c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >::GetResult() const */

Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>> *
__thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
GetResult(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this)

{
  return this;
}
