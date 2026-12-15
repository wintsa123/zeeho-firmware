// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avformat_new_stream、avio_rl32、avpriv_set_pts_info、av_mallocz，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000790b4
// 地址：0x790b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000790b4(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;

  puVar7 = *(uint **)(param_1 + 0xc);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar8,param_2,0x84,0);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 != 0) {
    *(undefined8 *)(iVar1 + 0x30) = 0;
    uVar2 = avio_rl32(uVar8);
    puVar7[2] = uVar2;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(uint *)(iVar1 + 0x38) = uVar2;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(uint *)(iVar1 + 0x40) = uVar2;
    avio_skip(uVar8,uVar2,4,0);
    uVar3 = avio_rl32(uVar8);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x78) = uVar3;
    uVar3 = avio_rl32(uVar8);
    iVar4 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar4 + 0x7c) = uVar3;
    avio_skip(uVar8,iVar4,4,0);
    iVar4 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0x50414656;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    avpriv_set_pts_info(iVar1,0x40,1,10);
    iVar1 = avformat_new_stream(param_1,0);
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 8);
      *(undefined8 *)(iVar1 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x1a0) = 2;
      *(undefined4 *)(iVar4 + 8) = 1;
      *(undefined4 *)(iVar4 + 0x19c) = 0x5622;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x30) = 0x50414641;
      *(undefined4 *)(iVar4 + 0x1c0) = 3;
      *(undefined4 *)(iVar4 + 0x1c4) = 0;
      avpriv_set_pts_info(iVar1,0x40);
      uVar2 = avio_rl32(uVar8);
      *puVar7 = uVar2;
      uVar2 = avio_rl32(uVar8);
      puVar7[4] = uVar2;
      uVar2 = avio_rl32(uVar8);
      puVar7[1] = uVar2;
      uVar2 = avio_rl32(uVar8);
      puVar7[3] = uVar2;
      uVar2 = avio_rl32(uVar8);
      puVar7[5] = uVar2;
      uVar2 = avio_rl32(uVar8);
      uVar6 = *puVar7;
      bVar13 = 0xad < uVar6;
      bVar12 = uVar6 == 0xae;
      if (0xae < uVar6) {
        bVar13 = uVar2 != 0;
        bVar12 = uVar2 == 1;
      }
      puVar7[6] = uVar2;
      if ((((!bVar13 || bVar12) || (puVar7[5] == 0)) || (puVar7[1] == 0)) ||
         ((uVar5 = puVar7[2], uVar5 == 0 ||
          (0x800 < uVar2 ||
           (0x1fffffff < puVar7[1] ||
           (0x1fffffff < uVar5 || (0x800 < puVar7[5] || (puVar7[4] == 0 || 0x800 < uVar6)))))))) {
        return 0xbebbb1b7;
      }
      uVar2 = av_mallocz(uVar5 << 2);
      puVar7[10] = uVar2;
      uVar2 = av_mallocz(puVar7[2] << 2);
      puVar7[0xb] = uVar2;
      uVar2 = av_mallocz(puVar7[1] << 2);
      puVar7[0xc] = uVar2;
      puVar7[0xe] = *puVar7 * puVar7[5];
      uVar2 = av_mallocz();
      puVar7[0xd] = uVar2;
      puVar7[0x11] = *puVar7 * puVar7[6];
      uVar2 = av_mallocz();
      puVar7[0xf] = uVar2;
      uVar14 = av_mallocz(puVar7[0x11]);
      puVar7[0x10] = (uint)uVar14;
      if (((puVar7[10] != 0) && (puVar7[0xb] != 0)) &&
         ((puVar7[0xc] != 0 && ((puVar7[0xd] != 0 && (puVar7[0xf] != 0 && (uint)uVar14 != 0)))))) {
        avio_seek(uVar8,(int)((ulonglong)uVar14 >> 0x20),*puVar7,0,0);
        uVar2 = puVar7[2];
        puVar9 = (undefined4 *)puVar7[10];
        uVar3 = extraout_r1;
        if (uVar2 != 0) {
          puVar11 = puVar9;
          do {
            uVar14 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
            uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
            puVar10 = puVar11 + 1;
            *puVar11 = (int)uVar14;
            puVar11 = puVar10;
          } while (puVar9 + uVar2 != puVar10);
        }
        avio_skip(*(undefined4 *)(param_1 + 0x10),uVar3,((uVar2 + 0x1ff & 0xfffffe00) - uVar2) * 4,0
                 );
        uVar2 = puVar7[2];
        puVar9 = (undefined4 *)puVar7[0xb];
        uVar3 = extraout_r1_00;
        if (uVar2 != 0) {
          puVar11 = puVar9;
          do {
            uVar14 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
            uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
            puVar10 = puVar11 + 1;
            *puVar11 = (int)uVar14;
            puVar11 = puVar10;
          } while (puVar10 != puVar9 + uVar2);
        }
        avio_skip(*(undefined4 *)(param_1 + 0x10),uVar3,((uVar2 + 0x1ff & 0xfffffe00) - uVar2) * 4,0
                 );
        uVar2 = puVar7[1];
        puVar9 = (undefined4 *)puVar7[0xc];
        uVar3 = extraout_r1_01;
        if (uVar2 != 0) {
          puVar11 = puVar9;
          do {
            uVar14 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
            uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
            puVar10 = puVar11 + 1;
            *puVar11 = (int)uVar14;
            puVar11 = puVar10;
          } while (puVar9 + uVar2 != puVar10);
        }
        avio_skip(*(undefined4 *)(param_1 + 0x10),uVar3,((uVar2 + 0x1ff & 0xfffffe00) - uVar2) * 4,0
                 );
        puVar7[0x12] = 0;
        puVar7[7] = 0;
        puVar7[9] = 0;
        avio_seek(uVar8,extraout_r1_02,puVar7[3],0,0);
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0xc);
      av_freep(iVar1 + 0x28);
      av_freep(iVar1 + 0x2c);
      av_freep(iVar1 + 0x30);
      av_freep(iVar1 + 0x34);
      av_freep(iVar1 + 0x3c);
      av_freep(iVar1 + 0x40);
    }
  }
  return 0xfffffff4;
}
