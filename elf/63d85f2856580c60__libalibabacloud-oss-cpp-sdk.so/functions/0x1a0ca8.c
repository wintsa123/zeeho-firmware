// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x1a0ca8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::shared_ptr(std::shared_ptr<AlibabaCloud::OSS::HttpResponse>
   const&) */

shared_ptr<AlibabaCloud::OSS::HttpResponse> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::shared_ptr
          (shared_ptr<AlibabaCloud::OSS::HttpResponse> *this,shared_ptr *param_1)

{
  __shared_ptr<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
