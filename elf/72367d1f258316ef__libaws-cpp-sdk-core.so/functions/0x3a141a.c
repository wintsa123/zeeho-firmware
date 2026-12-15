// 功能：字符/子串比较辅助：对迭代器指向字符与模式字符逐位比较，返回是否相等，供 3a13ac 查找使用。
// 名称：FUN_003a141a
// 地址：0x3a141a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a141a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  puVar2 = (undefined1 *)
           __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                     ((__normal_iterator<char*,std::__cxx11::string> *)&local_18);
  uVar1 = *puVar2;
  puVar2 = (undefined1 *)
           __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                     ((__normal_iterator<char*,std::__cxx11::string> *)&local_1c);
  uVar3 = FUN_00375118(param_1,uVar1,*puVar2);
  return uVar3;
}
