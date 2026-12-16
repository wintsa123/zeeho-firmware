// 功能：实现 Header：处理相关业务逻辑；调用 AlibabaCloud::OSS::HttpMessage::Header、find、end、std::__cxx11::string::string，根据条件分支处理，返回处理结果。
// 名称：Header
// 地址：0x1d9468
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::Header(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::HttpMessage::Header(string *param_1)

{
  int iVar1;
  int in_r1;
  string *in_r2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(in_r1 + 4),in_r2);
  local_c = std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(in_r1 + 4));
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_10,(_Rb_tree_const_iterator *)&local_c);
  if (iVar1 == 0) {
    std::__cxx11::string::string(param_1);
  }
  else {
    iVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_10);
    std::__cxx11::string::string(param_1,(string *)(iVar1 + 0x18));
  }
  return param_1;
}
