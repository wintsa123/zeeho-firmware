// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x17bb44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::~shared_ptr() */

shared_ptr<AlibabaCloud::OSS::CredentialsProvider> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::~shared_ptr
          (shared_ptr<AlibabaCloud::OSS::CredentialsProvider> *this)

{
  __shared_ptr<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this
            );
  return this;
}
