// 功能：CopyObjectRequest：设置 CopySource。
// 名称：setCopySource
// 地址：0x1de2ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectRequest::setCopySource(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CopyObjectRequest::setCopySource
          (CopyObjectRequest *this,string *param_1,string *param_2)

{
  std::__cxx11::string::operator=((string *)(this + 0x90),param_1);
  std::__cxx11::string::operator=((string *)(this + 0xa8),param_2);
  return;
}
