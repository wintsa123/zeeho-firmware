// 功能：GetObjectRequest：设置 Process。
// 名称：setProcess
// 地址：0x1f2f2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::setProcess(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectRequest::setProcess(GetObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xec),param_1);
  return;
}
