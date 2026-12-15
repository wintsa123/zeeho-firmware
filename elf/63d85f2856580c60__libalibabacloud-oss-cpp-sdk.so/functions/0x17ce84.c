// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,void>
// 地址：0x17ce84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,
   void>(std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>&&) */

shared_ptr<AlibabaCloud::OSS::CredentialsProvider> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::
shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,void>
          (shared_ptr<AlibabaCloud::OSS::CredentialsProvider> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>&>(param_1);
  __shared_ptr<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,void>
            ((__shared_ptr<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this
             ,(__shared_ptr *)ptVar1);
  return this;
}
