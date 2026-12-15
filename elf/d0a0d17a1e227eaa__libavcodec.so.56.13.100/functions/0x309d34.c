// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7f94、av_log、vector、FUN_003095d8、FUN_00309c30，使用字符串 "Ignoring invalid motion vector (%i, %i)->(%u,…"，并访问全局量 LAB_00309ee4，按多分支选择处理路径。
// 名称：FUN_00309d34
// 地址：0x309d34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00309d34(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int extraout_r1;
  int iVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  char *pcVar12;
  char *pcVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  undefined2 local_1c [2];

  pbVar14 = (byte *)param_1[1];
  pbVar4 = (byte *)param_1[2];
  if (pbVar4 == pbVar14) {
    return 0xbebbb1b7;
  }
  pbVar10 = pbVar14 + 1;
  param_1[1] = pbVar10;
  uVar6 = (uint)*pbVar14;
  switch(uVar6) {
  case 0xf5:
    if ((uint)((int)pbVar4 - (int)pbVar10) < 2) {
      return 0xbebbb1b7;
    }
    param_1[1] = pbVar14 + 3;
    sVar3 = FUN_003e7f94((int)*(short *)(pbVar14 + 1),param_1[0x287]);
    iVar16 = param_1[0x286];
    iVar9 = iVar16 * (sVar3 + param_3) + extraout_r1 + param_2;
    if ((iVar9 < 0) || ((int)param_1[0x299] >> 1 <= iVar16 * (param_4 + -1) + param_4 + -1 + iVar9))
    {
      av_log(*param_1,0x10,"Ignoring invalid motion vector (%i, %i)->(%u, %u), block size = %u\n",
             extraout_r1 + param_2,sVar3 + param_3,param_2,param_3,param_4);
      return 0;
    }
    goto LAB_00309ee4;
  case 0xf6:
    iVar9 = (param_3 * param_1[0x286] + param_2) * 2;
    FUN_003095d8(iVar9 + param_1[0x28d],param_1[0x28e] + iVar9,param_4);
    return 0;
  case 0xf7:
    iVar9 = param_1[0x286];
    param_2 = param_3 * iVar9 + param_2;
    puVar11 = (undefined2 *)(param_1[0x28d] + param_2 * 2);
    if (param_4 == 2) {
      if (3 < (uint)((int)pbVar4 - (int)pbVar10)) {
        param_1[1] = pbVar14 + 5;
        uVar6 = *(uint *)(pbVar14 + 1);
        *(undefined2 *)(param_1[0x28d] + param_2 * 2) =
             *(undefined2 *)((int)param_1 + ((uVar6 & 0xff) + 0x534) * 2);
        puVar11[1] = *(undefined2 *)((int)param_1 + (((uVar6 & 0xffff) >> 8) + 0x534) * 2);
        puVar11[iVar9] = *(undefined2 *)((int)param_1 + (((uVar6 & 0xffffff) >> 0x10) + 0x534) * 2);
        puVar11[iVar9 + 1] = *(undefined2 *)((int)param_1 + ((uVar6 >> 0x18) + 0x534) * 2);
        return 0;
      }
    }
    else if (2 < (uint)((int)pbVar4 - (int)pbVar10)) {
      param_1[1] = pbVar14 + 2;
      bVar1 = pbVar14[1];
      param_1[1] = pbVar14 + 3;
      local_1c[1] = *(undefined2 *)((int)param_1 + (pbVar14[2] + 0x534) * 2);
      param_1[1] = pbVar14 + 4;
      local_1c[0] = *(undefined2 *)((int)param_1 + (pbVar14[3] + 0x534) * 2);
      if (param_4 == 8) {
        iVar9 = iVar9 + -8;
        iVar16 = (uint)bVar1 * 0x10 + 0x71c;
      }
      else {
        iVar9 = iVar9 - param_4;
        iVar16 = (bVar1 + 199) * 4;
        if (param_4 < 1) {
          return 0;
        }
      }
      pcVar13 = (char *)(param_1 + iVar16);
      iVar15 = param_4 << 1;
      iVar16 = 0;
      if (param_4 < 1) {
        iVar15 = 2;
      }
      do {
        iVar5 = 0;
        puVar8 = puVar11;
        pcVar12 = pcVar13;
        do {
          iVar5 = iVar5 + 1;
          *puVar8 = local_1c[*pcVar12];
          puVar8 = puVar8 + 1;
          pcVar12 = pcVar12 + 1;
        } while (iVar5 < param_4);
        iVar16 = iVar16 + 1;
        puVar11 = (undefined2 *)((int)puVar11 + iVar15 + iVar9 * 2);
        iVar5 = param_4;
        if (param_4 < 1) {
          iVar5 = 1;
        }
        pcVar13 = pcVar13 + iVar5;
      } while (iVar16 < param_4);
    }
    break;
  case 0xf8:
    FUN_00309c30(param_1,param_2,param_3,param_4,param_1[0x286]);
    break;
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
    iVar9 = param_1[0x286];
    uVar2 = *(undefined2 *)((int)param_1 + (uVar6 + 0x53b) * 2);
    if (0 < param_4) {
      iVar16 = 0;
      puVar11 = (undefined2 *)(param_1[0x28d] + (param_3 * iVar9 + param_2) * 2 + param_4 * 2);
      do {
        puVar8 = puVar11 + -param_4;
        do {
          puVar7 = puVar8 + 1;
          *puVar8 = uVar2;
          puVar8 = puVar7;
        } while (puVar7 != puVar11);
        iVar16 = iVar16 + 1;
        puVar11 = puVar11 + iVar9;
      } while (param_4 != iVar16);
    }
    break;
  case 0xfd:
    if (pbVar4 == pbVar10) {
      return 0xbebbb1b7;
    }
    iVar9 = param_1[0x286];
    param_1[1] = pbVar14 + 2;
    uVar2 = *(undefined2 *)((int)param_1 + (pbVar14[1] + 0x534) * 2);
    if (0 < param_4) {
      iVar16 = 0;
      puVar11 = (undefined2 *)(param_1[0x28d] + (param_3 * iVar9 + param_2) * 2 + param_4 * 2);
      do {
        puVar8 = puVar11 + -param_4;
        do {
          puVar7 = puVar8 + 1;
          *puVar8 = uVar2;
          puVar8 = puVar7;
        } while (puVar7 != puVar11);
        iVar16 = iVar16 + 1;
        puVar11 = puVar11 + (iVar9 - param_4) + param_4;
      } while (param_4 != iVar16);
    }
    break;
  case 0xfe:
    if ((uint)((int)pbVar4 - (int)pbVar10) < 2) {
      return 0xbebbb1b7;
    }
    iVar9 = param_1[0x286];
    param_1[1] = pbVar14 + 3;
    uVar2 = *(undefined2 *)(pbVar14 + 1);
    if (0 < param_4) {
      iVar16 = 0;
      puVar11 = (undefined2 *)(param_1[0x28d] + (param_3 * iVar9 + param_2) * 2 + param_4 * 2);
      do {
        puVar8 = puVar11 + -param_4;
        do {
          puVar7 = puVar8 + 1;
          *puVar8 = uVar2;
          puVar8 = puVar7;
        } while (puVar7 != puVar11);
        iVar16 = iVar16 + 1;
        puVar11 = puVar11 + iVar9;
      } while (param_4 != iVar16);
    }
    break;
  case 0xff:
    if (param_4 != 2) {
      param_4 = param_4 >> 1;
      iVar9 = FUN_00309d34(param_1,param_2,param_3,param_4);
      if (iVar9 != 0) {
        return 0xbebbb1b7;
      }
      iVar9 = FUN_00309d34(param_1,param_4 + param_2,param_3,param_4);
      if (iVar9 != 0) {
        return 0xbebbb1b7;
      }
      iVar9 = FUN_00309d34(param_1,param_2,param_3 + param_4,param_4);
      if (iVar9 != 0) {
        return 0xbebbb1b7;
      }
      iVar9 = FUN_00309d34(param_1,param_4 + param_2,param_3 + param_4,param_4);
      if (iVar9 == 0) {
        return 0;
      }
      return 0xbebbb1b7;
    }
    iVar9 = param_1[0x286];
    param_2 = param_3 * iVar9 + param_2;
    iVar16 = param_1[0x28d] + param_2 * 2;
    if (7 < (uint)((int)pbVar4 - (int)pbVar10)) {
      param_1[1] = pbVar14 + 3;
      *(undefined2 *)(param_1[0x28d] + param_2 * 2) = *(undefined2 *)(pbVar14 + 1);
      param_1[1] = pbVar14 + 5;
      *(undefined2 *)(iVar16 + 2) = *(undefined2 *)(pbVar14 + 3);
      param_1[1] = pbVar14 + 7;
      *(undefined2 *)(iVar16 + iVar9 * 2) = *(undefined2 *)(pbVar14 + 5);
      param_1[1] = pbVar14 + 9;
      *(undefined2 *)(iVar16 + iVar9 * 2 + 2) = *(undefined2 *)(pbVar14 + 7);
      return 0;
    }
    break;
  default:
    iVar16 = param_1[0x286];
    iVar9 = iVar16 * ((char)(&DAT_0051b8fd)[uVar6 * 2] + param_3) +
            (char)(&DAT_0051b8fc)[uVar6 * 2] + param_2;
    if ((iVar9 < 0) || ((int)param_1[0x299] >> 1 <= iVar16 * (param_4 + -1) + param_4 + -1 + iVar9))
    {
      av_log(*param_1,0x10,"Ignoring invalid motion vector (%i, %i)->(%u, %u), block size = %u\n",
             (char)(&DAT_0051b8fc)[uVar6 * 2] + param_2,(char)(&DAT_0051b8fd)[uVar6 * 2] + param_3,
             param_2,param_3,param_4);
      return 0;
    }
LAB_00309ee4:
    FUN_003095d8(param_1[0x28d] + (iVar16 * param_3 + param_2) * 2,param_1[0x28f] + iVar9 * 2,
                 param_4,iVar16);
    return 0;
  }
  return 0;
}
