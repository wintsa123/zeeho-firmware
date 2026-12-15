// 功能：构造 Outcome 对象。
// 名称：Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>&,0>
// 地址：0x3b6a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>&,
   0>(Aws::Client::AWSError<Aws::Client::CoreErrors>&) */

Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>> *
__thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>&,0>
          (Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           *this,AWSError *param_1)

{
  AWSError *pAVar1;

  std::shared_ptr<Aws::Http::HttpResponse>::shared_ptr((shared_ptr<Aws::Http::HttpResponse> *)this);
  pAVar1 = std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((type *)param_1);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 8),pAVar1);
  this[0xb4] = (Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                )0x0;
  *(undefined4 *)(this + 0xb8) = 0;
  return this;
}
