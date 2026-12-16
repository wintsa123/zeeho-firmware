// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<int>
// 地址：0x6e408
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<int, std::allocator<int> >::emplace_back<int>(int&&) */

void __thiscall
std::vector<int,std::allocator<int>>::emplace_back<int>
          (vector<int,std::allocator<int>> *this,int *param_1)

{
  uint uVar1;
  void *__dest;
  int *__src;
  int *__n;
  void *__dest_00;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n_00;
  void *__src_00;

  __src = *(int **)(this + 4);
  if (__src != *(int **)(this + 8)) {
    *__src = *param_1;
    *(int **)(this + 4) = __src + 1;
    return;
  }
  __src_00 = *(void **)this;
  iVar6 = *(int *)(this + 4);
  uVar1 = iVar6 - (int)__src_00 >> 2;
  if (uVar1 == 0x1fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar1 == 0) {
    __n = (int *)((int)__src - (int)__src_00);
    uVar3 = 4;
LAB_0006e36c:
    __dest = operator_new(uVar3);
    iVar4 = uVar3 + (int)__dest;
    *(int *)((int)__dest + (int)__n) = *param_1;
    pvVar2 = __dest;
    iVar5 = iVar4;
    if ((int)__n < 1) goto LAB_0006e380;
LAB_0006e3b2:
    __n_00 = iVar6 - (int)__src;
    memmove(__dest,__src_00,(size_t)__n);
    __dest_00 = (void *)((int)(__n + 1) + (int)__dest);
    if ((int)__n_00 < 1) {
      iVar6 = (int)__dest_00 + __n_00;
      goto LAB_0006e3ce;
    }
LAB_0006e3de:
    memcpy(__dest_00,__src,__n_00);
  }
  else {
    uVar3 = uVar1 * 2;
    if (uVar1 * 2 < uVar1) {
      __n = (int *)((int)__src - (int)__src_00);
      uVar3 = 0x7ffffffc;
      goto LAB_0006e36c;
    }
    __n = (int *)((int)__src - (int)__src_00);
    if (uVar3 != 0) {
      if (0x1ffffffe < uVar3) {
        uVar3 = 0x1fffffff;
      }
      uVar3 = uVar3 << 2;
      goto LAB_0006e36c;
    }
    *__n = *param_1;
    __dest = (void *)0x0;
    pvVar2 = (void *)0x0;
    iVar4 = 0;
    iVar5 = 0;
    if (0 < (int)__n) goto LAB_0006e3b2;
LAB_0006e380:
    __n_00 = iVar6 - (int)__src;
    __dest_00 = (void *)((int)(__n + 1) + (int)pvVar2);
    __dest = pvVar2;
    iVar4 = iVar5;
    if (0 < (int)__n_00) goto LAB_0006e3de;
  }
  iVar6 = (int)__dest_00 + __n_00;
  if (__src_00 == (void *)0x0) {
    *(void **)this = __dest;
    *(int *)(this + 4) = iVar6;
    *(int *)(this + 8) = iVar4;
    return;
  }
LAB_0006e3ce:
  operator_delete(__src_00);
  *(void **)this = __dest;
  *(int *)(this + 4) = iVar6;
  *(int *)(this + 8) = iVar4;
  return;
}
