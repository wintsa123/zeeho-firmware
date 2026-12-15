// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0002e3c4、avio_seek、avio_read、av_log，使用字符串 "Could not detect TS packet size, defaulting t…"，并访问全局量 LAB_00064878，根据条件分支处理。
// 名称：FUN_000644b8
// 地址：0x644b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000644b8(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int *__s;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  uint in_fpscr;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int local_2398;
  undefined4 local_2394;
  int local_2374;
  int local_2370 [4];
  uint local_2360;
  int iStack_235c;
  uint local_2358 [204];
  undefined4 uStack_2028;
  undefined1 auStack_2024 [8192];

  iVar14 = *(int *)(param_1 + 0xc);
  iVar10 = *(int *)(param_1 + 0x10);
  uStack_2028 = 0;
  memset(auStack_2024,0,0x1ffc);
  local_2398 = *(int *)(param_1 + 0x440);
  if (local_2398 == 0) {
    local_2398 = *(int *)(param_1 + 0x560);
    local_2394 = *(undefined4 *)(param_1 + 0x564);
  }
  else {
    local_2394 = 0;
  }
  FUN_0002e3c4(iVar10);
  uVar20 = avio_seek(iVar10,1,0,0,1);
  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iVar3 = avio_read(iVar10,&uStack_2028,0x2000);
  if (iVar3 < 0x3fd) {
LAB_00064878:
    *(undefined4 *)(iVar14 + 8) = 0xbebbb1b7;
    av_log(param_1,0x18,"Could not detect TS packet size, defaulting to non-FEC/DVHS\n");
    uVar6 = extraout_r1;
  }
  else {
    __s = local_2370 + 6;
    iVar13 = 0;
    memset(__s,0,0x2f0);
    iVar16 = 0;
    pbVar9 = (byte *)&uStack_2028;
    uVar15 = 0;
    while( true ) {
      if (((*pbVar9 == 0x47) && (-1 < (char)pbVar9[1])) && (pbVar9[3] != 0x47)) {
        iVar16 = iVar16 + 1;
        iVar5 = __s[uVar15 % 0xbc] + 1;
        __s[uVar15 % 0xbc] = iVar5;
        if (iVar13 < iVar5) {
          iVar13 = iVar5;
        }
      }
      if (uVar15 + 1 == iVar3 - 3U) break;
      pbVar9 = pbVar9 + 1;
      uVar15 = uVar15 + 1;
    }
    uVar17 = iVar13 * -10 + iVar16;
    iVar13 = iVar13 - (int)(uVar17 & ~((int)uVar17 >> 0x1f)) / 10;
    memset(__s,0,0x300);
    iVar3 = 0;
    iVar16 = 0;
    uVar17 = 0;
    pbVar9 = (byte *)&uStack_2028;
    do {
      while( true ) {
        pbVar11 = pbVar9 + 1;
        if (((*pbVar9 != 0x47) || ((char)*pbVar11 < '\0')) || (pbVar9[3] == 0x47)) break;
        iVar16 = iVar16 + 1;
        iVar5 = __s[uVar17 % 0xc0] + 1;
        __s[uVar17 % 0xc0] = iVar5;
        if (iVar3 < iVar5) {
          iVar3 = iVar5;
        }
        bVar18 = uVar15 == uVar17;
        uVar17 = uVar17 + 1;
        pbVar9 = pbVar11;
        if (bVar18) goto LAB_00064620;
      }
      bVar18 = uVar15 != uVar17;
      uVar17 = uVar17 + 1;
      pbVar9 = pbVar11;
    } while (bVar18);
LAB_00064620:
    uVar17 = iVar3 * -10 + iVar16;
    uVar12 = 0;
    iVar3 = iVar3 - (int)(uVar17 & ~((int)uVar17 >> 0x1f)) / 10;
    memset(__s,0,0x330);
    iVar16 = 0;
    uVar17 = 0;
    pbVar9 = (byte *)&uStack_2028;
    do {
      while( true ) {
        pbVar11 = pbVar9 + 1;
        uVar6 = (uint)*pbVar9;
        if (((uVar6 != 0x47) || (uVar6 = (uint)(char)*pbVar11, (int)uVar6 < 0)) ||
           (uVar6 = (uint)pbVar9[3], uVar6 == 0x47)) break;
        iVar16 = iVar16 + 1;
        uVar6 = __s[uVar17 % 0xcc] + 1;
        __s[uVar17 % 0xcc] = uVar6;
        if ((int)uVar12 < (int)uVar6) {
          uVar12 = uVar6;
        }
        bVar18 = uVar15 == uVar17;
        uVar17 = uVar17 + 1;
        pbVar9 = pbVar11;
        if (bVar18) goto LAB_000646a6;
      }
      bVar18 = uVar15 != uVar17;
      uVar17 = uVar17 + 1;
      pbVar9 = pbVar11;
    } while (bVar18);
LAB_000646a6:
    uVar15 = uVar12 * -10 + iVar16;
    iVar5 = uVar12 - (int)(uVar15 & ~((int)uVar15 >> 0x1f)) / 10;
    iVar16 = iVar5;
    if (iVar5 < iVar3) {
      iVar16 = iVar3;
    }
    if (iVar13 <= iVar16) {
      iVar16 = iVar13;
      if (iVar13 < iVar5) {
        iVar16 = iVar5;
      }
      if (iVar16 < iVar3) {
        *(undefined4 *)(iVar14 + 8) = 0xc0;
        goto LAB_000646fa;
      }
      if (iVar3 < iVar13) {
        iVar3 = iVar13;
      }
      if (iVar3 < iVar5) {
        *(undefined4 *)(iVar14 + 8) = 0xcc;
        goto LAB_000646fa;
      }
      goto LAB_00064878;
    }
  }
  *(undefined4 *)(iVar14 + 8) = 0xbc;
LAB_000646fa:
  *(int *)(iVar14 + 4) = param_1;
  *(undefined4 *)(iVar14 + 0x28) = 0;
  if (*(undefined **)(param_1 + 4) == &DAT_000e8a64) {
    avio_seek(iVar10,uVar6,(int)uVar20,uVar7,0);
    if (extraout_r1_00 < 0) {
      if (*(int *)(iVar10 + 0x58) == 0) {
        uVar8 = 0x20;
      }
      else {
        uVar8 = 0x10;
      }
      av_log(param_1,uVar8,"Unable to seek back to the start\n");
      iVar3 = *(int *)(iVar14 + 0x20b4);
    }
    else {
      iVar3 = *(int *)(iVar14 + 0x20b4);
    }
    if ((iVar3 == 0) && (puVar4 = (undefined4 *)av_mallocz(0x38), puVar4 != (undefined4 *)0x0)) {
      *(undefined4 **)(iVar14 + 0x20b4) = puVar4;
      puVar4[0xc] = iVar14;
      *(undefined8 *)(puVar4 + 4) = 0xff;
      puVar4[0xb] = &LAB_00063b0c_1;
      puVar4[6] = 1;
      *puVar4 = 0x11;
      puVar4[1] = 0xffffffff;
      puVar4[2] = 0xffffffff;
      iVar3 = av_malloc(0x1000);
      *(byte *)(puVar4 + 10) = *(byte *)(puVar4 + 10) | 1;
      puVar4[9] = iVar3;
      if (iVar3 == 0) {
        av_free(puVar4);
      }
    }
    if ((*(int *)(iVar14 + 0x2070) == 0) &&
       (puVar4 = (undefined4 *)av_mallocz(0x38), puVar4 != (undefined4 *)0x0)) {
      *(undefined4 **)(iVar14 + 0x2070) = puVar4;
      *puVar4 = 0;
      *(undefined8 *)(puVar4 + 4) = 0xff;
      puVar4[0xb] = 0x65811;
      puVar4[0xc] = iVar14;
      puVar4[6] = 1;
      puVar4[1] = 0xffffffff;
      puVar4[2] = 0xffffffff;
      iVar3 = av_malloc(0x1000);
      *(byte *)(puVar4 + 10) = *(byte *)(puVar4 + 10) | 1;
      puVar4[9] = iVar3;
      if (iVar3 == 0) {
        av_free(puVar4);
      }
    }
    uVar21 = FUN_000adb1c(local_2398,local_2394,*(int *)(iVar14 + 8),*(int *)(iVar14 + 8) >> 0x1f);
    uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
    FUN_00063964(iVar14,uVar8,(int)uVar21,uVar8);
    uVar15 = *(uint *)(param_1 + 0x14);
    *(undefined4 *)(iVar14 + 0x28) = 1;
    *(uint *)(param_1 + 0x14) = uVar15 | 1;
    iVar3 = extraout_r1_01;
LAB_00064980:
    avio_seek(iVar10,iVar3,(int)uVar20,uVar7,0);
    if (extraout_r1_02 < 0) {
      if (*(int *)(iVar10 + 0x58) == 0) {
        uVar7 = 0x20;
      }
      else {
        uVar7 = 0x10;
      }
      av_log(param_1,uVar7,"Unable to seek back to the start\n");
      return 0;
    }
    iVar13 = 0;
  }
  else {
    iVar3 = avformat_new_stream(param_1,0);
    if (iVar3 == 0) {
      iVar13 = -0xc;
    }
    else {
      avpriv_set_pts_info(iVar3,0x3c,1,27000000);
      iVar16 = *(int *)(iVar3 + 8);
      iVar13 = *(int *)(iVar14 + 8);
      uVar15 = 0xffffffff;
      iVar5 = 0;
      local_2398 = 0;
      *(undefined4 *)(iVar16 + 8) = 2;
      *(undefined4 *)(iVar16 + 0x30) = 0x20000;
      while( true ) {
        uVar21 = FUN_00062ef4(param_1,local_2370 + 6,iVar13,&local_2374);
        uVar17 = (uint)((ulonglong)uVar21 >> 0x20);
        iVar13 = (int)uVar21;
        if (iVar13 < 0) break;
        uVar12 = (*(ushort *)(local_2374 + 1) & 0x1f) << 8 |
                 (uint)(*(ushort *)(local_2374 + 1) >> 8);
        if (((uVar15 == uVar12 || uVar15 == 0xffffffff) &&
            ((int)((uint)*(byte *)(local_2374 + 3) << 0x1a) < 0)) &&
           (uVar17 = (uint)*(byte *)(local_2374 + 4), uVar17 != 0)) {
          uVar6 = ((*(byte *)(local_2374 + 5) ^ 0x10) & 0x1f) >> 4;
          if (uVar17 < 7) {
            uVar6 = 1;
          }
          if (uVar6 != 0) goto LAB_00064760;
          uVar15 = *(uint *)(local_2374 + 6);
          iVar13 = *(int *)(iVar14 + 8) + -0xbc;
          bVar1 = *(byte *)(local_2374 + 10);
          bVar2 = *(byte *)(local_2374 + 0xb);
          if (0 < iVar13) {
            avio_skip(*(undefined4 *)(param_1 + 0x10),uVar15,iVar13,iVar13 >> 0x1f);
          }
          uVar17 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18;
          uVar6 = (bVar1 & 1) << 8 | (uint)bVar2;
          uVar15 = uVar17 * 2 | (uint)(bVar1 >> 7);
          local_2370[local_2398] = iVar5;
          iVar13 = (uint)CARRY4(uVar17,uVar17) +
                   ((uint)CARRY4(uVar17,uVar17) * 2 + (uint)CARRY4(uVar15,uVar15)) * 2 +
                   (uint)CARRY4(uVar15 * 2,uVar15 * 2) + (uint)CARRY4(uVar15,uVar15 * 4);
          local_2370[local_2398 * 2 + 2] = uVar15 * 300 + uVar6;
          local_2370[local_2398 * 2 + 3] =
               ((((iVar13 * 0x10 | uVar15 * 5 >> 0x1c) - iVar13) -
                (uint)(uVar15 * 0x50 < uVar15 * 5)) * 2 + (uint)CARRY4(uVar15 * 0x4b,uVar15 * 0x4b))
               * 2 + (uint)CARRY4(uVar15 * 0x96,uVar15 * 0x96) + (uint)CARRY4(uVar15 * 300,uVar6);
          if (local_2398 != 0) {
            iVar13 = FUN_000adb1c(local_2360 - local_2370[2],
                                  (iStack_235c - local_2370[3]) -
                                  (uint)(local_2360 < (uint)local_2370[2]),
                                  local_2370[1] - local_2370[0],
                                  local_2370[1] - local_2370[0] >> 0x1f);
            iVar16 = *(int *)(iVar3 + 8);
            *(int *)(iVar14 + 0x40) = iVar13;
            uVar15 = iVar13 * local_2370[0];
            dVar19 = (double)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
            iVar13 = (local_2370[3] - ((int)uVar15 >> 0x1f)) - (uint)((uint)local_2370[2] < uVar15);
            *(uint *)(iVar14 + 0x38) = local_2370[2] - uVar15;
            *(int *)(iVar14 + 0x3c) = iVar13;
            uVar8 = (undefined4)(longlong)(40608000000.0 / dVar19);
            *(undefined4 *)(param_1 + 0x430) = uVar8;
            *(undefined4 *)(iVar16 + 0x48) = uVar8;
            *(uint *)(iVar3 + 0x30) = local_2370[2] - uVar15;
            *(int *)(iVar3 + 0x34) = iVar13;
            goto LAB_00064980;
          }
          iVar13 = *(int *)(iVar14 + 8);
          local_2398 = 1;
          uVar15 = uVar12;
        }
        else {
LAB_00064760:
          iVar13 = *(int *)(iVar14 + 8);
          iVar16 = iVar13 + -0xbc;
          if (0 < iVar16) {
            avio_skip(*(undefined4 *)(param_1 + 0x10),uVar17,iVar16,iVar16 >> 0x1f);
            iVar13 = *(int *)(iVar14 + 8);
          }
        }
        iVar5 = iVar5 + 1;
      }
    }
  }
  return iVar13;
}
