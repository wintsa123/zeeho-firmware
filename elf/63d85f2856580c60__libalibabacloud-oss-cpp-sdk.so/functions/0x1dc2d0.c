// 功能：构造 CompleteMultipartUploadRequest 对象。
// 名称：CompleteMultipartUploadRequest
// 地址：0x1dc2d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest(std::__cxx11::string
   const&, std::__cxx11::string const&, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > const&) */

CompleteMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest
          (CompleteMultipartUploadRequest *this,string *param_1,string *param_2,vector *param_3)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  CompleteMultipartUploadRequest(this,param_1,param_2,param_3,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
