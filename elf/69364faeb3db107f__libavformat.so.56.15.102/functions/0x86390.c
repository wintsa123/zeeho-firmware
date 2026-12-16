// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008587c、FUN_00085b6c、FUN_00096a34、av_log、av_gettime_relative，使用字符串 "Invalid length for RTCP SR packet "，并访问全局量 LAB_000863c6，根据条件分支处理。
// 名称：FUN_00086390
// 地址：0x86390
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00086390(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  short *psVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  code *pcVar15;
  ushort *puVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  int local_3c [2];
  uint local_34 [4];

  local_3c[0] = param_4;
  if (param_1[0x4d] == 0) {
    if (param_3 != (undefined4 *)0x0) goto LAB_000863c6;
LAB_0008652c:
    if (0 < (int)param_1[0x81]) {
      pbVar14 = (byte *)0x0;
      if (param_1[0x96] != 0) {
        pcVar15 = *(code **)(param_1[0x96] + 0x50);
        pbVar14 = (byte *)0x0;
        if (pcVar15 != (code *)0x0) {
          local_34[0] = 0xffffffff;
          uVar8 = (*pcVar15)(*param_1,param_1[0x97],param_1[1],param_2,local_34,0,0,0,0);
          if ((*(int *)(param_2 + 0xc) == -0x80000000 && *(int *)(param_2 + 8) == 0) &&
             (local_34[0] != 0xffffffff &&
              (*(int *)(param_2 + 0x14) == -0x80000000 && *(int *)(param_2 + 0x10) == 0))) {
            FUN_0008587c(param_1,param_2 + 8);
          }
          goto LAB_00086506;
        }
      }
      goto LAB_000863ce;
    }
LAB_000864fc:
    uVar8 = FUN_00085b6c(param_1,param_2);
  }
  else {
    if (param_3 == (undefined4 *)0x0) goto LAB_0008652c;
    iVar3 = FUN_00096a34(param_1 + 0x4e,*param_3,local_3c);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
LAB_000863c6:
    pbVar14 = (byte *)*param_3;
    if (pbVar14 == (byte *)0x0) goto LAB_0008652c;
LAB_000863ce:
    iVar3 = local_3c[0];
    if ((local_3c[0] < 0xc) || ((*pbVar14 & 0xc0) != 0x80)) {
LAB_0008667a:
      param_1[0x81] = 0xffffffff;
      return 0xffffffff;
    }
    bVar11 = pbVar14[1];
    bVar7 = bVar11 + 0x38;
    bVar19 = 9 < bVar7;
    bVar18 = bVar7 == 10;
    if (10 < bVar7) {
      bVar19 = 2 < (byte)(bVar11 + 0x40);
      bVar18 = (byte)(bVar11 + 0x40) == 3;
    }
    if (!bVar19 || bVar18) {
      while( true ) {
        iVar17 = (((*(ushort *)(pbVar14 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar14 + 2) >> 8)) +
                 1) * 4;
        if (iVar3 <= iVar17) {
          iVar17 = iVar3;
        }
        if (bVar11 == 200) {
          if (iVar17 < 0x14) {
            av_log(0,0x10,"Invalid length for RTCP SR packet\n");
            param_1[0x81] = 0xbebbb1b7;
            return 0xbebbb1b7;
          }
          uVar20 = av_gettime_relative();
          *(undefined8 *)(param_1 + 0x88) = uVar20;
          uVar13 = (uint)((ulonglong)*(undefined8 *)(pbVar14 + 8) >> 0x20);
          uVar8 = (uint)*(undefined8 *)(pbVar14 + 8);
          uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18;
          uVar10 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18;
          param_1[0x86] = uVar10;
          param_1[0x87] = uVar8;
          uVar13 = *(uint *)(pbVar14 + 0x10);
          uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18;
          param_1[0x8c] = uVar13;
          if (param_1[0x8b] == -0x80000000 && param_1[0x8a] == 0) {
            param_1[0x8a] = uVar10;
            param_1[0x8b] = uVar8;
            if (param_1[6] == 0) {
              param_1[6] = uVar13;
              iVar12 = 0;
            }
            else {
              iVar12 = uVar13 - param_1[6];
            }
            param_1[0x8e] = iVar12;
            param_1[0x8f] = 0;
          }
        }
        else if (bVar11 == 0xcb) {
          param_1[0x81] = 0xffffff35;
          return 0xffffff35;
        }
        pbVar14 = pbVar14 + iVar17;
        if (iVar3 - iVar17 < 4) break;
        bVar11 = pbVar14[1];
        iVar3 = iVar3 - iVar17;
      }
      goto LAB_0008667a;
    }
    iVar17 = 0;
    if (param_1[1] != 0) {
      uVar20 = av_gettime_relative();
      iVar17 = param_1[1];
      local_34[2] = 1000000;
      local_34[1] = 1;
      iVar4 = av_rescale_q((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),1,1000000,
                           *(undefined4 *)(iVar17 + 0x28),*(undefined4 *)(iVar17 + 0x2c));
      uVar8 = *(uint *)(pbVar14 + 4);
      iVar12 = param_1[0x7f];
      local_34[0] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18;
      param_1[0x7f] = iVar4 - local_34[0];
      if (iVar12 != 0) {
        iVar12 = (iVar4 - local_34[0]) - iVar12;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        param_1[0x80] = (iVar12 - (param_1[0x80] + 8 >> 4)) + param_1[0x80];
      }
    }
    if (((*(short *)(param_1 + 4) != 0) || (param_1[0x82] != 0)) && (1 < (int)param_1[0x84])) {
      uVar8 = (*(ushort *)(pbVar14 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar14 + 2) >> 8);
      sVar2 = (short)uVar8;
      sVar1 = sVar2 - *(short *)(param_1 + 4);
      if (sVar1 < 0) {
        uVar9 = 0;
        if (iVar17 != 0) {
          uVar9 = *(undefined4 *)(iVar17 + 8);
        }
        av_log(uVar9,0x18,"RTP: dropping old packet received too late\n");
        param_1[0x81] = 0xffffffff;
        return 0xffffffff;
      }
      if (1 < sVar1) {
        puVar5 = (ushort *)param_1[0x82];
        puVar16 = (ushort *)(param_1 + 0x82);
        while ((puVar5 != (ushort *)0x0 && (-1 < (int)((uVar8 - *puVar5) * 0x10000)))) {
          puVar16 = puVar5 + 0xc;
          puVar5 = *(ushort **)(puVar5 + 0xc);
        }
        psVar6 = (short *)av_mallocz(0x20);
        if (psVar6 == (short *)0x0) {
          iVar17 = param_1[0x83];
        }
        else {
          uVar20 = av_gettime_relative();
          uVar9 = *(undefined4 *)puVar16;
          iVar17 = param_1[0x83];
          *psVar6 = sVar2;
          iVar17 = iVar17 + 1;
          *(int *)(psVar6 + 4) = iVar3;
          *(byte **)(psVar6 + 2) = pbVar14;
          *(undefined4 *)(psVar6 + 0xc) = uVar9;
          *(undefined8 *)(psVar6 + 8) = uVar20;
          *(short **)puVar16 = psVar6;
          param_1[0x83] = iVar17;
        }
        iVar3 = param_1[0x84];
        *param_3 = 0;
        if (iVar17 < iVar3) goto LAB_0008667a;
        goto LAB_000864fc;
      }
    }
    uVar8 = FUN_00085930(param_1,param_2,pbVar14,iVar3);
  }
LAB_00086506:
  param_1[0x81] = uVar8;
  if (uVar8 == 0xfffffff5) {
    do {
      if ((short *)param_1[0x82] == (short *)0x0) {
        return 0xfffffff5;
      }
      if (*(short *)param_1[0x82] != (short)(*(short *)(param_1 + 4) + 1)) {
        return 0xfffffff5;
      }
      uVar8 = FUN_00085b6c(param_1,param_2);
    } while (uVar8 == 0xfffffff5);
  }
  if ((uVar8 == 0) && ((short *)param_1[0x82] != (short *)0x0)) {
    return (uint)(*(short *)param_1[0x82] == (short)(*(short *)(param_1 + 4) + 1));
  }
  return uVar8;
}
