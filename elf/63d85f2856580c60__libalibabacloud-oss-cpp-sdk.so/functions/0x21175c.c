// 功能：实现 SetCopySource：复制、移动或整理数据；调用 AlibabaCloud::OSS::UploadPartCopyRequest::SetCopySource，返回处理结果。
// 名称：SetCopySource
// 地址：0x21175c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::SetCopySource(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::SetCopySource
          (UploadPartCopyRequest *this,string *param_1,string *param_2)

{
  std::__cxx11::string::operator=((string *)(this + 0xa8),param_1);
  std::__cxx11::string::operator=((string *)(this + 0xc0),param_2);
  return;
}
