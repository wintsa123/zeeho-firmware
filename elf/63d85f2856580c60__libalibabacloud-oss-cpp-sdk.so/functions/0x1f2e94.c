// 功能：GetObjectRequest：设置 UnmodifiedSinceConstraint。
// 名称：setUnmodifiedSinceConstraint
// 地址：0x1f2e94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::setUnmodifiedSinceConstraint(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectRequest::setUnmodifiedSinceConstraint
          (GetObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xbc),param_1);
  return;
}
