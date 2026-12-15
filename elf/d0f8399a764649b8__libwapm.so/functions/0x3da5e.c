// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b638、boost::detail::get_log_divisor、resize、_M_default_append、boost::detail::get_max_count，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003da5e
// 地址：0x3da5e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003da5e(uint *param_1,uint *param_2,
                 vector<webrtc::SortKey<unsigned_int>*,std::allocator<webrtc::SortKey<unsigned_int>*>>
                 *param_3,uint param_4,vector<unsigned_int,std::allocator<unsigned_int>> *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint *local_48;
  uint local_44;
  uint local_34;

  puVar4 = param_1;
  puVar10 = param_1;
  puVar12 = param_1;
  while (puVar12 = puVar12 + 2, puVar12 < param_2) {
    if (*puVar4 < *puVar12) {
      puVar4 = puVar12;
    }
    else if (*puVar12 < *puVar10) {
      puVar10 = puVar12;
    }
  }
  if (puVar4 != puVar10) {
    uVar9 = *puVar4;
    uVar13 = *puVar10;
    uVar6 = (int)param_2 - (int)param_1 >> 3;
    uVar2 = FUN_0003b638(uVar9 - uVar13);
    uVar2 = boost::detail::get_log_divisor(uVar6,uVar2);
    uVar13 = uVar13 >> (uVar2 & 0xff);
    iVar11 = (uVar9 >> (uVar2 & 0xff)) - uVar13;
    uVar9 = iVar11 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar9) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize(param_5,uVar9);
    }
    for (uVar5 = 0; uVar5 < uVar9; uVar5 = uVar5 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar5 * 4) = 0;
    }
    uVar9 = uVar9 + param_4;
    uVar5 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar5 < uVar9) {
      std::vector<webrtc::SortKey<unsigned_int>*,std::allocator<webrtc::SortKey<unsigned_int>*>>::
      _M_default_append(param_3,uVar9 - uVar5);
    }
    iVar3 = *(int *)param_3;
    puVar10 = (uint *)(iVar3 + param_4 * 4);
    for (puVar4 = param_1; param_2 != puVar4; puVar4 = puVar4 + 2) {
      iVar7 = (*puVar4 >> (uVar2 & 0xff)) - uVar13;
      *(int *)(*(int *)param_5 + iVar7 * 4) = *(int *)(*(int *)param_5 + iVar7 * 4) + 1;
    }
    iVar7 = 0;
    *(uint **)(iVar3 + param_4 * 4) = param_1;
    while (iVar11 != iVar7) {
      puVar4 = puVar10 + iVar7;
      iVar3 = iVar7 * 4;
      iVar7 = iVar7 + 1;
      puVar10[iVar7] = *puVar4 + *(int *)(*(int *)param_5 + iVar3) * 8;
    }
    local_48 = param_1;
    for (puVar4 = puVar10; puVar10 + iVar7 != puVar4; puVar4 = puVar4 + 1) {
      local_48 = local_48 + *(int *)((int)puVar4 + (*(int *)param_5 - (int)puVar10)) * 2;
      puVar12 = (uint *)*puVar4;
      while (puVar1 = puVar12, puVar1 < local_48) {
        iVar11 = (*puVar1 >> (uVar2 & 0xff)) - uVar13;
        while (puVar8 = puVar10 + iVar11, puVar12 = puVar1 + 2, puVar4 != puVar8) {
          puVar12 = (uint *)*puVar8;
          *puVar8 = (uint)(puVar12 + 2);
          local_44 = *puVar12;
          iVar11 = (local_44 >> (uVar2 & 0xff)) - uVar13;
          if (puVar4 == puVar10 + iVar11) {
            local_34 = puVar12[1];
          }
          else {
            puVar8 = (uint *)puVar10[iVar11];
            puVar10[iVar11] = (uint)(puVar8 + 2);
            local_44 = *puVar8;
            local_34 = puVar8[1];
            uVar5 = puVar12[1];
            *puVar8 = *puVar12;
            puVar8[1] = uVar5;
          }
          uVar5 = puVar1[1];
          *puVar12 = *puVar1;
          puVar12[1] = uVar5;
          *puVar1 = local_44;
          puVar1[1] = local_34;
          iVar11 = (local_44 >> (uVar2 & 0xff)) - uVar13;
        }
      }
      *puVar4 = (uint)local_48;
    }
    puVar10[iVar7] = (uint)param_2;
    if (uVar2 != 0) {
      uVar2 = boost::detail::get_max_count(uVar2,uVar6);
      for (; param_4 < uVar9; param_4 = param_4 + 1) {
        iVar11 = *(int *)(*(int *)param_3 + param_4 * 4);
        if (0xf < (uint)(iVar11 - (int)param_1)) {
          if ((uint)(iVar11 - (int)param_1 >> 3) < uVar2) {
            FUN_0003cf8e(param_1,iVar11,0);
          }
          else {
            FUN_0003da5e(param_1,iVar11,param_3,uVar9,param_5);
          }
        }
        param_1 = *(uint **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
