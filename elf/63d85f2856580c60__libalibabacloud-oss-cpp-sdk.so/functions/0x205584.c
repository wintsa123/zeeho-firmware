// 功能：ObjectMetaData：设置 ContentLength。
// 名称：setContentLength
// 地址：0x205584
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::setContentLength(long long) */

void AlibabaCloud::OSS::ObjectMetaData::setContentLength(longlong param_1)

{
  char *pcVar1;
  string *this;
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [24];

  pcVar1 = Http::CONTENT_LENGTH;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,pcVar1,aaStack_2c);
  this = (string *)
         std::
         map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)((int)param_1 + 0x18),asStack_44);
  std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
  std::__cxx11::string::operator=(this,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  return;
}
