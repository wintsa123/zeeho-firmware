// 功能：normal_iterator 谓词调用：解引用得到当前字符并转调 FUN_0034be6a 评估谓词，返回真值结果。
// 名称：FUN_0034cff6
// 地址：0x34cff6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034cff6(undefined4 param_1,undefined4 param_2)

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
  uVar2 = FUN_0034be6a(param_1,*puVar1);
  return uVar2;
}
