// 功能：normal_iterator 谓词包装：先保存被测值与迭代器，解引用 char* 迭代器取字符后调用 FUN_00347294 判定字符是否属于数字/正负号集合。
// 名称：FUN_00347da6
// 地址：0x347da6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00347da6(undefined4 param_1,undefined4 param_2)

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
  uVar2 = FUN_00347294(param_1,*puVar1);
  return uVar2;
}
