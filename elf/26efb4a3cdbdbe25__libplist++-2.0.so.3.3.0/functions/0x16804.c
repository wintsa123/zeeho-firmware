// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<PList::Node*const&>
// 地址：0x16804
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* void std::vector<PList::Node*, std::allocator<PList::Node*> >::_M_realloc_insert<PList::Node*
   const&>(__gnu_cxx::__normal_iterator<PList::Node**, std::vector<PList::Node*,
   std::allocator<PList::Node*> > >, PList::Node* const&) */

void __thiscall
std::vector<PList::Node*,std::allocator<PList::Node*>>::_M_realloc_insert<PList::Node*const&>
          (vector<PList::Node*,std::allocator<PList::Node*>> *this,void *param_2,undefined4 *param_3
          )

{
  void *__dest;
  uint uVar1;
  uint extraout_r1;
  undefined4 *unaff_r4;
  void *__dest_00;
  vector<PList::Node*,std::allocator<PList::Node*>> *unaff_r5;
  void *pvVar2;
  uint unaff_r7;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  void *__src;

  __src = *(void **)this;
  iVar6 = *(int *)(this + 4);
  uVar1 = 0x1fffffff;
  uVar3 = iVar6 - (int)__src >> 2;
  if (uVar3 == 0x1fffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar1 = extraout_r1;
    this = unaff_r5;
LAB_000168ce:
    if (uVar1 <= unaff_r7) {
      unaff_r7 = uVar1;
    }
    uVar3 = unaff_r7 << 2;
LAB_00016840:
    __dest = operator_new(uVar3);
    iVar4 = uVar3 + (int)__dest;
    *(undefined4 *)((int)__dest + (int)unaff_r4) = *param_3;
    pvVar2 = __dest;
    iVar5 = iVar4;
    if ((int)unaff_r4 < 1) goto LAB_00016854;
LAB_00016886:
    __n = iVar6 - (int)param_2;
    memmove(__dest,__src,(size_t)unaff_r4);
    __dest_00 = (void *)((int)(unaff_r4 + 1) + (int)__dest);
    if ((int)__n < 1) {
      iVar6 = (int)__dest_00 + __n;
      goto LAB_000168a2;
    }
LAB_000168b2:
    memcpy(__dest_00,param_2,__n);
  }
  else {
    if (uVar3 == 0) {
      unaff_r4 = (undefined4 *)((int)param_2 - (int)__src);
      uVar3 = 4;
      goto LAB_00016840;
    }
    unaff_r7 = uVar3 * 2;
    if (uVar3 * 2 < uVar3) {
      unaff_r4 = (undefined4 *)((int)param_2 - (int)__src);
      uVar3 = 0x7ffffffc;
      goto LAB_00016840;
    }
    unaff_r4 = (undefined4 *)((int)param_2 - (int)__src);
    if (unaff_r7 != 0) goto LAB_000168ce;
    *unaff_r4 = *param_3;
    __dest = (void *)0x0;
    pvVar2 = (void *)0x0;
    iVar4 = 0;
    iVar5 = 0;
    if (0 < (int)unaff_r4) goto LAB_00016886;
LAB_00016854:
    __n = iVar6 - (int)param_2;
    __dest_00 = (void *)((int)(unaff_r4 + 1) + (int)pvVar2);
    __dest = pvVar2;
    iVar4 = iVar5;
    if (0 < (int)__n) goto LAB_000168b2;
  }
  iVar6 = (int)__dest_00 + __n;
  if (__src == (void *)0x0) {
    *(void **)this = __dest;
    *(int *)(this + 4) = iVar6;
    *(int *)(this + 8) = iVar4;
    return;
  }
LAB_000168a2:
  operator_delete(__src);
  *(void **)this = __dest;
  *(int *)(this + 4) = iVar6;
  *(int *)(this + 8) = iVar4;
  return;
}
