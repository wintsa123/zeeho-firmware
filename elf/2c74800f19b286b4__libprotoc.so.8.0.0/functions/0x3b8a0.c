// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x3b8a0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >
   >::_M_realloc_insert<std::pair<std::__cxx11::string, std::__cxx11::string >
   >(__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, std::__cxx11::string >*,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string >&&) */

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
::_M_realloc_insert<std::pair<std::__cxx11::string,std::__cxx11::string>>
          (vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
           *this,void *param_2,int *param_3)

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint extraout_r2;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int unaff_r5;
  undefined4 *puVar14;
  void *pvVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  void *unaff_r9;
  void *pvVar20;
  int iVar21;
  int local_34;

  pvVar20 = *(void **)(this + 4);
  pvVar1 = *(void **)this;
  iVar8 = (int)pvVar20 - (int)pvVar1 >> 4;
  uVar2 = 0x2aaaaaa;
  uVar11 = iVar8 * -0x55555555;
  if (uVar11 == 0x2aaaaaa) {
    uVar2 = std::__throw_length_error("vector::_M_realloc_insert");
    uVar9 = extraout_r2;
LAB_0003bb3a:
    if (uVar2 <= uVar9) {
      uVar9 = uVar2;
    }
    uVar9 = uVar9 * 0x30;
    param_2 = unaff_r9;
  }
  else if (uVar11 == 0) {
    uVar9 = 0x30;
    unaff_r5 = (int)param_2 - (int)pvVar1;
  }
  else {
    uVar9 = iVar8 * 0x55555556;
    if (uVar11 <= (uint)(iVar8 * 0x55555556)) {
      unaff_r5 = (int)param_2 - (int)pvVar1;
      unaff_r9 = param_2;
      if (uVar9 == 0) {
        pvVar15 = (void *)0x30;
        pvVar3 = (void *)0x0;
        local_34 = 0;
        goto LAB_0003b904;
      }
      goto LAB_0003bb3a;
    }
    uVar9 = 0x7fffffe0;
    unaff_r5 = (int)param_2 - (int)pvVar1;
  }
  pvVar3 = operator_new(uVar9);
  local_34 = (int)pvVar3 + uVar9;
  pvVar15 = (void *)((int)pvVar3 + 0x30);
LAB_0003b904:
  piVar4 = param_3 + 2;
  piVar17 = (int *)*param_3;
  *(int *)((int)pvVar3 + unaff_r5) = (int)pvVar3 + unaff_r5 + 8;
  if (piVar17 == piVar4) {
    iVar21 = param_3[3];
    iVar19 = param_3[4];
    *(int *)((int)pvVar3 + unaff_r5 + 8) = *piVar4;
    iVar8 = param_3[5];
    *(int *)((int)pvVar3 + unaff_r5 + 0xc) = iVar21;
    *(int *)((int)pvVar3 + unaff_r5 + 0x10) = iVar19;
    *(int *)((int)pvVar3 + unaff_r5 + 0x14) = iVar8;
  }
  else {
    iVar8 = param_3[2];
    *(int **)((int)pvVar3 + unaff_r5) = piVar17;
    *(int *)((int)pvVar3 + unaff_r5 + 8) = iVar8;
  }
  piVar18 = (int *)param_3[6];
  piVar17 = param_3 + 8;
  iVar8 = param_3[1];
  *param_3 = (int)piVar4;
  param_3[1] = 0;
  *(int *)((int)pvVar3 + unaff_r5 + 4) = iVar8;
  *(undefined1 *)(param_3 + 2) = 0;
  *(int *)((int)pvVar3 + unaff_r5 + 0x18) = (int)pvVar3 + unaff_r5 + 0x20;
  if (piVar18 == piVar17) {
    iVar21 = param_3[9];
    iVar19 = param_3[10];
    *(int *)((int)pvVar3 + unaff_r5 + 0x20) = *piVar17;
    iVar8 = param_3[0xb];
    *(int *)((int)pvVar3 + unaff_r5 + 0x24) = iVar21;
    *(int *)((int)pvVar3 + unaff_r5 + 0x28) = iVar19;
    *(int *)((int)pvVar3 + unaff_r5 + 0x2c) = iVar8;
  }
  else {
    iVar8 = param_3[8];
    *(int **)((int)pvVar3 + unaff_r5 + 0x18) = piVar18;
    *(int *)((int)pvVar3 + unaff_r5 + 0x20) = iVar8;
  }
  iVar8 = param_3[7];
  param_3[6] = (int)piVar17;
  param_3[7] = 0;
  *(int *)((int)pvVar3 + unaff_r5 + 0x1c) = iVar8;
  *(undefined1 *)(param_3 + 8) = 0;
  if (param_2 != pvVar1) {
    puVar14 = (undefined4 *)((int)pvVar3 + 8);
    puVar16 = (undefined4 *)((int)pvVar1 + 8);
    puVar13 = (undefined4 *)((int)pvVar1 + 0x20);
    uVar2 = ((uint)((int)param_2 + (-0x30 - (int)pvVar1)) >> 4) * 0xaaaaaab & 0xfffffff;
    do {
      puVar14[-2] = puVar14;
      if ((undefined4 *)puVar13[-8] == puVar16) {
        uVar7 = puVar16[1];
        uVar10 = puVar16[2];
        uVar12 = puVar16[3];
        *puVar14 = *puVar16;
        puVar14[1] = uVar7;
        puVar14[2] = uVar10;
        puVar14[3] = uVar12;
      }
      else {
        puVar14[-2] = (undefined4 *)puVar13[-8];
        *puVar14 = puVar13[-6];
      }
      puVar14[-1] = puVar13[-7];
      puVar13[-8] = puVar16;
      puVar13[-7] = 0;
      *(undefined1 *)(puVar13 + -6) = 0;
      puVar14[4] = puVar14 + 6;
      if ((undefined4 *)puVar13[-2] == puVar13) {
        uVar7 = puVar13[1];
        uVar10 = puVar13[2];
        uVar12 = puVar13[3];
        puVar14[6] = *puVar13;
        puVar14[7] = uVar7;
        puVar14[8] = uVar10;
        puVar14[9] = uVar12;
      }
      else {
        puVar14[4] = (undefined4 *)puVar13[-2];
        puVar14[6] = *puVar13;
      }
      puVar5 = (undefined4 *)puVar13[-8];
      puVar14[5] = puVar13[-1];
      if (puVar5 != puVar16) {
        operator_delete(puVar5);
      }
      puVar14 = puVar14 + 0xc;
      puVar16 = puVar16 + 0xc;
      puVar13 = puVar13 + 0xc;
    } while (puVar14 != (undefined4 *)((int)pvVar3 + uVar2 * 0x30 + 0x38));
    pvVar15 = (void *)((uVar2 + 2) * 0x30 + (int)pvVar3);
  }
  if (param_2 != pvVar20) {
    puVar14 = (undefined4 *)((int)param_2 + 0x20);
    pvVar6 = param_2;
    puVar13 = (undefined4 *)((int)pvVar15 + 8);
    do {
      puVar5 = (undefined4 *)puVar14[-8];
      puVar16 = (undefined4 *)((int)pvVar6 + 8);
      puVar13[-2] = puVar13;
      if (puVar5 == puVar16) {
        uVar12 = *(undefined4 *)((int)pvVar6 + 0xc);
        uVar10 = *(undefined4 *)((int)pvVar6 + 0x10);
        *puVar13 = *puVar16;
        uVar7 = *(undefined4 *)((int)pvVar6 + 0x14);
        puVar13[1] = uVar12;
        puVar13[2] = uVar10;
        puVar13[3] = uVar7;
      }
      else {
        uVar7 = puVar14[-6];
        puVar13[-2] = puVar5;
        *puVar13 = uVar7;
      }
      puVar14[-8] = puVar16;
      puVar16 = (undefined4 *)puVar14[-2];
      uVar7 = puVar14[-7];
      *(undefined1 *)(puVar14 + -6) = 0;
      puVar14[-7] = 0;
      puVar13[-1] = uVar7;
      puVar13[4] = puVar13 + 6;
      if (puVar16 == puVar14) {
        uVar12 = puVar14[1];
        uVar10 = puVar14[2];
        puVar13[6] = *puVar14;
        uVar7 = puVar14[3];
        puVar13[7] = uVar12;
        puVar13[8] = uVar10;
        puVar13[9] = uVar7;
      }
      else {
        uVar7 = *puVar14;
        puVar13[4] = puVar16;
        puVar13[6] = uVar7;
      }
      puVar16 = puVar14 + -1;
      pvVar6 = (void *)((int)pvVar6 + 0x30);
      puVar14 = puVar14 + 0xc;
      puVar13[5] = *puVar16;
      puVar13 = puVar13 + 0xc;
    } while (pvVar6 != pvVar20);
    pvVar15 = (void *)((int)pvVar15 +
                      (((uint)((int)pvVar6 + (-0x30 - (int)param_2)) >> 4) * 0xaaaaaab & 0xfffffff)
                      * 0x30 + 0x30);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  *(void **)this = pvVar3;
  *(void **)(this + 4) = pvVar15;
  *(int *)(this + 8) = local_34;
  return;
}
