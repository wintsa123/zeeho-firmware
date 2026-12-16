// 功能：ObjectMetaData：检查是否具有 Header。
// 名称：hasHeader
// 地址：0x20595a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::hasHeader(std::__cxx11::string const&) const */

undefined4 __thiscall
AlibabaCloud::OSS::ObjectMetaData::hasHeader(ObjectMetaData *this,string *param_1)

{
  undefined4 uVar1;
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
  uVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_10,(_Rb_tree_const_iterator *)&local_c);
  return uVar1;
}
