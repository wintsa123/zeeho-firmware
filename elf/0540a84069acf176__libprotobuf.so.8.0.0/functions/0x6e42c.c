// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__cxx11::string_const&>
// 地址：0x6e42c
// 组件：libprotobuf.so.8.0.0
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
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  void *pvVar12;
  void *pvVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;

  pvVar13 = *(void **)this;
  pvVar12 = *(void **)(this + 4);
  iVar7 = (int)pvVar12 - (int)pvVar13 >> 3;
  uVar10 = iVar7 * -0x55555555;
  if (uVar10 == 0x5555555) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar10 == 0) {
    iVar7 = (int)param_2 - (int)pvVar13;
    uVar10 = 0x18;
    uVar14 = 1;
  }
  else {
    uVar14 = iVar7 * 0x55555556;
    if ((uint)(iVar7 * 0x55555556) < uVar10) {
      iVar7 = (int)param_2 - (int)pvVar13;
      uVar10 = 0x7ffffff8;
      uVar14 = 0x5555555;
    }
    else {
      iVar7 = (int)param_2 - (int)pvVar13;
      if (uVar14 == 0) {
        pvVar1 = (void *)0x0;
        goto LAB_0006e480;
      }
      if (0x5555554 < uVar14) {
        uVar14 = 0x5555555;
      }
      uVar10 = uVar14 * 0x18;
    }
  }
  pvVar1 = operator_new(uVar10);
LAB_0006e480:
  iVar4 = *param_3;
  iVar8 = param_3[1];
  *(int *)((int)pvVar1 + iVar7) = (int)pvVar1 + iVar7 + 8;
  __cxx11::string::_M_construct<char*>((int)pvVar1 + iVar7,iVar4,iVar8 + iVar4,0);
  if (param_2 == pvVar13) {
    pvVar5 = pvVar1;
  }
  else {
    puVar9 = (undefined4 *)((int)pvVar13 + 8);
    pvVar5 = pvVar13;
    puVar11 = (undefined4 *)((int)pvVar1 + 8);
    do {
      puVar11[-2] = puVar11;
      if ((undefined4 *)puVar9[-2] == puVar9) {
        uVar16 = puVar9[1];
        uVar15 = puVar9[2];
        uVar2 = puVar9[3];
        *puVar11 = *puVar9;
        puVar11[1] = uVar16;
        puVar11[2] = uVar15;
        puVar11[3] = uVar2;
      }
      else {
        puVar11[-2] = (undefined4 *)puVar9[-2];
        *puVar11 = *puVar9;
      }
      puVar3 = puVar9 + -1;
      pvVar5 = (void *)((int)pvVar5 + 0x18);
      puVar9 = puVar9 + 6;
      puVar11[-1] = *puVar3;
      puVar11 = puVar11 + 6;
    } while (param_2 != pvVar5);
    pvVar5 = (void *)((((uint)((int)param_2 + (-0x18 - (int)pvVar13)) >> 3) * 0xaaaaaab & 0x1fffffff
                      ) * 0x18 + 0x18 + (int)pvVar1);
  }
  iVar7 = (int)pvVar5 + 0x18;
  if (param_2 != pvVar12) {
    puVar9 = (undefined4 *)((int)param_2 + 8);
    pvVar6 = param_2;
    puVar11 = (undefined4 *)((int)pvVar5 + 0x20);
    do {
      puVar3 = (undefined4 *)puVar9[-2];
      puVar11[-2] = puVar11;
      if (puVar3 == puVar9) {
        uVar16 = puVar9[1];
        uVar15 = puVar9[2];
        *puVar11 = *puVar9;
        uVar2 = puVar9[3];
        puVar11[1] = uVar16;
        puVar11[2] = uVar15;
        puVar11[3] = uVar2;
      }
      else {
        puVar11[-2] = puVar3;
        *puVar11 = *puVar9;
      }
      puVar3 = puVar9 + -1;
      pvVar6 = (void *)((int)pvVar6 + 0x18);
      puVar9 = puVar9 + 6;
      puVar11[-1] = *puVar3;
      puVar11 = puVar11 + 6;
    } while (pvVar6 != pvVar12);
    iVar7 = iVar7 + (((uint)((int)pvVar6 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 0x1fffffff) *
                    0x18 + 0x18;
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  *(void **)this = pvVar1;
  *(int *)(this + 4) = iVar7;
  *(void **)(this + 8) = (void *)(uVar14 * 0x18 + (int)pvVar1);
  return;
}
