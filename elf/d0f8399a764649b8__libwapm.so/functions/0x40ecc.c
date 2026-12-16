// 功能：实现 spread_sort_rec<unsigned_int*,unsigned_int,unsigned_int>：复制、移动或整理数据；调用 boost::detail::spread_sort_rec<unsigned int*, unsigned int, unsigned int>、boost::detail::spread_sort_rec<unsigned_int*,unsigned_int,unsigned_int>、FUN_0003b638、get_log_divisor、resize，根…
// 名称：spread_sort_rec<unsigned_int*,unsigned_int,unsigned_int>
// 地址：0x40ecc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* void boost::detail::spread_sort_rec<unsigned int*, unsigned int, unsigned int>(unsigned int*,
   unsigned int*, std::vector<unsigned int*, std::allocator<unsigned int*> >&, unsigned int,
   std::vector<unsigned int, std::allocator<unsigned int> >&) */

void boost::detail::spread_sort_rec<unsigned_int*,unsigned_int,unsigned_int>
               (uint *param_1,uint *param_2,vector *param_3,uint param_4,vector *param_5)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint *local_40;

  puVar9 = param_1 + 1;
  puVar12 = param_1;
  puVar16 = param_1;
  while (puVar2 = puVar9, puVar2 < param_2) {
    puVar9 = puVar2 + 1;
    if (*puVar12 < *puVar2) {
      puVar12 = puVar2;
    }
    else if (*puVar2 < *puVar16) {
      puVar16 = puVar2;
    }
  }
  if (puVar12 != puVar16) {
    uVar13 = *puVar12;
    uVar17 = *puVar16;
    uVar6 = (int)param_2 - (int)param_1 >> 2;
    uVar3 = FUN_0003b638(uVar13 - uVar17);
    uVar3 = get_log_divisor(uVar6,uVar3);
    uVar17 = uVar17 >> (uVar3 & 0xff);
    iVar15 = (uVar13 >> (uVar3 & 0xff)) - uVar17;
    uVar13 = iVar15 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar13) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_5,uVar13);
    }
    for (uVar10 = 0; uVar10 < uVar13; uVar10 = uVar10 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar10 * 4) = 0;
    }
    uVar13 = uVar13 + param_4;
    uVar10 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar10 < uVar13) {
      std::vector<unsigned_int*,std::allocator<unsigned_int*>>::_M_default_append
                ((vector<unsigned_int*,std::allocator<unsigned_int*>> *)param_3,uVar13 - uVar10);
    }
    iVar4 = *(int *)param_3;
    puVar14 = (undefined4 *)(iVar4 + param_4 * 4);
    for (puVar9 = param_1; puVar9 != param_2; puVar9 = puVar9 + 1) {
      iVar11 = (*puVar9 >> (uVar3 & 0xff)) - uVar17;
      *(int *)(*(int *)param_5 + iVar11 * 4) = *(int *)(*(int *)param_5 + iVar11 * 4) + 1;
    }
    iVar11 = 0;
    *(uint **)(iVar4 + param_4 * 4) = param_1;
    while (iVar15 != iVar11) {
      piVar1 = puVar14 + iVar11;
      iVar4 = iVar11 * 4;
      iVar11 = iVar11 + 1;
      puVar14[iVar11] = *piVar1 + *(int *)(*(int *)param_5 + iVar4) * 4;
    }
    puVar9 = param_1;
    for (puVar5 = puVar14; puVar14 + iVar11 != puVar5; puVar5 = puVar5 + 1) {
      puVar9 = puVar9 + *(int *)((int)puVar5 + (*(int *)param_5 - (int)puVar14));
      puVar12 = (uint *)*puVar5;
      while (local_40 = puVar12, local_40 < puVar9) {
        uVar10 = *local_40;
        while (puVar7 = puVar14 + ((uVar10 >> (uVar3 & 0xff)) - uVar17), puVar12 = local_40 + 1,
              puVar7 != puVar5) {
          puVar12 = (uint *)*puVar7;
          *puVar7 = puVar12 + 1;
          uVar8 = *puVar12;
          iVar15 = (uVar8 >> (uVar3 & 0xff)) - uVar17;
          uVar10 = uVar8;
          if (puVar14 + iVar15 != puVar5) {
            puVar16 = (uint *)puVar14[iVar15];
            puVar14[iVar15] = puVar16 + 1;
            uVar10 = *puVar16;
            *puVar16 = uVar8;
          }
          *puVar12 = *local_40;
          *local_40 = uVar10;
        }
      }
      *puVar5 = puVar9;
    }
    puVar14[iVar11] = param_2;
    if (uVar3 != 0) {
      uVar3 = get_max_count(uVar3,uVar6);
      for (; param_4 < uVar13; param_4 = param_4 + 1) {
        puVar9 = *(uint **)(*(int *)param_3 + param_4 * 4);
        uVar6 = (int)puVar9 - (int)param_1;
        if (7 < uVar6) {
          if ((uint)((int)uVar6 >> 2) < uVar3) {
            FUN_0003f226(param_1);
          }
          else {
            spread_sort_rec<unsigned_int*,unsigned_int,unsigned_int>
                      (param_1,puVar9,param_3,uVar13,param_5);
          }
        }
        param_1 = *(uint **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
