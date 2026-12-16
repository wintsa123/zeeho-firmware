// 功能：构造 CompleteMultipartUploadRequest 对象。
// 名称：CompleteMultipartUploadRequest
// 地址：0x1dc28c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

CompleteMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest
          (CompleteMultipartUploadRequest *this,string *param_1,string *param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
            ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)&local_14);
  CompleteMultipartUploadRequest(this,param_1,param_2,(vector *)&local_14);
  std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~vector
            ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)&local_14);
  return this;
}
