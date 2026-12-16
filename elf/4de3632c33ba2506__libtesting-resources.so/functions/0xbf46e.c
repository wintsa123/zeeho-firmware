// 功能：把 vector<string> 中每个字符串经 posix::StrDup 复制后逐一插入 Arguments 的 char* 向量。
// 名称：AddArguments<std::__cxx11::string>
// 地址：0xbf46e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::Arguments::AddArguments<std::__cxx11::string
   >(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > const&) */

void __thiscall
testing::internal::Arguments::AddArguments<std::__cxx11::string>(Arguments *this,vector *param_1)

{
  bool bVar1;
  char *pcVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_28 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                       ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1
                       );
  while( true ) {
    local_24 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          param_1);
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_28,(__normal_iterator *)&local_24);
    if (!bVar1) break;
    local_18 = std::vector<char*,std::allocator<char*>>::end
                         ((vector<char*,std::allocator<char*>> *)this);
    local_1c = __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::
               operator-((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                         &local_18,1);
    __gnu_cxx::__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::
    __normal_iterator<char**>
              ((__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> *)&local_20,
               (__normal_iterator *)&local_1c);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator->((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_28);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    local_14[0] = posix::StrDup(pcVar2);
    std::vector<char*,std::allocator<char*>>::insert
              ((vector<char*,std::allocator<char*>> *)this,local_20,local_14);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_28);
  }
  return;
}
