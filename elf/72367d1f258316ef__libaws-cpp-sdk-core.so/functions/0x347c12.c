// 功能：对 char* 区间执行 find_if：构造谓词后调用 FUN_00347bca（内部循环 FUN_00347c74）查找首个命中。
// 名称：FUN_00347c12
// 地址：0x347c12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_00347c12(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  puVar2 = (undefined1 *)
           __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                     ((__normal_iterator<char*,std::__cxx11::string> *)&local_18);
  bVar1 = FUN_00346f94(param_1,*puVar2);
  return bVar1 ^ 1;
}
