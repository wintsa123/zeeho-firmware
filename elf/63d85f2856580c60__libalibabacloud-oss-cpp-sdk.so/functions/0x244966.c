// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<char>
// 地址：0x244966
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<char, std::allocator<char> >::emplace_back<char>(char&&) */

void __thiscall
std::vector<char,std::allocator<char>>::emplace_back<char>
          (vector<char,std::allocator<char>> *this,char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pcVar1 = forward<char>((type *)param_1);
    _M_realloc_insert<char>(this,uVar2,pcVar1);
  }
  else {
    pcVar3 = *(char **)(this + 4);
    pcVar1 = forward<char>((type *)param_1);
    allocator_traits<std::allocator<char>>::construct<char,char>((allocator *)this,pcVar3,pcVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  return;
}
