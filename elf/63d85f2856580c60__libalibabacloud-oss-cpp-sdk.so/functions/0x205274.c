// 功能：实现 CRC64：处理相关业务逻辑；调用 AlibabaCloud::OSS::ObjectMetaData::CRC64、allocator、std::__cxx11::string::string、find、end，使用字符串 "x-oss-hash-crc64ecma"，根据条件分支处理，返回处理结果。
// 名称：CRC64
// 地址：0x205274
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::CRC64() const */

ulonglong __thiscall AlibabaCloud::OSS::ObjectMetaData::CRC64(ObjectMetaData *this)

{
  int iVar1;
  char *__nptr;
  ulonglong uVar2;
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"x-oss-hash-crc64ecma",aaStack_34);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(this + 0x18),asStack_4c);
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x18));
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_50,(_Rb_tree_const_iterator *)&local_30)
  ;
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"x-oss-hash-crc64ecma",aaStack_14);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x18),asStack_2c);
    __nptr = (char *)std::__cxx11::string::c_str();
    uVar2 = strtoull(__nptr,(char **)0x0,10);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return uVar2;
}
