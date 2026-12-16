// 功能：在过滤对象中查找名称：先查负向 unordered_set，未命中则在正向 vector 中匹配。
// 名称：FUN_000a725c
// 地址：0xa725c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000a725c(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
            string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = std::
          unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          ::count((unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                   *)(param_1 + 0xc),param_2);
  if (iVar1 == 0) {
    uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(param_1);
    uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(param_1);
    iVar1 = FUN_000b7b46(uVar2,uVar3,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}
