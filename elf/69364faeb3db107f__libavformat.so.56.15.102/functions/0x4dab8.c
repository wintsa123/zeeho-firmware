// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avformat_new_stream、avio_rl16、avpriv_set_pts_info、av_malloc，使用字符串 "unsupported audio codec "，并访问全局量 LAB_0004dd26，根据条件分支处理。
// 名称：FUN_0004dab8
// 地址：0x4dab8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004dab8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 local_50;
  uint local_40;
  uint uStack_3c;

  piVar4 = *(int **)(param_1 + 0xc);
  uVar13 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar13,piVar4,0x50,0);
  iVar1 = avformat_new_stream(param_1,0);
  iVar2 = avformat_new_stream(param_1,0);
  if (iVar1 != 0 && iVar2 != 0) {
    iVar7 = *(int *)(iVar2 + 8);
    *(undefined4 *)(iVar7 + 0x30) = 0x96;
    *(undefined4 *)(iVar7 + 0x34) = 0;
    *(undefined4 *)(iVar7 + 8) = 0;
    uVar3 = avio_rl16(uVar13);
    *(undefined4 *)(*(int *)(iVar2 + 8) + 0x78) = uVar3;
    uVar3 = avio_rl16(uVar13);
    *(undefined4 *)(*(int *)(iVar2 + 8) + 0x7c) = uVar3;
    iVar7 = avio_rl16(uVar13);
    *(int *)(iVar1 + 0x19c) = iVar7;
    *(int *)(iVar2 + 0x40) = iVar7;
    *(int *)(iVar2 + 0x44) = iVar7 >> 0x1f;
    *(int *)(iVar2 + 0x38) = iVar7;
    *(int *)(iVar2 + 0x3c) = iVar7 >> 0x1f;
    uVar3 = avio_rl16(uVar13);
    avpriv_set_pts_info(iVar2,0x40,uVar3,1000);
    avio_skip(uVar13,extraout_r1,4,0);
    iVar2 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 *)(iVar2 + 0x30) = 0x10005;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    uVar3 = avio_rl16(uVar13);
    iVar2 = *(int *)(iVar1 + 8);
    *(undefined8 *)(iVar2 + 0x1c0) = 4;
    *(undefined4 *)(iVar2 + 0x1a0) = 1;
    *(undefined4 *)(iVar2 + 0x19c) = uVar3;
    avpriv_set_pts_info(iVar1,0x40,1,uVar3);
    avio_skip(uVar13,extraout_r1_00,10,0);
    iVar2 = av_malloc(*(int *)(iVar1 + 0x19c) * 0x18);
    *(int *)(iVar1 + 0x198) = iVar2;
    if (iVar2 != 0) {
      iVar2 = av_malloc(*(int *)(iVar1 + 0x19c) << 4);
      *piVar4 = iVar2;
      if (iVar2 != 0) {
        iVar7 = *(int *)(iVar1 + 0x19c) * 0x10 + 0x68;
        local_50 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
        if (*(int *)(iVar1 + 0x19c) < 1) {
LAB_0004dd26:
          piVar4[1] = 0;
          return 0;
        }
        uVar11 = 0;
        uVar12 = 0;
        local_40 = 0;
        uStack_3c = 0;
        do {
          iVar5 = uVar11 * 0x10;
          puVar10 = (uint *)(iVar2 + iVar5);
          puVar9 = (uint *)(uVar11 * 0x18 + *(int *)(iVar1 + 0x198));
          iVar7 = avio_rl32(uVar13);
          *puVar9 = (uint)local_50;
          puVar9[1] = local_50._4_4_;
          puVar9[2] = uVar11;
          puVar9[3] = uVar12;
          uVar8 = (iVar7 << 2) >> 2;
          puVar9[4] = puVar9[4] & 3 | uVar8 << 2;
          local_50 = CONCAT44(local_50._4_4_ +
                              ((iVar7 << 2) >> 0x1f) + (uint)CARRY4((uint)local_50,uVar8),
                              (uint)local_50 + uVar8);
          uVar3 = avio_rl32(uVar13);
          *(undefined4 *)(iVar2 + iVar5) = uVar3;
          uVar8 = avio_rl32(uVar13);
          puVar10[1] = uVar8;
          iVar7 = avio_r8(uVar13);
          uVar6 = *(uint *)(iVar2 + iVar5);
          uVar8 = 0;
          if (iVar7 != 0) {
            uVar8 = 0x300;
          }
          puVar10[2] = uVar8;
          if ((((puVar10[1] | uVar6) & 0xff000000) == 0) &&
             (-1 < (int)(((((int)puVar9[4] >> 2) - uVar6) - puVar10[1]) - uVar8))) {
            iVar2 = avio_r8(uVar13);
          }
          else {
            if ((*(uint *)(param_1 + 0x484) & 8) != 0) {
              av_freep(*(undefined4 *)(param_1 + 0xc));
              return 0xbebbb1b7;
            }
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            iVar2 = avio_r8(uVar13);
          }
          if (iVar2 != 0) {
            av_log(param_1,0x18,"unsupported audio codec\n");
          }
          uVar15 = avio_r8(uVar13);
          puVar10[3] = (uint)uVar15;
          avio_skip(uVar13,(int)((ulonglong)uVar15 >> 0x20),1,0);
          uVar8 = *puVar10;
          if (uVar8 == 0) {
            uVar8 = puVar10[3];
            puVar9[2] = 0;
            puVar9[3] = 0x80000000;
            *(byte *)(puVar9 + 4) = (byte)puVar9[4] & 0xfc | uVar8 != 1;
            if (*(int *)(iVar1 + 0x19c) <= (int)(uVar11 + 1)) goto LAB_0004dd26;
          }
          else {
            *(byte *)(puVar9 + 4) = (byte)puVar9[4] & 0xfc | puVar10[3] != 1;
            bVar14 = CARRY4(local_40,uVar8);
            iVar2 = *(int *)(iVar1 + 0x19c);
            puVar9[2] = local_40;
            puVar9[3] = uStack_3c;
            local_40 = local_40 + uVar8;
            uStack_3c = uStack_3c + ((int)uVar8 >> 0x1f) + (uint)bVar14;
            if (iVar2 <= (int)(uVar11 + 1)) goto LAB_0004dd26;
          }
          uVar12 = uVar12 + (0xfffffffe < uVar11);
          uVar11 = uVar11 + 1;
          iVar2 = *piVar4;
        } while( true );
      }
    }
  }
  return 0xfffffff4;
}
