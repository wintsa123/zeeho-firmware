// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<unsigned_int>
// 地址：0xc6232
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned int, std::allocator<unsigned int> >::emplace_back<unsigned
   int>(unsigned int&&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::emplace_back<unsigned_int>
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,uint *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    puVar1 = forward<unsigned_int>((type *)param_1);
    _M_realloc_insert<unsigned_int>(this,uVar2,puVar1);
  }
  else {
    puVar3 = *(uint **)(this + 4);
    puVar1 = forward<unsigned_int>((type *)param_1);
    allocator_traits<std::allocator<unsigned_int>>::construct<unsigned_int,unsigned_int>
              ((allocator *)this,puVar3,puVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
