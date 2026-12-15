// 功能：字符相等谓词，调用底层字符串比较辅助判断两字符是否相等。
// 名称：FUN_000b8f78
// 地址：0xb8f78
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8f78(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  puVar1 = (undefined1 *)
           __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                     ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_18);
  uVar2 = FUN_000a70c4(param_1,*puVar1);
  return uVar2;
}
