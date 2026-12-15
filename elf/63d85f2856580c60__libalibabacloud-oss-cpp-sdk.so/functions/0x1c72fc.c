// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::__cxx11::string>
// 地址：0x1c72fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::emplace_back<std::__cxx11::string >(std::__cxx11::string&&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
emplace_back<std::__cxx11::string>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  string *psVar1;
  undefined4 uVar2;
  string *psVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    psVar1 = forward<std::__cxx11::string>((type *)param_1);
    _M_realloc_insert<std::__cxx11::string>(this,uVar2,psVar1);
  }
  else {
    psVar3 = *(string **)(this + 4);
    psVar1 = forward<std::__cxx11::string>((type *)param_1);
    allocator_traits<std::allocator<std::__cxx11::string>>::
    construct<std::__cxx11::string,std::__cxx11::string>((allocator *)this,psVar3,psVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x18;
  }
  return;
}
