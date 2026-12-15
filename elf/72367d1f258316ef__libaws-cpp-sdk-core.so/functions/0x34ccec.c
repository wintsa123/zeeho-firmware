// 功能：字符区间 find_if 实现（谓词版）：按 normal_iterator 距离循环调用 FUN_0034d020 判断字符，命中即返回首个满足条件的位置。
// 名称：FUN_0034ccec
// 地址：0x34ccec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034ccec(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14 [2];
  int local_c;

  local_1c[0] = param_3;
  local_18 = param_2;
  local_14[0] = param_1;
  local_c = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  for (local_c = local_c >> 2; 0 < local_c; local_c = local_c + -1) {
    iVar1 = FUN_0034d020(local_1c,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
    iVar1 = FUN_0034d020(local_1c,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
    iVar1 = FUN_0034d020(local_1c,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
    iVar1 = FUN_0034d020(local_1c,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
  }
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  if (iVar1 == 3) {
    iVar1 = FUN_0034d020(local_1c,local_14[0]);
    if (iVar1 != 0) {
      return local_14[0];
    }
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
  }
  else {
    if (3 < iVar1) {
      return local_18;
    }
    if (iVar1 == 1) goto LAB_0034cdf6;
    if (iVar1 != 2) {
      return local_18;
    }
  }
  iVar1 = FUN_0034d020(local_1c,local_14[0]);
  if (iVar1 != 0) {
    return local_14[0];
  }
  __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
            ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
LAB_0034cdf6:
  iVar1 = FUN_0034d020(local_1c,local_14[0]);
  if (iVar1 == 0) {
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
    return local_18;
  }
  return local_14[0];
}
