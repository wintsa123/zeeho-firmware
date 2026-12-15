// 功能：实现 Remove：清理、释放相关资源或注销对象；调用 PList::Array::Remove、plist_array_remove_item、_M_erase、std::__throw_out_of_range_fmt、__n，使用字符串 "vector::_M_range_check: __n (which is %zu) >=…"，并访问全局量 LAB_000168ce，根据条件分支处理。
// 名称：Remove
// 地址：0x167bc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::Remove(unsigned int) */

void __thiscall PList::Array::Remove(Array *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  void *__dest;
  void *__src;
  uint uVar3;
  uint extraout_r1;
  undefined4 *extraout_r2;
  undefined4 *__n;
  void *__dest_00;
  undefined4 *puVar4;
  void *pvVar5;
  uint unaff_r7;
  uint uVar6;
  int iVar7;
  int iVar8;
  size_t __n_00;
  void *__src_00;
  undefined8 uVar9;

  plist_array_remove_item(*(undefined4 *)(this + 4));
  iVar1 = *(int *)(this + 0xc);
  uVar6 = *(int *)(this + 0x10) - iVar1 >> 2;
  if (param_1 < uVar6) {
    piVar2 = *(int **)(iVar1 + param_1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    std::vector<PList::Node*,std::allocator<PList::Node*>>::_M_erase
              ((vector<PList::Node*,std::allocator<PList::Node*>> *)(this + 0xc),iVar1 + param_1 * 4
              );
    return;
  }
  uVar9 = std::__throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                     param_1,uVar6);
  __src = (void *)((ulonglong)uVar9 >> 0x20);
  puVar4 = (undefined4 *)uVar9;
  __src_00 = (void *)*puVar4;
  iVar1 = puVar4[1];
  uVar3 = 0x1fffffff;
  uVar6 = iVar1 - (int)__src_00 >> 2;
  if (uVar6 == 0x1fffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar3 = extraout_r1;
    __n = puVar4;
    puVar4 = (undefined4 *)param_1;
LAB_000168ce:
    if (uVar3 <= unaff_r7) {
      unaff_r7 = uVar3;
    }
    uVar6 = unaff_r7 << 2;
LAB_00016840:
    __dest = operator_new(uVar6);
    iVar7 = uVar6 + (int)__dest;
    *(undefined4 *)((int)__dest + (int)__n) = *extraout_r2;
    pvVar5 = __dest;
    iVar8 = iVar7;
    if ((int)__n < 1) goto LAB_00016854;
LAB_00016886:
    __n_00 = iVar1 - (int)__src;
    memmove(__dest,__src_00,(size_t)__n);
    __dest_00 = (void *)((int)(__n + 1) + (int)__dest);
    if ((int)__n_00 < 1) {
      iVar1 = (int)__dest_00 + __n_00;
      goto LAB_000168a2;
    }
LAB_000168b2:
    memcpy(__dest_00,__src,__n_00);
  }
  else {
    if (uVar6 == 0) {
      __n = (undefined4 *)((int)__src - (int)__src_00);
      uVar6 = 4;
      goto LAB_00016840;
    }
    unaff_r7 = uVar6 * 2;
    if (uVar6 * 2 < uVar6) {
      __n = (undefined4 *)((int)__src - (int)__src_00);
      uVar6 = 0x7ffffffc;
      goto LAB_00016840;
    }
    __n = (undefined4 *)((int)__src - (int)__src_00);
    if (unaff_r7 != 0) goto LAB_000168ce;
    *__n = *extraout_r2;
    __dest = (void *)0x0;
    pvVar5 = (void *)0x0;
    iVar7 = 0;
    iVar8 = 0;
    if (0 < (int)__n) goto LAB_00016886;
LAB_00016854:
    __n_00 = iVar1 - (int)__src;
    __dest_00 = (void *)((int)(__n + 1) + (int)pvVar5);
    __dest = pvVar5;
    iVar7 = iVar8;
    if (0 < (int)__n_00) goto LAB_000168b2;
  }
  iVar1 = (int)__dest_00 + __n_00;
  if (__src_00 == (void *)0x0) {
    *puVar4 = __dest;
    puVar4[1] = iVar1;
    puVar4[2] = iVar7;
    return;
  }
LAB_000168a2:
  operator_delete(__src_00);
  *puVar4 = __dest;
  puVar4[1] = iVar1;
  puVar4[2] = iVar7;
  return;
}
