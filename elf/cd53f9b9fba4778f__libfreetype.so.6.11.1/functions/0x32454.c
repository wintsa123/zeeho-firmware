// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、memcpy、ft_mem_free、FT_RoundFix、FT_Stream_Seek，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032454
// 地址：0x32454
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00032454(int param_1,int param_2)

{
  void *__dest;
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  size_t __n;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  int local_3c;
  byte *local_38;
  size_t local_34;
  int local_30;
  int local_2c;

  iVar14 = *(int *)(param_1 + 4);
  local_3c = 0;
  iVar8 = *(int *)(iVar14 + 0x148);
  uVar18 = *(undefined4 *)(iVar14 + 100);
  piVar15 = *(int **)(*(int *)(iVar14 + 0x80) + 0x30);
  iVar4 = *(int *)(iVar14 + 0x88);
  if (piVar15 != (int *)0x0) {
    local_3c = (**(code **)*piVar15)(piVar15[1],param_2,&local_38);
    if (local_3c != 0) {
      return local_3c;
    }
    uVar11 = *(uint *)(iVar14 + 0x120) & 0xff;
    uVar12 = 0;
    if (uVar11 != 0) {
      uVar12 = 0;
      pbVar2 = local_38;
      do {
        pbVar9 = pbVar2 + 1;
        uVar12 = (uint)*pbVar2 | uVar12 << 8;
        pbVar2 = pbVar9;
      } while (pbVar9 != local_38 + (uVar11 - 1 & 0xff) + 1);
    }
    __dest = (void *)0x0;
    __n = local_34;
    if (local_34 != 0) {
      __n = local_34 - *(uint *)(iVar14 + 0x120);
      __dest = (void *)ft_mem_alloc(uVar18,__n,&local_3c);
      if (local_3c == 0) {
        memcpy(__dest,local_38 + *(int *)(iVar14 + 0x120),__n);
      }
    }
    (**(code **)(*piVar15 + 4))(piVar15[1],&local_38);
joined_r0x000324cc:
    if (local_3c != 0) {
      return local_3c;
    }
    iVar8 = uVar12 * 0xfc + *(int *)(iVar14 + 0x130);
    uVar5 = *(undefined4 *)(*(int *)(iVar14 + 0x13c) + uVar12 * 8);
    uVar13 = *(undefined4 *)(*(int *)(iVar14 + 0x13c) + uVar12 * 8 + 4);
    *(undefined4 *)(param_1 + 0x55c) = 0;
    *(undefined4 *)(param_1 + 0x554) = uVar5;
    uVar5 = *(undefined4 *)(iVar8 + 0xd8);
    uVar1 = *(undefined4 *)(iVar8 + 0xdc);
    uVar6 = *(undefined4 *)(iVar8 + 0xe0);
    uVar10 = *(undefined4 *)(iVar8 + 0xe4);
    *(undefined4 *)(param_1 + 0x558) = uVar13;
    uVar12 = *(uint *)(iVar8 + 4);
    *(undefined4 *)(param_1 + 0x560) = uVar5;
    *(undefined4 *)(param_1 + 0x564) = uVar1;
    *(undefined4 *)(param_1 + 0x568) = uVar6;
    *(undefined4 *)(param_1 + 0x56c) = uVar10;
    uVar5 = *(undefined4 *)(iVar8 + 0xec);
    uVar11 = uVar12 & ~((int)uVar12 >> 0x1f);
    *(undefined4 *)(param_1 + 0x570) = *(undefined4 *)(iVar8 + 0xe8);
    *(undefined4 *)(param_1 + 0x574) = uVar5;
    *(uint *)(param_1 + 0x550) = uVar12;
    if (-1 < (int)uVar12) {
      (**(code **)(iVar4 + 0x10))(__dest,__n,0x10ea);
    }
    local_3c = (**(code **)(param_1 + 0x5cc))(param_1,(int)__dest + uVar11,__n - uVar11);
    ft_mem_free(uVar18,__dest);
    if (local_3c != 0 || piVar15 == (int *)0x0) {
      return local_3c;
    }
    if (*(int *)(*piVar15 + 8) == 0) {
      return 0;
    }
    iVar4 = FT_RoundFix(*(undefined4 *)(param_1 + 0x20));
    local_38 = (byte *)(iVar4 >> 0x10);
    local_34 = 0;
    local_30 = FT_RoundFix(*(undefined4 *)(param_1 + 0x28));
    local_30 = local_30 >> 0x10;
    local_2c = FT_RoundFix(*(undefined4 *)(param_1 + 0x2c));
    local_2c = local_2c >> 0x10;
    iVar4 = (**(code **)(*piVar15 + 8))(piVar15[1],param_2,0,&local_38);
    *(int *)(param_1 + 0x28) = local_30 << 0x10;
    *(int *)(param_1 + 0x2c) = local_2c << 0x10;
    *(int *)(param_1 + 0x20) = (int)local_38 << 0x10;
    return iVar4;
  }
  iVar16 = *(int *)(iVar14 + 0x120) + *(int *)(iVar14 + 0x124);
  local_3c = FT_Stream_Seek(iVar8,param_2 * iVar16 +
                                  *(int *)(iVar14 + 0x11c) + *(int *)(iVar14 + 0x134));
  if (local_3c != 0) {
    return local_3c;
  }
  local_3c = FT_Stream_EnterFrame(iVar8,iVar16 * 2);
  if (local_3c != 0) {
    return local_3c;
  }
  uVar12 = *(uint *)(iVar14 + 0x120) & 0xff;
  pbVar2 = *(byte **)(iVar8 + 0x20);
  if (uVar12 == 0) {
    uVar12 = 0;
  }
  else {
    pbVar7 = pbVar2 + (uVar12 - 1 & 0xff) + 1;
    uVar12 = 0;
    pbVar9 = pbVar2;
    do {
      pbVar3 = pbVar9 + 1;
      uVar12 = (uint)*pbVar9 | uVar12 << 8;
      pbVar9 = pbVar3;
      pbVar2 = pbVar7;
    } while (pbVar3 != pbVar7);
  }
  if (*(char *)(iVar14 + 0x124) == '\0') {
    FT_Stream_ExitFrame(iVar8);
    if (*(uint *)(iVar14 + 300) <= uVar12) {
      return 9;
    }
  }
  else {
    uVar11 = 0;
    iVar16 = (byte)(*(char *)(iVar14 + 0x124) - 1) + 1;
    pbVar9 = pbVar2;
    do {
      pbVar7 = pbVar9 + 1;
      uVar11 = (uint)*pbVar9 | uVar11 << 8;
      pbVar9 = pbVar7;
    } while (pbVar7 != pbVar2 + iVar16);
    uVar17 = 0;
    pbVar2 = pbVar7 + *(uint *)(iVar14 + 0x120);
    do {
      pbVar9 = pbVar2 + 1;
      uVar17 = (uint)*pbVar2 | uVar17 << 8;
      pbVar2 = pbVar9;
    } while (pbVar9 != pbVar7 + *(uint *)(iVar14 + 0x120) + iVar16);
    FT_Stream_ExitFrame(iVar8);
    __n = uVar17 - uVar11;
    if (*(uint *)(iVar14 + 300) <= uVar12) {
      return 9;
    }
    if (__n != 0) {
      __dest = (void *)ft_mem_alloc(uVar18,__n,&local_3c);
      if (local_3c != 0) {
        return local_3c;
      }
      local_3c = FT_Stream_ReadAt(iVar8,*(int *)(iVar14 + 0x134) + uVar11,__dest,__n);
      goto joined_r0x000324cc;
    }
  }
  return local_3c;
}
