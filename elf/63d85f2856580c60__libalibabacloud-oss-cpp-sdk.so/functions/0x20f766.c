// 功能：构造 SetBucketRefererRequest 对象。
// 名称：SetBucketRefererRequest
// 地址：0x20f766
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketRefererRequest::SetBucketRefererRequest(std::__cxx11::string const&,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > const&, bool) */

SetBucketRefererRequest * __thiscall
AlibabaCloud::OSS::SetBucketRefererRequest::SetBucketRefererRequest
          (SetBucketRefererRequest *this,string *param_1,vector *param_2,bool param_3)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketRefererRequest_00274a08;
  this[0x74] = (SetBucketRefererRequest)param_3;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x78),
             param_2);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
