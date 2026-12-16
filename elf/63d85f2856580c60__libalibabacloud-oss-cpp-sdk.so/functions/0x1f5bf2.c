// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::GetVodPlaylistRequest::specialParameters_abi_cxx11_、map、allocator、std::__cxx11::string::string、std::__cxx11::to_string，使用字符串 "startTime"，返回处理结果。
// 名称：specialParameters[abi:cxx11]
// 地址：0x1f5bf2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistRequest::specialParameters[abi:cxx11]() const */

GetVodPlaylistRequest * __thiscall
AlibabaCloud::OSS::GetVodPlaylistRequest::specialParameters_abi_cxx11_(GetVodPlaylistRequest *this)

{
  string *psVar1;
  string asStack_94 [24];
  allocator aaStack_7c [4];
  string asStack_78 [24];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)this);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_94,"startTime",aaStack_7c);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)this,asStack_94);
  std::__cxx11::to_string(CONCAT44(asStack_78,asStack_78));
  std::__cxx11::string::operator=(psVar1,asStack_78);
  std::__cxx11::string::~string(asStack_78);
  std::__cxx11::string::~string(asStack_94);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,"endTime",aaStack_48);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)this,asStack_60);
  std::__cxx11::to_string(CONCAT44(asStack_44,asStack_44));
  std::__cxx11::string::operator=(psVar1,asStack_44);
  std::__cxx11::string::~string(asStack_44);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"vod",aaStack_14);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)this,asStack_2c);
  std::__cxx11::string::operator=(psVar1,"");
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
