// 功能：读取迭代器指向的字符并用数值谓词取反，判断该字符是否为非数字/正负号字符。
// 名称：FUN_0036a0e6
// 地址：0x36a0e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_0036a0e6(undefined4 param_1,undefined4 param_2)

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
  bVar1 = FUN_003699f0(param_1,*puVar2);
  return bVar1 ^ 1;
}
