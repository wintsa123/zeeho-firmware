// 功能：string：插入元素。
// 名称：insert<char_const*,void>
// 地址：0x3b3708
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::__cxx11::string > std::__cxx11::string::insert<char
   const*, void>(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, char const*, char
   const*) */

undefined4 __thiscall
std::__cxx11::string::insert<char_const*,void>
          (string *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_20;
  string *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char *local_10;
  int local_c;

  local_20 = param_2;
  local_1c = this;
  local_18 = std::__cxx11::string::begin();
  local_c = __gnu_cxx::operator-((__normal_iterator *)&local_20,(__normal_iterator *)&local_18);
  std::__cxx11::string::replace(local_1c,local_20,local_20,param_3,param_4);
  iVar1 = std::__cxx11::string::_M_data();
  local_10 = (char *)(local_c + iVar1);
  __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::__normal_iterator
            ((__normal_iterator<char*,std::__cxx11::string> *)&local_14,&local_10);
  return local_14;
}
