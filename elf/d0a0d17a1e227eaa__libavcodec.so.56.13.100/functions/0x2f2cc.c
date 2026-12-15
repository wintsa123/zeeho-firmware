// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_0009f8a8、av_frame_alloc、av_image_check_size、FUN_00030044，使用字符串 "Extradata missing or too short "，并访问全局量 DAT_0068db14，根据条件分支处理。
// 名称：FUN_0002f2cc
// 地址：0x2f2cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0002f2cc(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined *puVar13;
  int iVar14;
  undefined *puVar15;
  int iVar16;
  undefined *puVar17;
  undefined *puVar18;
  byte *local_90;
  byte *local_8c;
  byte *local_88;
  byte *local_84;
  byte abStack_70 [68];

  iVar6 = *(int *)(param_1 + 100);
  piVar9 = *(int **)(param_1 + 0x3c);
  bVar1 = *(byte *)(param_1 + 0x37);
  piVar9[0x3e] = (uint)bVar1;
  iVar16 = DAT_0068db14;
  if (iVar6 < 4) {
    iVar16 = -0x41444e49;
    av_log(param_1,0x10,"Extradata missing or too short\n");
  }
  else {
    uVar7 = **(uint **)(param_1 + 0x60);
    piVar9[0x40] = (uint)(0x67 < bVar1);
    piVar9[0x3f] = uVar7 & 0x100000;
    if (iVar16 == 0) {
      puVar17 = &DAT_0068db24;
      iVar16 = 0;
      puVar13 = &DAT_0068da20;
      puVar15 = &DAT_004091f8;
      do {
        bVar1 = puVar15[0xf];
        puVar18 = &UNK_004092f8 + iVar16;
        *(undefined **)(puVar13 + 4) = puVar17;
        *(int *)(puVar13 + 0xc) = 1 << (uint)bVar1;
        iVar16 = iVar16 + 0x10;
        puVar17 = puVar17 + 0x200;
        FUN_0009f8a8(puVar13,(uint)bVar1,0x10,puVar15,1,1,puVar18,1,1,0,0,0,6);
        puVar13 = puVar13 + 0x10;
        puVar15 = puVar15 + 0x10;
      } while (iVar16 != 0x100);
    }
    *piVar9 = param_1;
    iVar16 = av_frame_alloc();
    piVar9[0x3d] = iVar16;
    if (iVar16 != 0) {
      iVar16 = av_image_check_size(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),0
                                   ,param_1);
      if (iVar16 < 0) {
        return iVar16;
      }
      uVar8 = 0;
      if (piVar9[0x3f] != 0) {
        uVar8 = 0x23;
      }
      *(undefined4 *)(param_1 + 0x8c) = uVar8;
      FUN_00030044(piVar9 + 1,param_1);
      FUN_00039910(piVar9 + 5,*(undefined4 *)(param_1 + 0x58));
      FUN_0002fef4(piVar9 + 0x39);
      iVar16 = (*(int *)(*piVar9 + 0x7c) + 7 >> 3) * (*(int *)(*piVar9 + 0x78) + 7 >> 3) * 0x40;
      piVar11 = piVar9;
      while( true ) {
        iVar6 = av_mallocz(iVar16);
        piVar11[0x48] = iVar6;
        if (iVar6 == 0) break;
        piVar11[0x49] = iVar6 + iVar16;
        piVar11 = piVar11 + 10;
        if (piVar11 == piVar9 + 100) {
          if ((piVar9[0x3e] != 0x62) || (DAT_0068db20 != 0)) {
            return 0;
          }
          iVar16 = 0;
          pbVar5 = &DAT_004091b4;
          do {
            abStack_70[*pbVar5] = (byte)iVar16;
            iVar16 = iVar16 + 1;
            pbVar5 = pbVar5 + 1;
          } while (iVar16 != 0x40);
          iVar16 = 0;
          local_88 = &DAT_004093f8;
          local_90 = &DAT_00409408;
          do {
            iVar6 = 0;
            bVar1 = *local_90;
            local_84 = &DAT_00409558;
            bVar2 = *local_88;
            piVar9 = &DAT_00409458;
            pbVar5 = &DAT_00409418;
            local_8c = abStack_70;
            do {
              iVar6 = iVar6 + 1;
              iVar14 = *piVar9;
              iVar10 = (uint)*local_8c + iVar16 * 0x40;
              lVar4 = (longlong)(int)(uint)*pbVar5 * (longlong)iVar14 * (ulonglong)(uint)bVar2;
              uVar8 = FUN_003e8544((int)lVar4,(int)((ulonglong)lVar4 >> 0x20),(uint)bVar1 * 0x40000,
                                   0);
              bVar3 = *local_84;
              *(undefined4 *)(&DAT_00690b24 + iVar10 * 4) = uVar8;
              lVar4 = (longlong)(int)(uint)bVar3 * (longlong)iVar14 * (ulonglong)(uint)bVar2;
              uVar8 = FUN_003e8544((int)lVar4,(int)((ulonglong)lVar4 >> 0x20),(uint)bVar1 * 0x40000,
                                   0);
              *(undefined4 *)(&DAT_0068fb24 + iVar10 * 4) = uVar8;
              piVar9 = piVar9 + 1;
              pbVar5 = pbVar5 + 1;
              local_8c = local_8c + 1;
              local_84 = local_84 + 1;
            } while (iVar6 != 0x40);
            iVar16 = iVar16 + 1;
            local_90 = local_90 + 1;
            local_88 = local_88 + 1;
          } while (iVar16 != 0x10);
          DAT_0068db20 = 1;
          return 0;
        }
      }
      piVar11 = piVar9 + 0x48;
      do {
        piVar12 = piVar11 + 10;
        av_freep(piVar11);
        piVar11 = piVar12;
      } while (piVar9 + 0xac != piVar12);
    }
    iVar16 = -0xc;
  }
  return iVar16;
}
