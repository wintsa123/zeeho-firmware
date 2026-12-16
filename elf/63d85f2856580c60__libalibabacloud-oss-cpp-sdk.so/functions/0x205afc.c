// 功能：实现 toHeaderCollection[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ObjectMetaData::toHeaderCollection_abi_cxx11_、map、begin、end、allocator，使用字符串 "x-oss-meta-"，包含循环遍历，返回处理结果。
// 名称：toHeaderCollection[abi:cxx11]
// 地址：0x205afc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::toHeaderCollection[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::ObjectMetaData::toHeaderCollection_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int iVar1;
  string *psVar2;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r1;
  string asStack_44 [24];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  allocator aaStack_1c [4];
  string *local_18;
  int local_14;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_10;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_c;

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  local_c = in_r1 + 0x18;
  local_20 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin(local_c);
  local_24 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_c);
  while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_20,
                                 (_Rb_tree_const_iterator *)&local_24), iVar1 != 0) {
    local_18 = (string *)
               std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_20);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,local_18);
    std::__cxx11::string::operator=(psVar2,local_18 + 0x18);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_20);
  }
  local_10 = in_r1;
  local_28 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin(in_r1);
  local_2c = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_10);
  while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_28,
                                 (_Rb_tree_const_iterator *)&local_2c), iVar1 != 0) {
    local_14 = std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_28);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"x-oss-meta-",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    std::__cxx11::string::append(asStack_44);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_44);
    std::__cxx11::string::operator=(psVar2,(string *)(local_14 + 0x18));
    std::__cxx11::string::~string(asStack_44);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_28);
  }
  return in_r0;
}
