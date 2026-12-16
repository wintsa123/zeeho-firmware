// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0xbf73e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE(int) */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
          (__normal_iterator<char*,std::__cxx11::string> *this,int param_1)

{
  undefined4 local_10;
  char *local_c;

  local_c = *(char **)this;
  *(char **)this = local_c + 1;
  __normal_iterator((__normal_iterator<char*,std::__cxx11::string> *)&local_10,&local_c);
  return local_10;
}
