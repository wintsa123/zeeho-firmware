// 功能：DownloadObjectRequest：设置 UnmodifiedSinceConstraint。
// 名称：setUnmodifiedSinceConstraint
// 地址：0x212d7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::setUnmodifiedSinceConstraint(std::__cxx11::string
   const&) */

void __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::setUnmodifiedSinceConstraint
          (DownloadObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x128),param_1);
  return;
}
