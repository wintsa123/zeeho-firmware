// 功能：析构 Outcome 对象。
// 名称：~Outcome
// 地址：0x3adb3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >::~Outcome() */

Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>> *
__thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
~Outcome(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
         *this)

{
  Client::AWSError<Aws::Client::CoreErrors>::~AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 8));
  std::shared_ptr<Aws::Http::HttpResponse>::~shared_ptr((shared_ptr<Aws::Http::HttpResponse> *)this)
  ;
  return this;
}
