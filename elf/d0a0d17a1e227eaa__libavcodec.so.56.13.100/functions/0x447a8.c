// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、avpriv_request_sample、VectorSignedToFloat、pow、av_mallocz，使用字符串 "Multichannel configuration without extradata.…"，并访问全局量 UNK_004e54f0，根据条件分支处理。
// 名称：FUN_000447a8
// 地址：0x447a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000447a8(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint in_fpscr;
  double dVar16;
  undefined8 unaff_d8;
  code *local_50;
  undefined *local_4c;

  puVar5 = *(undefined **)(param_1 + 0x60);
  if (puVar5 == (undefined *)0x0) {
    if (2 < *(int *)(param_1 + 0x1a0)) {
      av_log(param_1,0x10,"Multichannel configuration without extradata.\n");
      return 0xffffffea;
    }
    iVar9 = 0x1e;
    local_4c = &UNK_004e54f0;
  }
  else {
    iVar9 = *(int *)(param_1 + 100);
    if (iVar9 < 0x13) {
      av_log(param_1,0x10,"Invalid extradata size: %d\n",iVar9);
      return 0xbebbb1b7;
    }
    local_4c = puVar5;
  }
  if (0xf < (byte)local_4c[8]) {
    avpriv_request_sample(param_1,"Extradata version %d");
    return 0xbaa8beb0;
  }
  *(uint *)(param_1 + 0x74) = (uint)*(ushort *)(local_4c + 10);
  if (puVar5 == (undefined *)0x0) {
    uVar7 = 1;
    if (*(int *)(param_1 + 0x1a0) != 1) {
      uVar7 = 2;
    }
  }
  else {
    uVar7 = (uint)(byte)local_4c[9];
    if (uVar7 == 0) {
      av_log(param_1,0x10,"Zero channel count specified in the extadata\n");
      return 0xbebbb1b7;
    }
  }
  sVar3 = *(short *)(local_4c + 0x10);
  *(short *)(param_2 + 0x10) = sVar3;
  if (sVar3 != 0) {
    dVar16 = (double)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar16 = pow(10.0,dVar16 / 5120.0);
    *(float *)(param_2 + 0x14) = (float)dVar16;
  }
  cVar1 = local_4c[0x12];
  if (cVar1 == '\0') {
    if (2 < uVar7) {
      av_log(param_1,0x10,"Channel mapping 0 is only specified for up to 2 channels\n");
      return 0xbebbb1b7;
    }
    uVar10 = uVar7 - 1;
    if (uVar7 != 1) {
      unaff_d8 = 3;
    }
    uVar13 = 1;
    local_50 = FUN_002aaad8 + 1;
    if (uVar7 == 1) {
      unaff_d8 = 4;
    }
    local_4c = &DAT_004e5510;
  }
  else {
    if ((cVar1 != '\x01') && (cVar1 != -1)) {
      avpriv_request_sample(param_1,"Mapping type %d");
      return 0xbaa8beb0;
    }
    if (iVar9 <= (int)(uVar7 + 0x14)) {
      av_log(param_1,0x10,"Invalid extradata size: %d\n",iVar9);
      return 0xbebbb1b7;
    }
    uVar13 = (uint)(byte)local_4c[0x13];
    uVar10 = (uint)(byte)local_4c[0x14];
    if (((uVar13 == 0) || (uVar13 < uVar10)) || (0xff < uVar13 + uVar10)) {
      av_log(param_1,0x10,"Invalid stream/stereo stream count: %d/%d\n",uVar13,uVar10);
      return 0xbebbb1b7;
    }
    if (cVar1 == '\x01') {
      if (8 < uVar7) {
        av_log(param_1,0x10,"Channel mapping 1 is only specified for up to 8 channels\n");
        return 0xbebbb1b7;
      }
      local_50 = (code *)&LAB_002aaabc_1;
      unaff_d8 = *(undefined8 *)(&DAT_0057b0a8 + uVar7 * 8);
    }
    else {
      unaff_d8 = 0;
      local_50 = FUN_002aaad8 + 1;
    }
    local_4c = local_4c + 0x15;
  }
  iVar9 = av_mallocz(uVar7 * 0x14);
  *(int *)(param_2 + 0x18) = iVar9;
  if (iVar9 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    uVar12 = 0;
    do {
      iVar11 = *(int *)(param_2 + 0x18);
      iVar6 = uVar12 * 0x14;
      iVar9 = (*local_50)(uVar7,uVar12);
      iVar14 = iVar11 + iVar6;
      bVar2 = local_4c[iVar9];
      uVar8 = (uint)bVar2;
      if (uVar8 == 0xff) {
        *(undefined4 *)(iVar14 + 0x10) = 1;
      }
      else {
        if ((int)(uVar13 + uVar10) <= (int)uVar8) {
          av_log(param_1,0x10,"Invalid channel map for output channel %d: %d\n",uVar12,uVar8);
          return 0xbebbb1b7;
        }
        *(undefined4 *)(iVar14 + 8) = 0;
        for (uVar15 = 0; uVar15 != uVar12; uVar15 = uVar15 + 1) {
          iVar9 = (*local_50)(uVar7,uVar15);
          if ((byte)local_4c[iVar9] == uVar8) {
            *(uint *)(iVar14 + 0xc) = uVar15;
            *(undefined4 *)(iVar14 + 8) = 1;
            break;
          }
        }
        if ((int)uVar8 < (int)(uVar10 << 1)) {
          *(uint *)(iVar11 + iVar6) = (uint)(bVar2 >> 1);
          *(uint *)(iVar14 + 4) = uVar8 & 1;
        }
        else {
          *(uint *)(iVar11 + iVar6) = uVar8 - uVar10;
          *(undefined4 *)(iVar14 + 4) = 0;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar7 != uVar12);
    uVar4 = 0;
    *(undefined8 *)(param_1 + 0x1c0) = unaff_d8;
    *(uint *)(param_1 + 0x1a0) = uVar7;
    *(uint *)(param_2 + 4) = uVar13;
    *(uint *)(param_2 + 8) = uVar10;
  }
  return uVar4;
}
