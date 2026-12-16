// 功能：构造 CompleteMultipartUploadRequest 对象。
// 名称：CompleteMultipartUploadRequest
// 地址：0x1dc330
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest(std::__cxx11::string
   const&, std::__cxx11::string const&, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > const&, std::__cxx11::string const&) */

CompleteMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest
          (CompleteMultipartUploadRequest *this,string *param_1,string *param_2,vector *param_3,
          string *param_4)

{
  uint uVar1;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__CompleteMultipartUploadRequest_002738b8;
  std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
            ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             (this + 0x90),param_3);
  std::__cxx11::string::string((string *)(this + 0x9c),param_4);
  std::__cxx11::string::string((string *)(this + 0xb4));
  this[0xcc] = (CompleteMultipartUploadRequest)0x0;
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0xd0));
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
