// 功能：构造 MultiCopyObjectRequest 对象。
// 名称：MultiCopyObjectRequest
// 地址：0x1923b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest(AlibabaCloud::OSS::MultiCopyObjectRequest
   const&) */

MultiCopyObjectRequest * __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest
          (MultiCopyObjectRequest *this,MultiCopyObjectRequest *param_1)

{
  OssResumableBaseRequest::OssResumableBaseRequest
            ((OssResumableBaseRequest *)this,(OssResumableBaseRequest *)param_1);
  *(undefined ***)this = &PTR__MultiCopyObjectRequest_00274c40;
  std::__cxx11::string::string((string *)(this + 0xf8),(string *)(param_1 + 0xf8));
  std::__cxx11::string::string((string *)(this + 0x110),(string *)(param_1 + 0x110));
  std::__cxx11::string::string((string *)(this + 0x128),(string *)(param_1 + 0x128));
  ObjectMetaData::ObjectMetaData
            ((ObjectMetaData *)(this + 0x140),(ObjectMetaData *)(param_1 + 0x140));
  return this;
}
