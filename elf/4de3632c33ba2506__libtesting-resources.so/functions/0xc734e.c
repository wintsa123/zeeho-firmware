// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<int>
// 地址：0xc734e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<int, std::allocator<int> >::emplace_back<int>(int&&) */

void __thiscall
std::vector<int,std::allocator<int>>::emplace_back<int>
          (vector<int,std::allocator<int>> *this,int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    piVar1 = forward<int>((type *)param_1);
    _M_realloc_insert<int>(this,uVar2,piVar1);
  }
  else {
    piVar3 = *(int **)(this + 4);
    piVar1 = forward<int>((type *)param_1);
    allocator_traits<std::allocator<int>>::construct<int,int>((allocator *)this,piVar3,piVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
