// 功能：构造 InitiateMultipartUploadResult 对象。
// 名称：InitiateMultipartUploadResult
// 地址：0x196590
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadResult::InitiateMultipartUploadResult(AlibabaCloud::OSS::InitiateMultipartUploadResult&&)
    */

InitiateMultipartUploadResult * __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadResult::InitiateMultipartUploadResult
          (InitiateMultipartUploadResult *this,InitiateMultipartUploadResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__InitiateMultipartUploadResult_00272aac;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  return this;
}
