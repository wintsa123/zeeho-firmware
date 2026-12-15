// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::pair<std::__cxx11::string,int>>
// 地址：0x6eee8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<std::__cxx11::string, int>,
   std::allocator<std::pair<std::__cxx11::string, int> >
   >::_M_realloc_insert<std::pair<std::__cxx11::string, int>
   >(__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, int>*,
   std::vector<std::pair<std::__cxx11::string, int>, std::allocator<std::pair<std::__cxx11::string,
   int> > > >, std::pair<std::__cxx11::string, int>&&) */

void __thiscall
std::vector<std::pair<std::__cxx11::string,int>,std::allocator<std::pair<std::__cxx11::string,int>>>
::_M_realloc_insert<std::pair<std::__cxx11::string,int>>
          (vector<std::pair<std::__cxx11::string,int>,std::allocator<std::pair<std::__cxx11::string,int>>>
           *this,void *param_2,undefined4 *param_3)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r2;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  void *unaff_r4;
  undefined4 uVar9;
  void *pvVar10;
  void *pvVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined1 *local_30;

  pvVar11 = *(void **)this;
  pvVar10 = *(void **)(this + 4);
  iVar4 = (int)pvVar10 - (int)pvVar11 >> 2;
  uVar6 = iVar4 * -0x49249249;
  if (uVar6 == 0x4924924) {
    uVar15 = std::__throw_length_error("vector::_M_realloc_insert");
    uVar5 = extraout_r2;
LAB_0006f0de:
    iVar4 = (int)((ulonglong)uVar15 >> 0x20);
    if ((uint)uVar15 <= uVar5) {
      uVar5 = (uint)uVar15;
    }
    uVar5 = uVar5 * 0x1c;
    param_2 = unaff_r4;
  }
  else if (uVar6 == 0) {
    iVar4 = (int)param_2 - (int)pvVar11;
    uVar5 = 0x1c;
  }
  else {
    uVar5 = iVar4 * 0x6db6db6e;
    if (uVar6 <= (uint)(iVar4 * 0x6db6db6e)) {
      iVar4 = (int)param_2 - (int)pvVar11;
      uVar15 = CONCAT44(iVar4,0x4924924);
      unaff_r4 = param_2;
      if (uVar5 == 0) {
        local_30 = &DAT_0000001c;
        pvVar1 = (void *)0x0;
        iVar12 = 0;
        goto LAB_0006ef48;
      }
      goto LAB_0006f0de;
    }
    iVar4 = (int)param_2 - (int)pvVar11;
    uVar5 = 0x7ffffff0;
  }
  pvVar1 = operator_new(uVar5);
  iVar12 = uVar5 + (int)pvVar1;
  local_30 = (undefined1 *)((int)pvVar1 + 0x1c);
LAB_0006ef48:
  puVar3 = param_3 + 2;
  puVar13 = (undefined4 *)*param_3;
  *(int *)((int)pvVar1 + iVar4) = (int)pvVar1 + iVar4 + 8;
  if (puVar13 == puVar3) {
    uVar14 = param_3[3];
    uVar9 = param_3[4];
    *(undefined4 *)((int)pvVar1 + iVar4 + 8) = *puVar3;
    uVar7 = param_3[5];
    *(undefined4 *)((int)pvVar1 + iVar4 + 0xc) = uVar14;
    *(undefined4 *)((int)pvVar1 + iVar4 + 0x10) = uVar9;
    *(undefined4 *)((int)pvVar1 + iVar4 + 0x14) = uVar7;
  }
  else {
    uVar7 = param_3[2];
    *(undefined4 **)((int)pvVar1 + iVar4) = puVar13;
    *(undefined4 *)((int)pvVar1 + iVar4 + 8) = uVar7;
  }
  uVar7 = param_3[6];
  *param_3 = puVar3;
  *(undefined4 *)((int)pvVar1 + iVar4 + 4) = param_3[1];
  *(undefined4 *)((int)pvVar1 + iVar4 + 0x18) = uVar7;
  param_3[1] = 0;
  *(undefined1 *)(param_3 + 2) = 0;
  if (param_2 != pvVar11) {
    pvVar2 = pvVar11;
    puVar3 = (undefined4 *)((int)pvVar11 + 8);
    puVar13 = (undefined4 *)((int)pvVar1 + 8);
    do {
      puVar13[-2] = puVar13;
      if ((undefined4 *)puVar3[-2] == puVar3) {
        uVar14 = puVar3[1];
        uVar9 = puVar3[2];
        uVar7 = puVar3[3];
        *puVar13 = *puVar3;
        puVar13[1] = uVar14;
        puVar13[2] = uVar9;
        puVar13[3] = uVar7;
      }
      else {
        puVar13[-2] = (undefined4 *)puVar3[-2];
        *puVar13 = *puVar3;
      }
      pvVar2 = (void *)((int)pvVar2 + 0x1c);
      puVar13[-1] = puVar3[-1];
      puVar13[4] = puVar3[4];
      puVar3 = puVar3 + 7;
      puVar13 = puVar13 + 7;
    } while (param_2 != pvVar2);
    local_30 = (undefined1 *)
               (((((uint)((int)param_2 + (-0x1c - (int)pvVar11)) >> 2) * 0x36db6db7 & 0x3fffffff) +
                2) * 0x1c + (int)pvVar1);
  }
  if (param_2 != pvVar10) {
    puVar13 = (undefined4 *)((int)param_2 + 8);
    pvVar2 = param_2;
    puVar3 = (undefined4 *)(local_30 + 8);
    do {
      puVar8 = (undefined4 *)puVar13[-2];
      puVar3[-2] = puVar3;
      if (puVar13 == puVar8) {
        uVar14 = puVar13[1];
        uVar9 = puVar13[2];
        uVar7 = puVar13[3];
        *puVar3 = *puVar13;
        puVar3[1] = uVar14;
        puVar3[2] = uVar9;
        puVar3[3] = uVar7;
      }
      else {
        puVar3[-2] = puVar8;
        *puVar3 = *puVar13;
      }
      puVar8 = puVar13 + -1;
      pvVar2 = (void *)((int)pvVar2 + 0x1c);
      uVar7 = puVar13[4];
      puVar13 = puVar13 + 7;
      puVar3[-1] = *puVar8;
      puVar3[4] = uVar7;
      puVar3 = puVar3 + 7;
    } while (pvVar2 != pvVar10);
    local_30 = local_30 +
               (((uint)((int)pvVar2 + (-0x1c - (int)param_2)) >> 2) * 0x36db6db7 & 0x3fffffff) *
               0x1c + 0x1c;
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *(void **)this = pvVar1;
  *(undefined1 **)(this + 4) = local_30;
  *(int *)(this + 8) = iVar12;
  return;
}
