// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<AlibabaCloud::OSS::CurlHttpClient,void>
// 地址：0x1a0b7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::HttpClient>::shared_ptr<AlibabaCloud::OSS::CurlHttpClient,
   void>(std::shared_ptr<AlibabaCloud::OSS::CurlHttpClient>&&) */

shared_ptr<AlibabaCloud::OSS::HttpClient> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::HttpClient>::shared_ptr<AlibabaCloud::OSS::CurlHttpClient,void>
          (shared_ptr<AlibabaCloud::OSS::HttpClient> *this,shared_ptr *param_1)

{
  __shared_ptr *p_Var1;

  p_Var1 = (__shared_ptr *)FUN_001a0e12(param_1);
  __shared_ptr<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<AlibabaCloud::OSS::CurlHttpClient,void>
            ((__shared_ptr<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2> *)this,p_Var1);
  return this;
}
