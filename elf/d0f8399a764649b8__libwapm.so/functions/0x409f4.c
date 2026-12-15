// 功能：实现 spread_sort_rec<unsigned_short*,int,unsigned_short>：复制、移动或整理数据；调用 boost::detail::spread_sort_rec<unsigned short*, int, unsigned short>、boost::detail::spread_sort_rec<unsigned_short*,int,unsigned_short>、FUN_0003b638、get_log_divisor、resize，根据条件分支处理，包含循环遍历，…
// 名称：spread_sort_rec<unsigned_short*,int,unsigned_short>
// 地址：0x409f4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* void boost::detail::spread_sort_rec<unsigned short*, int, unsigned short>(unsigned short*,
   unsigned short*, std::vector<unsigned short*, std::allocator<unsigned short*> >&, unsigned int,
   std::vector<unsigned int, std::allocator<unsigned int> >&) */

void boost::detail::spread_sort_rec<unsigned_short*,int,unsigned_short>
               (ushort *param_1,ushort *param_2,vector *param_3,uint param_4,vector *param_5)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  ushort *puVar18;
  ushort *local_40;

  puVar10 = param_1 + 1;
  puVar6 = param_1;
  puVar18 = param_1;
  while (puVar7 = puVar10, puVar7 < param_2) {
    puVar10 = puVar7 + 1;
    if (*puVar6 < *puVar7) {
      puVar6 = puVar7;
    }
    else if (*puVar7 < *puVar18) {
      puVar18 = puVar7;
    }
  }
  if (puVar6 != puVar18) {
    uVar2 = *puVar6;
    uVar3 = *puVar18;
    uVar8 = (int)param_2 - (int)param_1 >> 1;
    uVar4 = FUN_0003b638((uint)uVar2 - (uint)uVar3);
    uVar4 = get_log_divisor(uVar8,uVar4);
    iVar16 = (int)(uint)uVar3 >> (uVar4 & 0xff);
    iVar14 = ((int)(uint)uVar2 >> (uVar4 & 0xff)) - iVar16;
    uVar17 = iVar14 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar17) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_5,uVar17);
    }
    for (uVar11 = 0; uVar11 < uVar17; uVar11 = uVar11 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar11 * 4) = 0;
    }
    uVar17 = uVar17 + param_4;
    uVar11 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar11 < uVar17) {
      std::vector<unsigned_short*,std::allocator<unsigned_short*>>::_M_default_append
                ((vector<unsigned_short*,std::allocator<unsigned_short*>> *)param_3,uVar17 - uVar11)
      ;
    }
    iVar5 = *(int *)param_3;
    puVar15 = (undefined4 *)(iVar5 + param_4 * 4);
    for (puVar10 = param_1; puVar10 != param_2; puVar10 = puVar10 + 1) {
      iVar12 = ((int)(uint)*puVar10 >> (uVar4 & 0xff)) - iVar16;
      *(int *)(*(int *)param_5 + iVar12 * 4) = *(int *)(*(int *)param_5 + iVar12 * 4) + 1;
    }
    iVar12 = 0;
    *(ushort **)(iVar5 + param_4 * 4) = param_1;
    while (iVar12 != iVar14) {
      piVar1 = puVar15 + iVar12;
      iVar5 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      puVar15[iVar12] = *piVar1 + *(int *)(*(int *)param_5 + iVar5) * 2;
    }
    puVar10 = param_1;
    for (puVar13 = puVar15; puVar15 + iVar14 != puVar13; puVar13 = puVar13 + 1) {
      puVar10 = puVar10 + *(int *)((int)puVar13 + (*(int *)param_5 - (int)puVar15));
      puVar6 = (ushort *)*puVar13;
      while (local_40 = puVar6, local_40 < puVar10) {
        uVar11 = (uint)*local_40;
        while (puVar9 = puVar15 + (((int)uVar11 >> (uVar4 & 0xff)) - iVar16), puVar6 = local_40 + 1,
              puVar13 != puVar9) {
          puVar6 = (ushort *)*puVar9;
          *puVar9 = puVar6 + 1;
          uVar2 = *puVar6;
          uVar11 = (uint)uVar2;
          iVar5 = ((int)uVar11 >> (uVar4 & 0xff)) - iVar16;
          if (puVar13 != puVar15 + iVar5) {
            puVar18 = (ushort *)puVar15[iVar5];
            puVar15[iVar5] = puVar18 + 1;
            uVar11 = (uint)*puVar18;
            *puVar18 = uVar2;
          }
          *puVar6 = *local_40;
          *local_40 = (ushort)uVar11;
        }
      }
      *puVar13 = puVar10;
    }
    puVar15[iVar14] = param_2;
    if (uVar4 != 0) {
      uVar4 = get_max_count(uVar4,uVar8);
      for (; param_4 < uVar17; param_4 = param_4 + 1) {
        puVar10 = *(ushort **)(*(int *)param_3 + param_4 * 4);
        uVar8 = (int)puVar10 - (int)param_1;
        if (3 < uVar8) {
          if ((uint)((int)uVar8 >> 1) < uVar4) {
            FUN_0003eff2(param_1);
          }
          else {
            spread_sort_rec<unsigned_short*,int,unsigned_short>
                      (param_1,puVar10,param_3,uVar17,param_5);
          }
        }
        param_1 = *(ushort **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
