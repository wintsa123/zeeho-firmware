// 功能：reverse_iterator 字符判定：解引用反向迭代器所指字符并调用 FUN_0034c71c（非空白判断）返回结果。
// 名称：FUN_0034d04a
// 地址：0x34d04a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0034d04a(undefined4 param_1,
            reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined1 *)
           std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
           operator*(param_2);
  uVar2 = FUN_0034c71c(param_1,*puVar1);
  return uVar2;
}
