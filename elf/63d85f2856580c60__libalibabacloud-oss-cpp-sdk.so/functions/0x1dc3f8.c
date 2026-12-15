// 功能：CompleteMultipartUploadRequest：设置 PartList。
// 名称：setPartList
// 地址：0x1dc3f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::setPartList(std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > const&) */

void __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::setPartList
          (CompleteMultipartUploadRequest *this,vector *param_1)

{
  std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::operator=
            ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             (this + 0x90),param_1);
  return;
}
