// 功能：GenerateRTMPSignedUrlRequest：设置 PlayList。
// 名称：setPlayList
// 地址：0x1e6860
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::setPlayList(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::setPlayList
          (GenerateRTMPSignedUrlRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x8c),param_1);
  return;
}
