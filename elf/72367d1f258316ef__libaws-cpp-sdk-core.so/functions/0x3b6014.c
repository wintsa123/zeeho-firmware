// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b6014
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >::Outcome() */

Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>> *
__thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
Outcome(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
        *this)

{
  std::shared_ptr<Aws::Http::HttpResponse>::shared_ptr((shared_ptr<Aws::Http::HttpResponse> *)this);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 8));
  this[0xb4] = (Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                )0x0;
  *(undefined4 *)(this + 0xb8) = 0;
  return this;
}
