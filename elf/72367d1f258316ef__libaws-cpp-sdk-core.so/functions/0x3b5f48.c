// 功能：Outcome：执行赋值操作。
// 名称：operator=
// 地址：0x3b5f48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&&) */

Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>> *
__thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
operator=(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  if (this != (Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)param_1) {
    ptVar1 = std::move<std::shared_ptr<Aws::Http::HttpResponse>&>((shared_ptr *)param_1);
    std::shared_ptr<Aws::Http::HttpResponse>::operator=
              ((shared_ptr<Aws::Http::HttpResponse> *)this,(shared_ptr *)ptVar1);
    ptVar2 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)(param_1 + 8));
    Client::AWSError<Aws::Client::CoreErrors>::operator=
              ((AWSError<Aws::Client::CoreErrors> *)(this + 8),(AWSError *)ptVar2);
    this[0xb4] = *(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                   *)(param_1 + 0xb4);
    ptVar3 = std::move<unsigned_int&>((uint *)(param_1 + 0xb8));
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)ptVar3;
  }
  return this;
}
