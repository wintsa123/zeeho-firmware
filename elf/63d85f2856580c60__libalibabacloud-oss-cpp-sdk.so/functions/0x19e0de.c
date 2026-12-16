// 功能：OssResumableBaseRequest：设置 CheckpointDir。
// 名称：setCheckpointDir
// 地址：0x19e0de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setCheckpointDir(std::__cxx11::wstring const&) */

void __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::setCheckpointDir
          (OssResumableBaseRequest *this,wstring *param_1)

{
  std::__cxx11::wstring::operator=((wstring *)(this + 0xa4),param_1);
  std::__cxx11::string::clear();
  return;
}
