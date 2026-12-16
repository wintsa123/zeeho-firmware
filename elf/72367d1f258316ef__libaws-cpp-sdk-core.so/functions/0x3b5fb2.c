// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b5fb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&&) */

Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>> *
__thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
Outcome(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
        *this,Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  ptVar1 = std::move<std::shared_ptr<Aws::Http::HttpResponse>&>((shared_ptr *)param_1);
  std::shared_ptr<Aws::Http::HttpResponse>::shared_ptr
            ((shared_ptr<Aws::Http::HttpResponse> *)this,(shared_ptr *)ptVar1);
  ptVar2 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)(param_1 + 8));
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 8),(AWSError *)ptVar2);
  this[0xb4] = *(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *)(param_1 + 0xb4);
  ptVar3 = std::move<unsigned_int&>((uint *)(param_1 + 0xb8));
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)ptVar3;
  return this;
}
