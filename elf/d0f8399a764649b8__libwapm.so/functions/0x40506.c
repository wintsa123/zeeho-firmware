// 功能：实现 spread_sort_rec<unsigned_char*,int,unsigned_char>：复制、移动或整理数据；调用 boost::detail::spread_sort_rec<unsigned char*, int, unsigned char>、boost::detail::spread_sort_rec<unsigned_char*,int,unsigned_char>、FUN_0003b638、get_log_divisor、resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：spread_sort_rec<unsigned_char*,int,unsigned_char>
// 地址：0x40506
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* void boost::detail::spread_sort_rec<unsigned char*, int, unsigned char>(unsigned char*, unsigned
   char*, std::vector<unsigned char*, std::allocator<unsigned char*> >&, unsigned int,
   std::vector<unsigned int, std::allocator<unsigned int> >&) */

void boost::detail::spread_sort_rec<unsigned_char*,int,unsigned_char>
               (uchar *param_1,uchar *param_2,vector *param_3,uint param_4,vector *param_5)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uchar *puVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  byte *pbVar18;
  byte *local_38;

  pbVar6 = param_1 + 1;
  pbVar11 = param_1;
  pbVar18 = param_1;
  while (pbVar5 = pbVar6, pbVar5 < param_2) {
    pbVar6 = pbVar5 + 1;
    if (*pbVar11 < *pbVar5) {
      pbVar11 = pbVar5;
    }
    else if (*pbVar5 < *pbVar18) {
      pbVar18 = pbVar5;
    }
  }
  if (pbVar11 != pbVar18) {
    bVar2 = *pbVar11;
    bVar3 = *pbVar18;
    uVar4 = FUN_0003b638((uint)bVar2 - (uint)bVar3);
    uVar4 = get_log_divisor((int)param_2 - (int)param_1,uVar4);
    iVar12 = (int)(uint)bVar3 >> (uVar4 & 0xff);
    iVar13 = ((int)(uint)bVar2 >> (uVar4 & 0xff)) - iVar12;
    uVar17 = iVar13 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar17) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_5,uVar17);
    }
    for (uVar7 = 0; uVar7 < uVar17; uVar7 = uVar7 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar7 * 4) = 0;
    }
    uVar17 = uVar17 + param_4;
    uVar7 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar7 < uVar17) {
      std::vector<unsigned_char*,std::allocator<unsigned_char*>>::_M_default_append
                ((vector<unsigned_char*,std::allocator<unsigned_char*>> *)param_3,uVar17 - uVar7);
    }
    iVar14 = *(int *)param_3;
    puVar16 = (undefined4 *)(iVar14 + param_4 * 4);
    for (pbVar6 = param_1; pbVar6 != param_2; pbVar6 = pbVar6 + 1) {
      iVar8 = ((int)(uint)*pbVar6 >> (uVar4 & 0xff)) - iVar12;
      *(int *)(*(int *)param_5 + iVar8 * 4) = *(int *)(*(int *)param_5 + iVar8 * 4) + 1;
    }
    iVar8 = 0;
    *(uchar **)(iVar14 + param_4 * 4) = param_1;
    while (iVar8 != iVar13) {
      piVar1 = puVar16 + iVar8;
      iVar14 = iVar8 * 4;
      iVar8 = iVar8 + 1;
      puVar16[iVar8] = *(int *)(*(int *)param_5 + iVar14) + *piVar1;
    }
    local_38 = param_1;
    for (puVar9 = puVar16; puVar16 + iVar13 != puVar9; puVar9 = puVar9 + 1) {
      local_38 = local_38 + *(int *)((int)puVar9 + (*(int *)param_5 - (int)puVar16));
      pbVar6 = (byte *)*puVar9;
      while (pbVar11 = pbVar6, pbVar11 < local_38) {
        iVar14 = ((int)(uint)*pbVar11 >> (uVar4 & 0xff)) - iVar12;
        while (puVar15 = puVar16 + iVar14, pbVar6 = pbVar11 + 1, puVar9 != puVar15) {
          pbVar6 = (byte *)*puVar15;
          *puVar15 = pbVar6 + 1;
          uVar7 = (uint)*pbVar6;
          iVar14 = ((int)uVar7 >> (uVar4 & 0xff)) - iVar12;
          if (puVar9 != puVar16 + iVar14) {
            pbVar18 = (byte *)puVar16[iVar14];
            puVar16[iVar14] = pbVar18 + 1;
            uVar7 = (uint)*pbVar18;
            *pbVar18 = *pbVar6;
          }
          *pbVar6 = *pbVar11;
          *pbVar11 = (byte)uVar7;
          iVar14 = ((int)uVar7 >> (uVar4 & 0xff)) - iVar12;
        }
      }
      *puVar9 = local_38;
    }
    puVar16[iVar13] = param_2;
    if (uVar4 != 0) {
      uVar4 = get_max_count(uVar4,(int)param_2 - (int)param_1);
      for (; param_4 < uVar17; param_4 = param_4 + 1) {
        puVar10 = *(uchar **)(*(int *)param_3 + param_4 * 4);
        uVar7 = (int)puVar10 - (int)param_1;
        if (1 < uVar7) {
          if (uVar7 < uVar4) {
            FUN_0003edba(param_1);
          }
          else {
            spread_sort_rec<unsigned_char*,int,unsigned_char>
                      (param_1,puVar10,param_3,uVar17,param_5);
          }
        }
        param_1 = *(uchar **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
