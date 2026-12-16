// 功能：构造 PutObjectRequest 对象。
// 名称：PutObjectRequest
// 地址：0x17c1e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest(AlibabaCloud::OSS::PutObjectRequest const&)
    */

PutObjectRequest * __thiscall
AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest
          (PutObjectRequest *this,PutObjectRequest *param_1)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,(OssObjectRequest *)param_1);
  *(undefined ***)this = &PTR__PutObjectRequest_00274740;
  std::shared_ptr<std::iostream>::shared_ptr
            ((shared_ptr<std::iostream> *)(this + 0x90),(shared_ptr *)(param_1 + 0x90));
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x98),(ObjectMetaData *)(param_1 + 0x98))
  ;
  return this;
}
