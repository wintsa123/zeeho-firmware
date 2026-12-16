// 功能：在字符区间 [begin,end) 中按 3a141a 比较器查找子串，返回首个匹配位置的迭代器（未找到返回 end）。
// 名称：FUN_003a13ac
// 地址：0x3a13ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a13ac(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  __normal_iterator *p_Var2;
  int iVar3;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14 [2];
  undefined4 local_c;

  local_1c[0] = param_3;
  local_18 = param_2;
  local_14[0] = param_1;
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)local_14,(__normal_iterator *)&local_18);
  if (!bVar1) {
    local_c = local_14[0];
    do {
      local_14[0] = local_c;
      p_Var2 = (__normal_iterator *)
               __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                         ((__normal_iterator<char*,std::__cxx11::string> *)&local_c);
      bVar1 = __gnu_cxx::operator!=(p_Var2,(__normal_iterator *)&local_18);
      if (!bVar1) {
        return local_18;
      }
      iVar3 = FUN_003a141a(local_1c,local_14[0],local_c);
    } while (iVar3 == 0);
    local_18 = local_14[0];
  }
  return local_18;
}
