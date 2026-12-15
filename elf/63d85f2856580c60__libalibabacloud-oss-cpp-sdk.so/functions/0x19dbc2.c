// 功能：OssBucketRequest：设置 Bucket。
// 名称：setBucket
// 地址：0x19dbc2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssBucketRequest::setBucket(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::OssBucketRequest::setBucket(OssBucketRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x44),param_1);
  return;
}
