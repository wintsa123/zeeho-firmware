// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__cxx11::string>
// 地址：0x77f7c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string >(__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string&&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,void *param_2,
          undefined4 *param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  void *pvVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  bool bVar20;

  iVar14 = (int)param_2 - *(int *)this;
  iVar1 = *(int *)(this + 4) - *(int *)this >> 3;
  uVar9 = iVar1 * -0x55555555;
  if (uVar9 == 0) {
    uVar12 = 1;
LAB_0007811a:
    uVar12 = uVar12 * 0x18;
  }
  else {
    uVar12 = iVar1 * 0x55555556;
    if ((uVar9 <= uVar12) && (uVar12 < 0xaaaaaab)) {
      if (uVar12 == 0) {
        iVar13 = 0x18;
        pvVar2 = (void *)0x0;
        iVar1 = 0;
        goto LAB_00077fc0;
      }
      goto LAB_0007811a;
    }
    uVar12 = 0xfffffff0;
  }
  pvVar2 = operator_new(uVar12);
  iVar1 = uVar12 + (int)pvVar2;
  iVar13 = (int)pvVar2 + 0x18;
LAB_00077fc0:
  piVar8 = (int *)((int)pvVar2 + iVar14);
  if (piVar8 != (int *)0x0) {
    piVar5 = param_3 + 2;
    piVar3 = (int *)*param_3;
    *(int **)((int)pvVar2 + iVar14) = piVar8 + 2;
    if (piVar3 == piVar5) {
      iVar19 = param_3[3];
      iVar10 = param_3[4];
      piVar8[2] = *piVar5;
      iVar14 = param_3[5];
      piVar8[3] = iVar19;
      piVar8[4] = iVar10;
      piVar8[5] = iVar14;
    }
    else {
      iVar14 = param_3[2];
      *piVar8 = (int)piVar3;
      piVar8[2] = iVar14;
    }
    iVar14 = param_3[1];
    *param_3 = piVar5;
    param_3[1] = 0;
    *(undefined1 *)(param_3 + 2) = 0;
    piVar8[1] = iVar14;
  }
  if (*(void **)this != param_2) {
    iVar14 = (int)*(void **)this + 0x18;
    uVar9 = (int)param_2 - iVar14;
    puVar6 = (undefined4 *)((int)pvVar2 + 8);
    pvVar16 = pvVar2;
    while( true ) {
      puVar4 = (undefined4 *)(iVar14 + -0x10);
      if (pvVar16 != (void *)0x0) {
        puVar6[-2] = puVar6;
        if (*(undefined4 **)(iVar14 + -0x18) == puVar4) {
          uVar18 = *(undefined4 *)(iVar14 + -0xc);
          uVar17 = *(undefined4 *)(iVar14 + -8);
          uVar15 = *(undefined4 *)(iVar14 + -4);
          *puVar6 = *puVar4;
          puVar6[1] = uVar18;
          puVar6[2] = uVar17;
          puVar6[3] = uVar15;
        }
        else {
          puVar6[-2] = *(undefined4 **)(iVar14 + -0x18);
          *puVar6 = *(undefined4 *)(iVar14 + -0x10);
        }
        puVar6[-1] = *(undefined4 *)(iVar14 + -0x14);
        *(undefined4 **)(iVar14 + -0x18) = puVar4;
        *(undefined4 *)(iVar14 + -0x14) = 0;
        *(undefined1 *)(iVar14 + -0x10) = 0;
      }
      iVar14 = iVar14 + 0x18;
      puVar6 = puVar6 + 6;
      if ((void *)((int)pvVar16 + 0x18) ==
          (void *)((int)pvVar2 + (((uVar9 >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 0x18)) break;
      pvVar16 = (void *)((int)pvVar16 + 0x18);
    }
    iVar13 = (int)pvVar16 + 0x30;
  }
  if (*(void **)(this + 4) != param_2) {
    iVar10 = (int)param_2 + 0x18;
    puVar6 = (undefined4 *)(iVar13 + 8);
    iVar14 = iVar13 + ((((uint)((int)*(void **)(this + 4) - iVar10) >> 3) * 0xaaaaaab & 0x1fffffff)
                      + 1) * 0x18;
    do {
      puVar4 = (undefined4 *)(iVar10 + -0x10);
      if (iVar13 != 0) {
        puVar7 = *(undefined4 **)(iVar10 + -0x18);
        puVar6[-2] = puVar6;
        if (puVar7 == puVar4) {
          uVar18 = *(undefined4 *)(iVar10 + -0xc);
          uVar17 = *(undefined4 *)(iVar10 + -8);
          *puVar6 = *puVar4;
          uVar15 = *(undefined4 *)(iVar10 + -4);
          puVar6[1] = uVar18;
          puVar6[2] = uVar17;
          puVar6[3] = uVar15;
        }
        else {
          uVar15 = *(undefined4 *)(iVar10 + -0x10);
          puVar6[-2] = puVar7;
          *puVar6 = uVar15;
        }
        *(undefined4 **)(iVar10 + -0x18) = puVar4;
        *(undefined1 *)(iVar10 + -0x10) = 0;
        puVar6[-1] = *(undefined4 *)(iVar10 + -0x14);
        *(undefined4 *)(iVar10 + -0x14) = 0;
      }
      iVar13 = iVar13 + 0x18;
      iVar10 = iVar10 + 0x18;
      puVar6 = puVar6 + 6;
    } while (iVar13 != iVar14);
    param_2 = *(void **)(this + 4);
  }
  pvVar16 = *(void **)this;
  if (pvVar16 != param_2) {
    pvVar11 = (void *)((int)pvVar16 + 8);
    do {
      while( true ) {
        puVar6 = (undefined4 *)((int)pvVar11 + -8);
        pvVar16 = (void *)((int)pvVar16 + 0x18);
        bVar20 = pvVar11 == (void *)*puVar6;
        pvVar11 = (void *)((int)pvVar11 + 0x18);
        if (bVar20) break;
        operator_delete((void *)*puVar6);
        if (pvVar16 == param_2) {
          param_2 = *(void **)this;
          goto LAB_00078102;
        }
      }
    } while (pvVar16 != param_2);
    param_2 = *(void **)this;
  }
LAB_00078102:
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(void **)this = pvVar2;
  *(int *)(this + 4) = iVar13;
  *(int *)(this + 8) = iVar1;
  return;
}
