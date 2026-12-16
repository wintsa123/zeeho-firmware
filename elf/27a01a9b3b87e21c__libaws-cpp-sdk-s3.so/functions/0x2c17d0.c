// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Client::S3ErrorMarshaller,void>
// 地址：0x2c17d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSErrorMarshaller>::shared_ptr<Aws::Client::S3ErrorMarshaller,
   void>(std::shared_ptr<Aws::Client::S3ErrorMarshaller>&&) */

shared_ptr<Aws::Client::AWSErrorMarshaller> * __thiscall
std::shared_ptr<Aws::Client::AWSErrorMarshaller>::shared_ptr<Aws::Client::S3ErrorMarshaller,void>
          (shared_ptr<Aws::Client::AWSErrorMarshaller> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Client::S3ErrorMarshaller>&>(param_1);
  __shared_ptr<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Client::S3ErrorMarshaller,void>
            ((__shared_ptr<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
