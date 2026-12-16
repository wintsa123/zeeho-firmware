// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Auth::S3ExpressSignerProvider,void>
// 地址：0x2c17aa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::shared_ptr<Aws::Auth::S3ExpressSignerProvider,
   void>(std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>&&) */

shared_ptr<Aws::Auth::AWSAuthSignerProvider> * __thiscall
std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::
shared_ptr<Aws::Auth::S3ExpressSignerProvider,void>
          (shared_ptr<Aws::Auth::AWSAuthSignerProvider> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>&>(param_1);
  __shared_ptr<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Auth::S3ExpressSignerProvider,void>
            ((__shared_ptr<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
