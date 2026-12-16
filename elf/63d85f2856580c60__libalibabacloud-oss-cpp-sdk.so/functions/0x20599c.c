// 功能：ObjectMetaData：移除 Header。
// 名称：removeHeader
// 地址：0x20599c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::removeHeader(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ObjectMetaData::removeHeader(ObjectMetaData *this,string *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(this + 0x18),param_1);
  local_c = std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0x18));
  iVar1 = std::operator!=((_Rb_tree_iterator *)&local_10,(_Rb_tree_iterator *)&local_c);
  if (iVar1 != 0) {
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::erase((string *)(this + 0x18));
  }
  return;
}
