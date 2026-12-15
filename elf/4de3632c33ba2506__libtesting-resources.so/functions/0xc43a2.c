// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<char*>
// 地址：0xc43a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<char*, std::allocator<char*> >::emplace_back<char*>(char*&&) */

void __thiscall
std::vector<char*,std::allocator<char*>>::emplace_back<char*>
          (vector<char*,std::allocator<char*>> *this,char **param_1)

{
  char **ppcVar1;
  undefined4 uVar2;
  char **ppcVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    ppcVar1 = forward<char*>((type *)param_1);
    _M_realloc_insert<char*>(this,uVar2,ppcVar1);
  }
  else {
    ppcVar3 = *(char ***)(this + 4);
    ppcVar1 = forward<char*>((type *)param_1);
    allocator_traits<std::allocator<char*>>::construct<char*,char*>
              ((allocator *)this,ppcVar3,ppcVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
