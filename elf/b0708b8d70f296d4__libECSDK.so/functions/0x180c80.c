// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__cxx11::string_const&>
// 地址：0x180c80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string
   const&>(__gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string const&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string_const&>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,void *param_2,
          int *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;

  iVar12 = (int)param_2 - *(int *)this;
  iVar1 = *(int *)(this + 4) - *(int *)this >> 3;
  uVar9 = iVar1 * -0x55555555;
  if (uVar9 == 0) {
    uVar15 = 1;
LAB_00180e24:
    uVar9 = uVar15 * 0x18;
  }
  else {
    uVar15 = iVar1 * 0x55555556;
    if (uVar15 < uVar9) {
      uVar9 = 0xfffffff0;
      uVar15 = 0xaaaaaaa;
    }
    else {
      if (uVar15 < 0xaaaaaab) {
        if (uVar15 == 0) {
          pvVar2 = (void *)0x0;
          goto LAB_00180cc8;
        }
        goto LAB_00180e24;
      }
      uVar15 = 0xaaaaaaa;
      uVar9 = 0xfffffff0;
    }
  }
  pvVar2 = operator_new(uVar9);
LAB_00180cc8:
  iVar1 = (int)pvVar2 + iVar12;
  if (iVar1 != 0) {
    iVar10 = *param_3;
    iVar5 = param_3[1];
    *(int *)((int)pvVar2 + iVar12) = iVar1 + 8;
    FUN_0017cab8(iVar1,iVar10,iVar5 + iVar10);
  }
  pvVar4 = pvVar2;
  if (*(void **)this != param_2) {
    iVar1 = (int)*(void **)this + 0x18;
    uVar9 = (int)param_2 - iVar1;
    puVar6 = (undefined4 *)((int)pvVar2 + 8);
    do {
      if (pvVar4 != (void *)0x0) {
        puVar6[-2] = puVar6;
        puVar3 = (undefined4 *)(iVar1 + -0x10);
        if (*(undefined4 **)(iVar1 + -0x18) == puVar3) {
          uVar14 = *(undefined4 *)(iVar1 + -0xc);
          uVar13 = *(undefined4 *)(iVar1 + -8);
          uVar8 = *(undefined4 *)(iVar1 + -4);
          *puVar6 = *puVar3;
          puVar6[1] = uVar14;
          puVar6[2] = uVar13;
          puVar6[3] = uVar8;
        }
        else {
          puVar6[-2] = *(undefined4 **)(iVar1 + -0x18);
          *puVar6 = *(undefined4 *)(iVar1 + -0x10);
        }
        puVar6[-1] = *(undefined4 *)(iVar1 + -0x14);
        *(undefined4 **)(iVar1 + -0x18) = puVar3;
        *(undefined4 *)(iVar1 + -0x14) = 0;
        *(undefined1 *)(iVar1 + -0x10) = 0;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x18);
      iVar1 = iVar1 + 0x18;
      puVar6 = puVar6 + 6;
    } while (pvVar4 != (void *)((int)pvVar2 + (((uVar9 >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 0x18))
    ;
  }
  iVar1 = (int)pvVar4 + 0x18;
  if (*(void **)(this + 4) != param_2) {
    iVar5 = (int)param_2 + 0x18;
    puVar6 = (undefined4 *)((int)pvVar4 + 0x20);
    uVar9 = ((uint)((int)*(void **)(this + 4) - iVar5) >> 3) * 0xaaaaaab & 0x1fffffff;
    iVar12 = iVar1;
    do {
      if (iVar12 != 0) {
        puVar3 = *(undefined4 **)(iVar5 + -0x18);
        puVar7 = (undefined4 *)(iVar5 + -0x10);
        puVar6[-2] = puVar6;
        if (puVar3 == puVar7) {
          uVar14 = *(undefined4 *)(iVar5 + -0xc);
          uVar13 = *(undefined4 *)(iVar5 + -8);
          *puVar6 = *puVar7;
          uVar8 = *(undefined4 *)(iVar5 + -4);
          puVar6[1] = uVar14;
          puVar6[2] = uVar13;
          puVar6[3] = uVar8;
        }
        else {
          puVar6[-2] = puVar3;
          *puVar6 = *(undefined4 *)(iVar5 + -0x10);
        }
        *(undefined4 **)(iVar5 + -0x18) = puVar7;
        uVar8 = *(undefined4 *)(iVar5 + -0x14);
        *(undefined1 *)(iVar5 + -0x10) = 0;
        *(undefined4 *)(iVar5 + -0x14) = 0;
        puVar6[-1] = uVar8;
      }
      iVar12 = iVar12 + 0x18;
      iVar5 = iVar5 + 0x18;
      puVar6 = puVar6 + 6;
    } while (iVar12 != (int)pvVar4 + uVar9 * 0x18 + 0x30);
    param_2 = *(void **)(this + 4);
    iVar1 = iVar1 + (uVar9 + 1) * 0x18;
  }
  pvVar4 = *(void **)this;
  if (pvVar4 != param_2) {
    pvVar11 = (void *)((int)pvVar4 + 8);
    do {
      if (*(void **)((int)pvVar11 + -8) != pvVar11) {
        operator_delete(*(void **)((int)pvVar11 + -8));
      }
      pvVar4 = (void *)((int)pvVar4 + 0x18);
      pvVar11 = (void *)((int)pvVar11 + 0x18);
    } while (param_2 != pvVar4);
    param_2 = *(void **)this;
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(void **)this = pvVar2;
  *(int *)(this + 4) = iVar1;
  *(void **)(this + 8) = (void *)((int)pvVar2 + uVar15 * 0x18);
  return;
}
