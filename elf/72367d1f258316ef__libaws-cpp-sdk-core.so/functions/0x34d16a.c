// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<>
// 地址：0x34d16a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::emplace_back<>()
    */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::emplace_back<>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<>(this,uVar1);
  }
  else {
    allocator_traits<std::allocator<std::__cxx11::string>>::construct<std::__cxx11::string>
              ((allocator *)this,*(string **)(this + 4));
    *(int *)(this + 4) = *(int *)(this + 4) + 0x18;
  }
  return;
}
