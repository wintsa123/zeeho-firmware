// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__cxx11::string_const&>
// 地址：0x171d4
// 组件：libplaybackfunction.so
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
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  uint extraout_r1;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int extraout_r3;
  void *pvVar13;
  void *pvVar14;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *unaff_r8;
  uint unaff_r9;
  undefined4 uVar15;
  undefined4 uVar16;

  pvVar14 = *(void **)this;
  pvVar13 = *(void **)(this + 4);
  uVar4 = 0x5555555;
  iVar8 = (int)pvVar13 - (int)pvVar14 >> 3;
  uVar11 = iVar8 * -0x55555555;
  if (uVar11 == 0x5555555) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar4 = extraout_r1;
    iVar8 = extraout_r3;
LAB_00017374:
    if (uVar4 <= unaff_r9) {
      unaff_r9 = uVar4;
    }
    uVar4 = unaff_r9 * 0x18;
    this = unaff_r8;
  }
  else if (uVar11 == 0) {
    iVar8 = (int)param_2 - (int)pvVar14;
    uVar4 = 0x18;
    unaff_r9 = 1;
  }
  else {
    unaff_r9 = iVar8 * 0x55555556;
    if (uVar11 <= (uint)(iVar8 * 0x55555556)) {
      iVar8 = (int)param_2 - (int)pvVar14;
      unaff_r8 = this;
      if (unaff_r9 == 0) {
        pvVar1 = (void *)0x0;
        goto LAB_00017228;
      }
      goto LAB_00017374;
    }
    iVar8 = (int)param_2 - (int)pvVar14;
    uVar4 = 0x7ffffff8;
    unaff_r9 = 0x5555555;
  }
  pvVar1 = operator_new(uVar4);
LAB_00017228:
  iVar5 = *param_3;
  iVar9 = param_3[1];
  *(int *)((int)pvVar1 + iVar8) = (int)pvVar1 + iVar8 + 8;
  __cxx11::string::_M_construct<char*>((int)pvVar1 + iVar8,iVar5,iVar9 + iVar5,0);
  if (param_2 == pvVar14) {
    pvVar6 = pvVar1;
  }
  else {
    puVar10 = (undefined4 *)((int)pvVar14 + 8);
    pvVar6 = pvVar14;
    puVar12 = (undefined4 *)((int)pvVar1 + 8);
    do {
      puVar12[-2] = puVar12;
      if ((undefined4 *)puVar10[-2] == puVar10) {
        uVar16 = puVar10[1];
        uVar15 = puVar10[2];
        uVar2 = puVar10[3];
        *puVar12 = *puVar10;
        puVar12[1] = uVar16;
        puVar12[2] = uVar15;
        puVar12[3] = uVar2;
      }
      else {
        puVar12[-2] = (undefined4 *)puVar10[-2];
        *puVar12 = *puVar10;
      }
      puVar3 = puVar10 + -1;
      pvVar6 = (void *)((int)pvVar6 + 0x18);
      puVar10 = puVar10 + 6;
      puVar12[-1] = *puVar3;
      puVar12 = puVar12 + 6;
    } while (param_2 != pvVar6);
    pvVar6 = (void *)((((uint)((int)param_2 + (-0x18 - (int)pvVar14)) >> 3) * 0xaaaaaab & 0x1fffffff
                      ) * 0x18 + 0x18 + (int)pvVar1);
  }
  iVar8 = (int)pvVar6 + 0x18;
  if (param_2 != pvVar13) {
    puVar10 = (undefined4 *)((int)param_2 + 8);
    pvVar7 = param_2;
    puVar12 = (undefined4 *)((int)pvVar6 + 0x20);
    do {
      puVar3 = (undefined4 *)puVar10[-2];
      puVar12[-2] = puVar12;
      if (puVar3 == puVar10) {
        uVar16 = puVar10[1];
        uVar15 = puVar10[2];
        *puVar12 = *puVar10;
        uVar2 = puVar10[3];
        puVar12[1] = uVar16;
        puVar12[2] = uVar15;
        puVar12[3] = uVar2;
      }
      else {
        puVar12[-2] = puVar3;
        *puVar12 = *puVar10;
      }
      puVar3 = puVar10 + -1;
      pvVar7 = (void *)((int)pvVar7 + 0x18);
      puVar10 = puVar10 + 6;
      puVar12[-1] = *puVar3;
      puVar12 = puVar12 + 6;
    } while (pvVar7 != pvVar13);
    iVar8 = iVar8 + (((uint)((int)pvVar7 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 0x1fffffff) *
                    0x18 + 0x18;
  }
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
  *(void **)this = pvVar1;
  *(int *)(this + 4) = iVar8;
  *(void **)(this + 8) = (void *)(unaff_r9 * 0x18 + (int)pvVar1);
  return;
}
