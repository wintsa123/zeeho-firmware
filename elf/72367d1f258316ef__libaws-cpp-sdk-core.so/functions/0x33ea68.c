// 功能：find_if 主循环：解引用当前 std::string 迭代器得到标签，对其调用 IsValidDnsLabel 并据此推进查找。
// 名称：FUN_0033ea68
// 地址：0x33ea68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033ea68(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  uVar1 = __gnu_cxx::
          __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                       *)&local_18);
  uVar1 = FUN_0033e7ac(param_1,uVar1);
  return uVar1;
}
