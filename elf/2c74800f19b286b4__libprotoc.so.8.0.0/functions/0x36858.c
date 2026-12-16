// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::pair<std::__cxx11::string,std::__cxx11::string>const&>
// 地址：0x36858
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >
   >::_M_realloc_insert<std::pair<std::__cxx11::string, std::__cxx11::string >
   const&>(__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, std::__cxx11::string >*,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string > const&) */

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
::_M_realloc_insert<std::pair<std::__cxx11::string,std::__cxx11::string>const&>
          (vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
           *this,void *param_2,int *param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint extraout_r1;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  void *pvVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  void *pvVar16;
  void *pvVar17;
  int unaff_r11;
  uint local_34;

  pvVar17 = *(void **)this;
  pvVar16 = *(void **)(this + 4);
  iVar6 = (int)pvVar16 - (int)pvVar17 >> 4;
  uVar3 = 0x2aaaaaa;
  uVar9 = iVar6 * -0x55555555;
  if (uVar9 == 0x2aaaaaa) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar3 = extraout_r1;
LAB_00036aba:
    if (uVar3 <= local_34) {
      local_34 = uVar3;
    }
    uVar3 = local_34 * 0x30;
  }
  else if (uVar9 == 0) {
    uVar3 = 0x30;
    unaff_r11 = (int)param_2 - (int)pvVar17;
    local_34 = 1;
  }
  else {
    local_34 = iVar6 * 0x55555556;
    if (uVar9 <= (uint)(iVar6 * 0x55555556)) {
      unaff_r11 = (int)param_2 - (int)pvVar17;
      if (local_34 == 0) {
        pvVar1 = (void *)0x0;
        goto LAB_000368b0;
      }
      goto LAB_00036aba;
    }
    uVar3 = 0x7fffffe0;
    local_34 = 0x2aaaaaa;
    unaff_r11 = (int)param_2 - (int)pvVar17;
  }
  pvVar1 = operator_new(uVar3);
LAB_000368b0:
  iVar13 = (int)pvVar1 + unaff_r11;
  iVar6 = *param_3;
  iVar7 = param_3[1];
  *(int *)((int)pvVar1 + unaff_r11) = iVar13 + 8;
  __cxx11::string::_M_construct<char*>(iVar13,iVar6,iVar7 + iVar6,0);
  iVar6 = param_3[6];
  iVar7 = param_3[7];
  *(int *)(iVar13 + 0x18) = iVar13 + 0x20;
  __cxx11::string::_M_construct<char*>(iVar13 + 0x18,iVar6,iVar7 + iVar6,0);
  if (param_2 == pvVar17) {
    pvVar11 = pvVar1;
  }
  else {
    puVar14 = (undefined4 *)((int)pvVar1 + 8);
    puVar15 = (undefined4 *)((int)pvVar17 + 8);
    puVar12 = (undefined4 *)((int)pvVar17 + 0x20);
    uVar3 = ((uint)((int)param_2 + (-0x30 - (int)pvVar17)) >> 4) * 0xaaaaaab & 0xfffffff;
    do {
      puVar14[-2] = puVar14;
      if ((undefined4 *)puVar12[-8] == puVar15) {
        uVar4 = puVar15[1];
        uVar8 = puVar15[2];
        uVar10 = puVar15[3];
        *puVar14 = *puVar15;
        puVar14[1] = uVar4;
        puVar14[2] = uVar8;
        puVar14[3] = uVar10;
      }
      else {
        puVar14[-2] = (undefined4 *)puVar12[-8];
        *puVar14 = puVar12[-6];
      }
      puVar14[-1] = puVar12[-7];
      puVar12[-8] = puVar15;
      puVar12[-7] = 0;
      *(undefined1 *)(puVar12 + -6) = 0;
      puVar14[4] = puVar14 + 6;
      if ((undefined4 *)puVar12[-2] == puVar12) {
        uVar4 = puVar12[1];
        uVar8 = puVar12[2];
        uVar10 = puVar12[3];
        puVar14[6] = *puVar12;
        puVar14[7] = uVar4;
        puVar14[8] = uVar8;
        puVar14[9] = uVar10;
      }
      else {
        puVar14[4] = (undefined4 *)puVar12[-2];
        puVar14[6] = *puVar12;
      }
      puVar2 = (undefined4 *)puVar12[-8];
      puVar14[5] = puVar12[-1];
      if (puVar2 != puVar15) {
        operator_delete(puVar2);
      }
      puVar14 = puVar14 + 0xc;
      puVar15 = puVar15 + 0xc;
      puVar12 = puVar12 + 0xc;
    } while (puVar14 != (undefined4 *)((int)pvVar1 + uVar3 * 0x30 + 0x38));
    pvVar11 = (void *)(uVar3 * 0x30 + 0x30 + (int)pvVar1);
  }
  iVar6 = (int)pvVar11 + 0x30;
  if (param_2 != pvVar16) {
    puVar14 = (undefined4 *)((int)param_2 + 0x20);
    pvVar5 = param_2;
    puVar12 = (undefined4 *)((int)pvVar11 + 0x38);
    do {
      puVar2 = (undefined4 *)puVar14[-8];
      puVar15 = (undefined4 *)((int)pvVar5 + 8);
      puVar12[-2] = puVar12;
      if (puVar2 == puVar15) {
        uVar10 = *(undefined4 *)((int)pvVar5 + 0xc);
        uVar8 = *(undefined4 *)((int)pvVar5 + 0x10);
        *puVar12 = *puVar15;
        uVar4 = *(undefined4 *)((int)pvVar5 + 0x14);
        puVar12[1] = uVar10;
        puVar12[2] = uVar8;
        puVar12[3] = uVar4;
      }
      else {
        puVar12[-2] = puVar2;
        *puVar12 = puVar14[-6];
      }
      puVar14[-8] = puVar15;
      puVar15 = (undefined4 *)puVar14[-2];
      uVar4 = puVar14[-7];
      *(undefined1 *)(puVar14 + -6) = 0;
      puVar14[-7] = 0;
      puVar12[-1] = uVar4;
      puVar12[4] = puVar12 + 6;
      if (puVar15 == puVar14) {
        uVar10 = puVar14[1];
        uVar8 = puVar14[2];
        puVar12[6] = *puVar14;
        uVar4 = puVar14[3];
        puVar12[7] = uVar10;
        puVar12[8] = uVar8;
        puVar12[9] = uVar4;
      }
      else {
        uVar4 = *puVar14;
        puVar12[4] = puVar15;
        puVar12[6] = uVar4;
      }
      puVar15 = puVar14 + -1;
      pvVar5 = (void *)((int)pvVar5 + 0x30);
      puVar14 = puVar14 + 0xc;
      puVar12[5] = *puVar15;
      puVar12 = puVar12 + 0xc;
    } while (pvVar5 != pvVar16);
    iVar6 = iVar6 + (((uint)((int)pvVar5 + (-0x30 - (int)param_2)) >> 4) * 0xaaaaaab & 0xfffffff) *
                    0x30 + 0x30;
  }
  if (pvVar17 != (void *)0x0) {
    operator_delete(pvVar17);
  }
  *(void **)this = pvVar1;
  *(int *)(this + 4) = iVar6;
  *(void **)(this + 8) = (void *)(local_34 * 0x30 + (int)pvVar1);
  return;
}
