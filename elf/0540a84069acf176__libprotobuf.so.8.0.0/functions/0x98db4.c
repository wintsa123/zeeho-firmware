// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<google::protobuf::compiler::DiskSourceTree::Mapping>
// 地址：0x98db4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<google::protobuf::compiler::DiskSourceTree::Mapping,
   std::allocator<google::protobuf::compiler::DiskSourceTree::Mapping>
   >::_M_realloc_insert<google::protobuf::compiler::DiskSourceTree::Mapping>(__gnu_cxx::__normal_iterator<google::protobuf::compiler::DiskSourceTree::Mapping*,
   std::vector<google::protobuf::compiler::DiskSourceTree::Mapping,
   std::allocator<google::protobuf::compiler::DiskSourceTree::Mapping> > >,
   google::protobuf::compiler::DiskSourceTree::Mapping&&) */

void __thiscall
std::
vector<google::protobuf::compiler::DiskSourceTree::Mapping,std::allocator<google::protobuf::compiler::DiskSourceTree::Mapping>>
::_M_realloc_insert<google::protobuf::compiler::DiskSourceTree::Mapping>
          (vector<google::protobuf::compiler::DiskSourceTree::Mapping,std::allocator<google::protobuf::compiler::DiskSourceTree::Mapping>>
           *this,void *param_2,int *param_3)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  void *pvVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  void *pvVar20;
  int iVar21;
  int local_34;

  pvVar20 = *(void **)(this + 4);
  pvVar1 = *(void **)this;
  iVar7 = (int)pvVar20 - (int)pvVar1 >> 4;
  uVar10 = iVar7 * -0x55555555;
  if (uVar10 == 0x2aaaaaa) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar10 == 0) {
    uVar8 = 0x30;
    iVar7 = (int)param_2 - (int)pvVar1;
  }
  else {
    uVar8 = iVar7 * 0x55555556;
    if ((uint)(iVar7 * 0x55555556) < uVar10) {
      uVar8 = 0x7fffffe0;
      iVar7 = (int)param_2 - (int)pvVar1;
    }
    else {
      iVar7 = (int)param_2 - (int)pvVar1;
      if (uVar8 == 0) {
        pvVar15 = (void *)0x30;
        pvVar2 = (void *)0x0;
        local_34 = 0;
        goto LAB_00098e18;
      }
      if (0x2aaaaa9 < uVar8) {
        uVar8 = 0x2aaaaaa;
      }
      uVar8 = uVar8 * 0x30;
    }
  }
  pvVar2 = operator_new(uVar8);
  local_34 = (int)pvVar2 + uVar8;
  pvVar15 = (void *)((int)pvVar2 + 0x30);
LAB_00098e18:
  piVar3 = param_3 + 2;
  piVar17 = (int *)*param_3;
  *(int *)((int)pvVar2 + iVar7) = (int)pvVar2 + iVar7 + 8;
  if (piVar17 == piVar3) {
    iVar21 = param_3[3];
    iVar19 = param_3[4];
    *(int *)((int)pvVar2 + iVar7 + 8) = *piVar3;
    iVar11 = param_3[5];
    *(int *)((int)pvVar2 + iVar7 + 0xc) = iVar21;
    *(int *)((int)pvVar2 + iVar7 + 0x10) = iVar19;
    *(int *)((int)pvVar2 + iVar7 + 0x14) = iVar11;
  }
  else {
    iVar11 = param_3[2];
    *(int **)((int)pvVar2 + iVar7) = piVar17;
    *(int *)((int)pvVar2 + iVar7 + 8) = iVar11;
  }
  piVar18 = (int *)param_3[6];
  piVar17 = param_3 + 8;
  iVar11 = param_3[1];
  *param_3 = (int)piVar3;
  param_3[1] = 0;
  *(int *)((int)pvVar2 + iVar7 + 4) = iVar11;
  *(undefined1 *)(param_3 + 2) = 0;
  *(int *)((int)pvVar2 + iVar7 + 0x18) = (int)pvVar2 + iVar7 + 0x20;
  if (piVar18 == piVar17) {
    iVar21 = param_3[9];
    iVar19 = param_3[10];
    *(int *)((int)pvVar2 + iVar7 + 0x20) = *piVar17;
    iVar11 = param_3[0xb];
    *(int *)((int)pvVar2 + iVar7 + 0x24) = iVar21;
    *(int *)((int)pvVar2 + iVar7 + 0x28) = iVar19;
    *(int *)((int)pvVar2 + iVar7 + 0x2c) = iVar11;
  }
  else {
    iVar11 = param_3[8];
    *(int **)((int)pvVar2 + iVar7 + 0x18) = piVar18;
    *(int *)((int)pvVar2 + iVar7 + 0x20) = iVar11;
  }
  iVar11 = param_3[7];
  param_3[6] = (int)piVar17;
  param_3[7] = 0;
  *(int *)((int)pvVar2 + iVar7 + 0x1c) = iVar11;
  *(undefined1 *)(param_3 + 8) = 0;
  if (param_2 != pvVar1) {
    puVar14 = (undefined4 *)((int)pvVar2 + 8);
    puVar16 = (undefined4 *)((int)pvVar1 + 8);
    puVar13 = (undefined4 *)((int)pvVar1 + 0x20);
    uVar10 = ((uint)((int)param_2 + (-0x30 - (int)pvVar1)) >> 4) * 0xaaaaaab & 0xfffffff;
    do {
      puVar14[-2] = puVar14;
      if ((undefined4 *)puVar13[-8] == puVar16) {
        uVar6 = puVar16[1];
        uVar9 = puVar16[2];
        uVar12 = puVar16[3];
        *puVar14 = *puVar16;
        puVar14[1] = uVar6;
        puVar14[2] = uVar9;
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
        uVar6 = puVar13[1];
        uVar9 = puVar13[2];
        uVar12 = puVar13[3];
        puVar14[6] = *puVar13;
        puVar14[7] = uVar6;
        puVar14[8] = uVar9;
        puVar14[9] = uVar12;
      }
      else {
        puVar14[4] = (undefined4 *)puVar13[-2];
        puVar14[6] = *puVar13;
      }
      puVar4 = (undefined4 *)puVar13[-8];
      puVar14[5] = puVar13[-1];
      if (puVar4 != puVar16) {
        operator_delete(puVar4);
      }
      puVar14 = puVar14 + 0xc;
      puVar16 = puVar16 + 0xc;
      puVar13 = puVar13 + 0xc;
    } while (puVar14 != (undefined4 *)((int)pvVar2 + uVar10 * 0x30 + 0x38));
    pvVar15 = (void *)((uVar10 + 2) * 0x30 + (int)pvVar2);
  }
  if (param_2 != pvVar20) {
    puVar14 = (undefined4 *)((int)param_2 + 0x20);
    pvVar5 = param_2;
    puVar13 = (undefined4 *)((int)pvVar15 + 8);
    do {
      puVar4 = (undefined4 *)puVar14[-8];
      puVar16 = (undefined4 *)((int)pvVar5 + 8);
      puVar13[-2] = puVar13;
      if (puVar4 == puVar16) {
        uVar12 = *(undefined4 *)((int)pvVar5 + 0xc);
        uVar9 = *(undefined4 *)((int)pvVar5 + 0x10);
        *puVar13 = *puVar16;
        uVar6 = *(undefined4 *)((int)pvVar5 + 0x14);
        puVar13[1] = uVar12;
        puVar13[2] = uVar9;
        puVar13[3] = uVar6;
      }
      else {
        uVar6 = puVar14[-6];
        puVar13[-2] = puVar4;
        *puVar13 = uVar6;
      }
      puVar14[-8] = puVar16;
      puVar16 = (undefined4 *)puVar14[-2];
      uVar6 = puVar14[-7];
      *(undefined1 *)(puVar14 + -6) = 0;
      puVar14[-7] = 0;
      puVar13[-1] = uVar6;
      puVar13[4] = puVar13 + 6;
      if (puVar16 == puVar14) {
        uVar12 = puVar14[1];
        uVar9 = puVar14[2];
        puVar13[6] = *puVar14;
        uVar6 = puVar14[3];
        puVar13[7] = uVar12;
        puVar13[8] = uVar9;
        puVar13[9] = uVar6;
      }
      else {
        uVar6 = *puVar14;
        puVar13[4] = puVar16;
        puVar13[6] = uVar6;
      }
      puVar16 = puVar14 + -1;
      pvVar5 = (void *)((int)pvVar5 + 0x30);
      puVar14 = puVar14 + 0xc;
      puVar13[5] = *puVar16;
      puVar13 = puVar13 + 0xc;
    } while (pvVar5 != pvVar20);
    pvVar15 = (void *)((int)pvVar15 +
                      (((uint)((int)pvVar5 + (-0x30 - (int)param_2)) >> 4) * 0xaaaaaab & 0xfffffff)
                      * 0x30 + 0x30);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  *(void **)this = pvVar2;
  *(void **)(this + 4) = pvVar15;
  *(int *)(this + 8) = local_34;
  return;
}
