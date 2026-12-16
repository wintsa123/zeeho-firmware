// 功能：string：构造内部数据。
// 名称：_M_construct<char*>
// 地址：0x17160
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<char*>(char*, char*, std::forward_iterator_tag) */

void std::__cxx11::string::_M_construct<char*>(uint *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *__dest;
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *extraout_r1;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  uint extraout_r1_00;
  int *extraout_r2;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int extraout_r3;
  int unaff_r4;
  uint uVar13;
  void *pvVar14;
  void *pvVar15;
  undefined4 *unaff_r8;
  uint unaff_r9;
  undefined4 uVar16;
  undefined4 uVar17;
  uint local_14;

  if (param_3 == 0 || param_2 != (undefined1 *)0x0) {
    uVar13 = param_3 - (int)param_2;
    local_14 = uVar13;
    if (uVar13 < 0x10) {
      __dest = (undefined1 *)*param_1;
      if (uVar13 == 1) {
        *__dest = *param_2;
        param_1[1] = 1;
        *(undefined1 *)(*param_1 + 1) = 0;
        return;
      }
      if (uVar13 == 0) {
        param_1[1] = 0;
        *__dest = 0;
        return;
      }
    }
    else {
      __dest = (undefined1 *)std::__cxx11::string::_M_create(param_1,(uint)&local_14);
      param_1[2] = local_14;
      *param_1 = (uint)__dest;
    }
    memcpy(__dest,param_2,uVar13);
    param_1[1] = local_14;
    *(undefined1 *)(*param_1 + local_14) = 0;
    return;
  }
  std::__throw_logic_error("basic_string::_M_construct null not valid");
  puVar1 = (undefined4 *)(unaff_r4 + (int)extraout_r1);
  pvVar15 = (void *)*puVar1;
  pvVar14 = (void *)puVar1[1];
  uVar13 = 0x5555555;
  iVar8 = (int)pvVar14 - (int)pvVar15 >> 3;
  uVar11 = iVar8 * -0x55555555;
  if (uVar11 == 0x5555555) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar13 = extraout_r1_00;
    iVar8 = extraout_r3;
LAB_00017374:
    if (uVar13 <= unaff_r9) {
      unaff_r9 = uVar13;
    }
    uVar13 = unaff_r9 * 0x18;
    puVar1 = unaff_r8;
  }
  else if (uVar11 == 0) {
    iVar8 = (int)extraout_r1 - (int)pvVar15;
    uVar13 = 0x18;
    unaff_r9 = 1;
  }
  else {
    unaff_r9 = iVar8 * 0x55555556;
    if (uVar11 <= (uint)(iVar8 * 0x55555556)) {
      iVar8 = (int)extraout_r1 - (int)pvVar15;
      unaff_r8 = puVar1;
      if (unaff_r9 == 0) {
        pvVar2 = (void *)0x0;
        goto LAB_00017228;
      }
      goto LAB_00017374;
    }
    iVar8 = (int)extraout_r1 - (int)pvVar15;
    uVar13 = 0x7ffffff8;
    unaff_r9 = 0x5555555;
  }
  pvVar2 = operator_new(uVar13);
LAB_00017228:
  iVar5 = *extraout_r2;
  iVar9 = extraout_r2[1];
  *(int *)((int)pvVar2 + iVar8) = (int)pvVar2 + iVar8 + 8;
  _M_construct<char*>((int)pvVar2 + iVar8,iVar5,iVar9 + iVar5,0);
  if (extraout_r1 == pvVar15) {
    pvVar6 = pvVar2;
  }
  else {
    puVar10 = (undefined4 *)((int)pvVar15 + 8);
    pvVar6 = pvVar15;
    puVar12 = (undefined4 *)((int)pvVar2 + 8);
    do {
      puVar12[-2] = puVar12;
      if ((undefined4 *)puVar10[-2] == puVar10) {
        uVar17 = puVar10[1];
        uVar16 = puVar10[2];
        uVar3 = puVar10[3];
        *puVar12 = *puVar10;
        puVar12[1] = uVar17;
        puVar12[2] = uVar16;
        puVar12[3] = uVar3;
      }
      else {
        puVar12[-2] = (undefined4 *)puVar10[-2];
        *puVar12 = *puVar10;
      }
      puVar4 = puVar10 + -1;
      pvVar6 = (void *)((int)pvVar6 + 0x18);
      puVar10 = puVar10 + 6;
      puVar12[-1] = *puVar4;
      puVar12 = puVar12 + 6;
    } while (extraout_r1 != pvVar6);
    pvVar6 = (void *)((((uint)((int)extraout_r1 + (-0x18 - (int)pvVar15)) >> 3) * 0xaaaaaab &
                      0x1fffffff) * 0x18 + 0x18 + (int)pvVar2);
  }
  iVar8 = (int)pvVar6 + 0x18;
  if (extraout_r1 != pvVar14) {
    puVar10 = (undefined4 *)((int)extraout_r1 + 8);
    pvVar7 = extraout_r1;
    puVar12 = (undefined4 *)((int)pvVar6 + 0x20);
    do {
      puVar4 = (undefined4 *)puVar10[-2];
      puVar12[-2] = puVar12;
      if (puVar4 == puVar10) {
        uVar17 = puVar10[1];
        uVar16 = puVar10[2];
        *puVar12 = *puVar10;
        uVar3 = puVar10[3];
        puVar12[1] = uVar17;
        puVar12[2] = uVar16;
        puVar12[3] = uVar3;
      }
      else {
        puVar12[-2] = puVar4;
        *puVar12 = *puVar10;
      }
      puVar4 = puVar10 + -1;
      pvVar7 = (void *)((int)pvVar7 + 0x18);
      puVar10 = puVar10 + 6;
      puVar12[-1] = *puVar4;
      puVar12 = puVar12 + 6;
    } while (pvVar7 != pvVar14);
    iVar8 = iVar8 + (((uint)((int)pvVar7 + (-0x18 - (int)extraout_r1)) >> 3) * 0xaaaaaab &
                    0x1fffffff) * 0x18 + 0x18;
  }
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  *puVar1 = pvVar2;
  puVar1[1] = iVar8;
  puVar1[2] = (void *)(unaff_r9 * 0x18 + (int)pvVar2);
  return;
}
