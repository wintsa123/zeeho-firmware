// 功能：OssResumableBaseRequest：设置 CheckpointDir。
// 名称：setCheckpointDir
// 地址：0x19e09e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setCheckpointDir(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::setCheckpointDir
          (OssResumableBaseRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x8c),param_1);
  std::__cxx11::wstring::clear();
  return;
}
