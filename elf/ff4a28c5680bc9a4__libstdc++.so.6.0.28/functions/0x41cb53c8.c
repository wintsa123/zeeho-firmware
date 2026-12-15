// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert
// 地址：0x41cb53c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::vector<std::Catalog_info*, std::allocator<std::Catalog_info*>
   >::_M_realloc_insert(__gnu_cxx::__normal_iterator<std::Catalog_info**,
   std::vector<std::Catalog_info*, std::allocator<std::Catalog_info*> > >, std::Catalog_info*
   const&) */

void __thiscall
std::vector<std::Catalog_info*,std::allocator<std::Catalog_info*>>::_M_realloc_insert
          (vector<std::Catalog_info*,std::allocator<std::Catalog_info*>> *this,void *param_2,
          undefined4 *param_3)

{
  void *pvVar1;
  size_t __n;
  uint uVar2;
  undefined4 *__n_00;
  void *__dest;
  int iVar3;
  void *__dest_00;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *__src;
  void *pvVar7;

  __src = *(void **)this;
  pvVar7 = *(void **)(this + 4);
  __n = (int)pvVar7 - (int)__src;
  uVar4 = (int)__n >> 2;
  if (uVar4 == 0x1fffffff) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar4 == 0) {
    __n_00 = (undefined4 *)((int)param_2 - (int)__src);
    uVar4 = 4;
LAB_41cb5406:
    pvVar1 = operator_new(uVar4);
    iVar5 = uVar4 + (int)pvVar1;
    *(undefined4 *)((int)pvVar1 + (int)__n_00) = *param_3;
    __dest_00 = pvVar1;
    iVar6 = iVar5;
    if (param_2 != __src) goto LAB_41cb5420;
LAB_41cb546a:
    __dest = (void *)((int)pvVar1 + (int)(__n_00 + 1));
    if (param_2 != pvVar7) goto LAB_41cb5436;
    iVar3 = (int)__dest + __n;
    __dest_00 = pvVar1;
    iVar6 = iVar5;
  }
  else {
    uVar2 = uVar4 * 2;
    if (uVar4 * 2 < uVar4) {
      __n_00 = (undefined4 *)((int)param_2 - (int)__src);
      uVar4 = 0x7ffffffc;
      goto LAB_41cb5406;
    }
    __n_00 = (undefined4 *)((int)param_2 - (int)__src);
    if (uVar2 != 0) {
      uVar4 = 0x1fffffff;
      if (uVar2 < 0x20000000) {
        uVar4 = uVar2;
      }
      uVar4 = uVar4 << 2;
      goto LAB_41cb5406;
    }
    *__n_00 = *param_3;
    pvVar1 = (void *)0x0;
    __dest_00 = (void *)0x0;
    iVar5 = 0;
    iVar6 = 0;
    if (param_2 == __src) goto LAB_41cb546a;
LAB_41cb5420:
    memmove(__dest_00,__src,(size_t)__n_00);
    __n = (int)pvVar7 - (int)param_2;
    __dest = (void *)((int)(__n_00 + 1) + (int)__dest_00);
    pvVar1 = __dest_00;
    iVar5 = iVar6;
    if (param_2 == pvVar7) {
      iVar3 = (int)__dest + __n;
      operator_delete(__src);
      goto LAB_41cb5486;
    }
LAB_41cb5436:
    iVar3 = (int)__dest + __n;
    memcpy(__dest,param_2,__n);
    __dest_00 = pvVar1;
    iVar6 = iVar5;
  }
  if (__src == (void *)0x0) {
    *(void **)this = __dest_00;
    *(int *)(this + 4) = iVar3;
    *(int *)(this + 8) = iVar6;
    return;
  }
  operator_delete(__src);
LAB_41cb5486:
  *(void **)this = __dest_00;
  *(int *)(this + 4) = iVar3;
  *(int *)(this + 8) = iVar6;
  return;
}
