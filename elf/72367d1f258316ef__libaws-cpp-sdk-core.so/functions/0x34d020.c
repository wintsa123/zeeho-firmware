// 功能：normal_iterator 字符判定：解引用当前字符后调用 FUN_0034c674（非空白判断）并返回布尔结果。
// 名称：FUN_0034d020
// 地址：0x34d020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034d020(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  puVar1 = (undefined1 *)
           __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                     ((__normal_iterator<char*,std::__cxx11::string> *)&local_18);
  uVar2 = FUN_0034c674(param_1,*puVar1);
  return uVar2;
}
