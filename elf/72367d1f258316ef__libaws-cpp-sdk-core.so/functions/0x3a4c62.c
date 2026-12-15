// 功能：按 key 在 Profile 的配置项 map（+0x160）中查找，命中返回对应 value，否则返回空字符串。
// 名称：GetValue
// 地址：0x3a4c62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::GetValue(std::__cxx11::string const&) const */

string * Aws::Config::Profile::GetValue(string *param_1)

{
  int iVar1;
  int in_r1;
  string *in_r2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(in_r1 + 0x160),in_r2);
  local_c = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(in_r1 + 0x160));
  iVar1 = std::operator==((_Rb_tree_const_iterator *)&local_10,(_Rb_tree_const_iterator *)&local_c);
  if (iVar1 == 0) {
    iVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_10);
    std::__cxx11::string::string(param_1,(string *)(iVar1 + 0x18));
  }
  else {
    std::__cxx11::string::string(param_1);
  }
  return param_1;
}
