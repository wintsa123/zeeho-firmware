// 功能：字符串查找替换：用 3a13ac/3a141a 在 [begin,end) 中定位匹配子串，找到后用迭代器区间替换为指定字符串。
// 名称：FUN_0039fa44
// 地址：0x39fa44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039fa44(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  char cVar2;
  __normal_iterator *p_Var3;
  char *pcVar4;
  type *ptVar5;
  __normal_iterator<char*,std::__cxx11::string> *this;
  type *ptVar6;
  undefined4 *puVar7;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14 [2];

  local_24[0] = param_3;
  local_20 = param_2;
  local_1c[0] = param_1;
  local_1c[0] = FUN_003a13ac(param_1,param_2,param_3);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)local_1c,(__normal_iterator *)&local_20);
  if (!bVar1) {
    local_14[0] = local_1c[0];
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)local_1c);
    while( true ) {
      p_Var3 = (__normal_iterator *)
               __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                         ((__normal_iterator<char*,std::__cxx11::string> *)local_1c);
      bVar1 = __gnu_cxx::operator!=(p_Var3,(__normal_iterator *)&local_20);
      if (!bVar1) break;
      cVar2 = FUN_003a141a(local_24,local_14[0],local_1c[0]);
      if (cVar2 != '\x01') {
        pcVar4 = (char *)__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                                   ((__normal_iterator<char*,std::__cxx11::string> *)local_1c);
        ptVar5 = std::move<char&>(pcVar4);
        this = (__normal_iterator<char*,std::__cxx11::string> *)
               __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                         ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
        ptVar6 = (type *)__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*(this);
        *ptVar6 = *ptVar5;
      }
    }
    puVar7 = (undefined4 *)
             __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                       ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
    local_20 = *puVar7;
  }
  return local_20;
}
