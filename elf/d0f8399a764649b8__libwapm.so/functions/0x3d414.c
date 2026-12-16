// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b638、boost::detail::get_log_divisor、resize、_M_default_append、boost::detail::get_max_count，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d414
// 地址：0x3d414
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003d414(short *param_1,short *param_2,
                 vector<webrtc::SortKey<short>*,std::allocator<webrtc::SortKey<short>*>> *param_3,
                 uint param_4,vector<unsigned_int,std::allocator<unsigned_int>> *param_5)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  short *local_40;
  undefined4 local_34;

  psVar17 = param_1;
  psVar7 = param_1;
  psVar18 = param_1;
  while (psVar18 = psVar18 + 4, psVar18 < param_2) {
    if (*psVar17 < *psVar18) {
      psVar17 = psVar18;
    }
    else if (*psVar18 < *psVar7) {
      psVar7 = psVar18;
    }
  }
  if (psVar17 != psVar7) {
    sVar2 = *psVar7;
    sVar3 = *psVar17;
    uVar10 = (int)param_2 - (int)param_1 >> 3;
    uVar4 = FUN_0003b638((int)sVar3 - (int)sVar2);
    uVar4 = boost::detail::get_log_divisor(uVar10,uVar4);
    iVar16 = (int)sVar2 >> (uVar4 & 0xff);
    iVar11 = ((int)sVar3 >> (uVar4 & 0xff)) - iVar16;
    uVar13 = iVar11 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar13) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize(param_5,uVar13);
    }
    for (uVar8 = 0; uVar8 < uVar13; uVar8 = uVar8 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar8 * 4) = 0;
    }
    uVar13 = uVar13 + param_4;
    uVar8 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar8 < uVar13) {
      std::vector<webrtc::SortKey<short>*,std::allocator<webrtc::SortKey<short>*>>::
      _M_default_append(param_3,uVar13 - uVar8);
    }
    iVar5 = *(int *)param_3;
    puVar15 = (undefined4 *)(iVar5 + param_4 * 4);
    for (psVar17 = param_1; param_2 != psVar17; psVar17 = psVar17 + 4) {
      iVar12 = ((int)*psVar17 >> (uVar4 & 0xff)) - iVar16;
      *(int *)(*(int *)param_5 + iVar12 * 4) = *(int *)(*(int *)param_5 + iVar12 * 4) + 1;
    }
    iVar12 = 0;
    *(short **)(iVar5 + param_4 * 4) = param_1;
    while (iVar12 != iVar11) {
      piVar1 = puVar15 + iVar12;
      iVar5 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      puVar15[iVar12] = *piVar1 + *(int *)(*(int *)param_5 + iVar5) * 8;
    }
    local_40 = param_1;
    for (puVar9 = puVar15; puVar15 + iVar11 != puVar9; puVar9 = puVar9 + 1) {
      local_40 = local_40 + *(int *)((int)puVar9 + (*(int *)param_5 - (int)puVar15)) * 4;
      psVar17 = (short *)*puVar9;
      while (psVar7 = psVar17, psVar7 < local_40) {
        iVar5 = ((int)*psVar7 >> (uVar4 & 0xff)) - iVar16;
        while (puVar14 = puVar15 + iVar5, psVar17 = psVar7 + 4, puVar9 != puVar14) {
          psVar17 = (short *)*puVar14;
          *puVar14 = psVar17 + 4;
          iVar12 = (int)*psVar17;
          iVar5 = (iVar12 >> (uVar4 & 0xff)) - iVar16;
          if (puVar9 == puVar15 + iVar5) {
            local_34 = *(undefined4 *)(psVar17 + 2);
          }
          else {
            psVar18 = (short *)puVar15[iVar5];
            puVar15[iVar5] = psVar18 + 4;
            local_34 = *(undefined4 *)(psVar18 + 2);
            iVar12 = (int)*psVar18;
            uVar6 = *(undefined4 *)(psVar17 + 2);
            *(undefined4 *)psVar18 = *(undefined4 *)psVar17;
            *(undefined4 *)(psVar18 + 2) = uVar6;
          }
          uVar6 = *(undefined4 *)(psVar7 + 2);
          *(undefined4 *)psVar17 = *(undefined4 *)psVar7;
          *(undefined4 *)(psVar17 + 2) = uVar6;
          *psVar7 = (short)iVar12;
          *(undefined4 *)(psVar7 + 2) = local_34;
          iVar5 = (iVar12 >> (uVar4 & 0xff)) - iVar16;
        }
      }
      *puVar9 = local_40;
    }
    puVar15[iVar11] = param_2;
    if (uVar4 != 0) {
      uVar4 = boost::detail::get_max_count(uVar4,uVar10);
      for (; param_4 < uVar13; param_4 = param_4 + 1) {
        iVar11 = *(int *)(*(int *)param_3 + param_4 * 4);
        if (0xf < (uint)(iVar11 - (int)param_1)) {
          if ((uint)(iVar11 - (int)param_1 >> 3) < uVar4) {
            FUN_0003ca68(param_1,iVar11,0);
          }
          else {
            FUN_0003d414(param_1,iVar11,param_3,uVar13,param_5);
          }
        }
        param_1 = *(short **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
