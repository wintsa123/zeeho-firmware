// 功能：GeneratePresignedUrlRequest：设置 ContentMd5。
// 名称：setContentMd5
// 地址：0x1e63b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::setContentMd5(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::setContentMd5
          (GeneratePresignedUrlRequest *this,string *param_1)

{
  char *pcVar1;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *this_00;
  string *this_01;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  this_00 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)ObjectMetaData::HttpMetaData_abi_cxx11_((ObjectMetaData *)(this + 0x34));
  pcVar1 = Http::CONTENT_MD5;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
  this_01 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[](this_00,asStack_2c);
  std::__cxx11::string::operator=(this_01,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
