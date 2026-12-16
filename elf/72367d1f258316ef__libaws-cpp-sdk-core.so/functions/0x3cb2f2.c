// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Client::AWSAuthBearerSigner,void>
// 地址：0x3cb2f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr<Aws::Client::AWSAuthBearerSigner,
   void>(std::shared_ptr<Aws::Client::AWSAuthBearerSigner>&&) */

shared_ptr<Aws::Client::AWSAuthSigner> * __thiscall
std::shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr<Aws::Client::AWSAuthBearerSigner,void>
          (shared_ptr<Aws::Client::AWSAuthSigner> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Client::AWSAuthBearerSigner>&>(param_1);
  __shared_ptr<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Client::AWSAuthBearerSigner,void>
            ((__shared_ptr<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
