// 功能：ToLower 的变换循环：遍历源区间，取字符调用 FUN_0034bcd6（tolower）后写回目标迭代器，返回输出尾位置。
// 名称：FUN_0034c914
// 地址：0x34c914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0034c914(undefined1 *param_1,undefined1 *param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 *local_18;
  undefined1 *local_14;

  local_20[0] = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  while (local_14 != local_18) {
    uVar1 = *local_14;
    puVar2 = (undefined1 *)
             __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                       ((__normal_iterator<char*,std::__cxx11::string> *)&local_1c);
    uVar1 = FUN_0034bcd6(local_20,uVar1);
    *puVar2 = uVar1;
    local_14 = local_14 + 1;
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)&local_1c);
  }
  return local_1c;
}
