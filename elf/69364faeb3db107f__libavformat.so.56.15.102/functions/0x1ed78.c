// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avio_rl32、avio_rb32、avio_rl16、avformat_new_stream，使用字符串 "Invalid number of channels: %d "，并访问全局量 LAB_0001effc，根据条件分支处理。
// 名称：FUN_0001ed78
// 地址：0x1ed78
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ed78(int param_1,undefined4 param_2)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint local_40;
  int iStack_3c;

  uVar14 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar14,param_2,4,0);
  uVar5 = avio_rl32(uVar14);
  uVar18 = avio_rb32(uVar14);
  avio_skip(uVar14,(int)((ulonglong)uVar18 >> 0x20),4,0);
  uVar19 = avio_rl32(uVar14);
  uVar6 = (uint)uVar19;
  if ((0x3fffffff < uVar5) || (0x1fffffff < uVar6)) {
    return 0xbebbb1b7;
  }
  avio_skip(uVar14,(int)((ulonglong)uVar19 >> 0x20),2,0);
  sVar1 = avio_rl16(uVar14);
  uVar7 = avio_rl16(uVar14);
  uVar2 = avio_rl16(uVar14);
  uVar3 = avio_rl16(uVar14);
  iVar8 = avformat_new_stream(param_1,0);
  if (iVar8 != 0) {
    iVar8 = *(int *)(iVar8 + 8);
    *(undefined4 *)(iVar8 + 0x30) = 0x73;
    *(undefined4 *)(iVar8 + 0x34) = 0;
    *(undefined4 *)(iVar8 + 8) = 0;
    *(undefined4 *)(iVar8 + 0x78) = 0x140;
    *(undefined4 *)(iVar8 + 0x7c) = 200;
    if (((int)uVar18 == 0x524c5633) && (uVar5 != 0)) {
      *(uint *)(iVar8 + 100) = uVar5 + 0x306;
    }
    else {
      *(undefined4 *)(iVar8 + 100) = 0x306;
    }
    iVar8 = FUN_0009f3ec(iVar8,uVar14,*(undefined4 *)(iVar8 + 100));
    if (-1 < iVar8) {
      if (sVar1 == 0) {
        uVar3 = 0x44f;
        uVar7 = 0x2b11;
      }
      else {
        if (0x29 < (ushort)(uVar2 - 1)) {
          av_log(param_1,0x10,"Invalid number of channels: %d\n",uVar2);
          return 0xbebbb1b7;
        }
        iVar8 = avformat_new_stream(param_1,0);
        uVar7 = uVar7 & 0xffff;
        if (iVar8 == 0) {
          return 0xfffffff4;
        }
        uVar5 = (uint)uVar2;
        iVar13 = *(int *)(iVar8 + 8);
        *(uint *)(iVar13 + 0x19c) = uVar7;
        *(uint *)(iVar13 + 0x1a0) = uVar5;
        *(undefined4 *)(iVar13 + 0x30) = 0x10005;
        *(uint *)(iVar13 + 0x1b0) = uVar5;
        *(undefined4 *)(iVar13 + 0x318) = 8;
        *(undefined4 *)(iVar13 + 8) = 1;
        *(uint *)(iVar13 + 0x48) = uVar7 * uVar5 * 8;
        *(undefined4 *)(iVar13 + 0x34) = 1;
        avpriv_set_pts_info(iVar8,0x20,1,uVar7);
      }
      iVar8 = uVar6 * 4;
      avpriv_set_pts_info(**(undefined4 **)(param_1 + 0x1c),0x20,uVar3,uVar7);
      puVar9 = (undefined4 *)av_malloc(iVar8);
      puVar10 = (uint *)av_malloc(iVar8);
      puVar11 = (undefined4 *)av_malloc(iVar8);
      if ((puVar10 == (uint *)0x0 || puVar9 == (undefined4 *)0x0) || (puVar11 == (undefined4 *)0x0))
      {
        uVar14 = 0xfffffff4;
      }
      else {
        for (puVar15 = puVar9; puVar15 != puVar9 + uVar6; puVar15 = puVar15 + 1) {
          uVar12 = avio_rl32(uVar14);
          *puVar15 = uVar12;
        }
        for (puVar15 = puVar11; puVar15 != puVar11 + uVar6; puVar15 = puVar15 + 1) {
          uVar12 = avio_rl32(uVar14);
          *puVar15 = uVar12;
        }
        for (puVar16 = puVar10; puVar16 != puVar10 + uVar6; puVar16 = puVar16 + 1) {
          uVar4 = avio_rl32(uVar14);
          *puVar16 = (uint)uVar4;
        }
        iVar8 = 0;
        local_40 = 0;
        iStack_3c = 0;
        while (local_40 < uVar6) {
          if (((int)puVar9[local_40] < 0) ||
             (uVar5 = puVar10[local_40], (int)puVar9[local_40] < (int)uVar5)) {
            uVar14 = 0xbebbb1b7;
            goto LAB_0001effc;
          }
          if ((sVar1 != 0) && (uVar5 != 0)) {
            av_add_index_entry(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4),
                               *(int *)(param_1 + 0x1c),puVar11[local_40],0,iVar8,0,uVar5,0,1);
            iVar13 = FUN_000ad2d8(puVar10[local_40],uVar2);
            iVar8 = iVar8 + iVar13;
          }
          iVar13 = puVar9[local_40] - puVar10[local_40];
          bVar17 = 0xfffffffe < local_40;
          av_add_index_entry(**(undefined4 **)(param_1 + 0x1c),iVar13,
                             puVar10[local_40] + puVar11[local_40],0,local_40,iStack_3c,iVar13,0,1);
          local_40 = local_40 + 1;
          iStack_3c = iStack_3c + (uint)bVar17;
        }
        uVar14 = 0;
      }
LAB_0001effc:
      av_free(puVar9);
      av_free(puVar10);
      av_free(puVar11);
      return uVar14;
    }
  }
  return 0xfffffff4;
}
