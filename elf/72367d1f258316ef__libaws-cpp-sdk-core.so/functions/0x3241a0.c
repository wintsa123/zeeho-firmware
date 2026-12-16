// 功能：遍历 map 中各键值对，依次调用单参数版本追加到查询字符串
// 名称：AddQueryStringParameter
// 地址：0x3241a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::AddQueryStringParameter(std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

void __thiscall Aws::Http::URI::AddQueryStringParameter(URI *this,map *param_1)

{
  int iVar1;
  string *psVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_c;

  local_c = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)param_1;
  local_14 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)param_1);
  local_18 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_c);
  while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_14,
                                 (_Rb_tree_const_iterator *)&local_18), iVar1 != 0) {
    local_10 = std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_14);
    psVar2 = (string *)std::__cxx11::string::c_str();
    AddQueryStringParameter((char *)this,psVar2);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_14);
  }
  return;
}
