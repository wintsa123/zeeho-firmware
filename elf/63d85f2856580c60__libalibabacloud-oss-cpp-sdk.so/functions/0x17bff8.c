// 功能：构造 OssObjectRequest 对象。
// 名称：OssObjectRequest
// 地址：0x17bff8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::OssObjectRequest(AlibabaCloud::OSS::OssObjectRequest const&)
    */

OssObjectRequest * __thiscall
AlibabaCloud::OSS::OssObjectRequest::OssObjectRequest
          (OssObjectRequest *this,OssObjectRequest *param_1)

{
  OssRequest::OssRequest((OssRequest *)this,(OssRequest *)param_1);
  *(undefined ***)this = &PTR__OssObjectRequest_00272fe4;
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  std::__cxx11::string::string((string *)(this + 0x78),(string *)(param_1 + 0x78));
  return this;
}
