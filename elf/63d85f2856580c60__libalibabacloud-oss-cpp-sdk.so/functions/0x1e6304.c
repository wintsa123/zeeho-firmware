// 功能：GeneratePresignedUrlRequest：设置 Bucket。
// 名称：setBucket
// 地址：0x1e6304
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::setBucket(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::setBucket
          (GeneratePresignedUrlRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}
