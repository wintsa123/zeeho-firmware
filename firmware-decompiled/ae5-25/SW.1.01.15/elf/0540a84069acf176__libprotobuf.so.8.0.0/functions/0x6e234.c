// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<char_const*>
// 地址：0x6e234
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<char const*, std::allocator<char const*> >::_M_realloc_insert<char
   const*>(__gnu_cxx::__normal_iterator<char const**, std::vector<char const*, std::allocator<char
   const*> > >, char const*&&) */

void __thiscall
std::vector<char_const*,std::allocator<char_const*>>::_M_realloc_insert<char_const*>
          (vector<char_const*,std::allocator<char_const*>> *this,void *param_2,undefined4 *param_3)

{
  uint uVar1;
  void *__dest;
  undefined4 *__n;
  void *__dest_00;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n_00;
  void *__src;

  __src = *(void **)this;
  iVar6 = *(int *)(this + 4);
  uVar1 = iVar6 - (int)__src >> 2;
  if (uVar1 == 0x1fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar1 == 0) {
    __n = (undefined4 *)((int)param_2 - (int)__src);
    uVar3 = 4;
LAB_0006e270:
    __dest = operator_new(uVar3);
    iVar4 = uVar3 + (int)__dest;
    *(undefined4 *)((int)__dest + (int)__n) = *param_3;
    pvVar2 = __dest;
    iVar5 = iVar4;
    if ((int)__n < 1) goto LAB_0006e284;
LAB_0006e2b6:
    __n_00 = iVar6 - (int)param_2;
    memmove(__dest,__src,(size_t)__n);
    __dest_00 = (void *)((int)(__n + 1) + (int)__dest);
    if ((int)__n_00 < 1) {
      iVar6 = (int)__dest_00 + __n_00;
      goto LAB_0006e2d2;
    }
LAB_0006e2e2:
    memcpy(__dest_00,param_2,__n_00);
  }
  else {
    uVar3 = uVar1 * 2;
    if (uVar1 * 2 < uVar1) {
      __n = (undefined4 *)((int)param_2 - (int)__src);
      uVar3 = 0x7ffffffc;
      goto LAB_0006e270;
    }
    __n = (undefined4 *)((int)param_2 - (int)__src);
    if (uVar3 != 0) {
      if (0x1ffffffe < uVar3) {
        uVar3 = 0x1fffffff;
      }
      uVar3 = uVar3 << 2;
      goto LAB_0006e270;
    }
    *__n = *param_3;
    __dest = (void *)0x0;
    pvVar2 = (void *)0x0;
    iVar4 = 0;
    iVar5 = 0;
    if (0 < (int)__n) goto LAB_0006e2b6;
LAB_0006e284:
    __n_00 = iVar6 - (int)param_2;
    __dest_00 = (void *)((int)(__n + 1) + (int)pvVar2);
    __dest = pvVar2;
    iVar4 = iVar5;
    if (0 < (int)__n_00) goto LAB_0006e2e2;
  }
  iVar6 = (int)__dest_00 + __n_00;
  if (__src == (void *)0x0) {
    *(void **)this = __dest;
    *(int *)(this + 4) = iVar6;
    *(int *)(this + 8) = iVar4;
    return;
  }
LAB_0006e2d2:
  operator_delete(__src);
  *(void **)this = __dest;
  *(int *)(this + 4) = iVar6;
  *(int *)(this + 8) = iVar4;
  return;
}
