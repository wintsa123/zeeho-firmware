// 功能：实现 WebRtcAgc_AddMic：中止执行流程或报告断言失败；调用 __assert_fail、FUN_000439a8、WebRtcSpl_DownsampleBy2、WebRtcSpl_DotProductWithScale、WebRtcAgc_ProcessVad，使用字符串 "stt->maxLevel > stt->maxAnalog"，并访问全局量 LAB_00030df4，根据条件分支处理。
// 名称：WebRtcAgc_AddMic
// 地址：0x30bac
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_AddMic(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  char *__assertion;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 local_48 [9];

  iVar16 = *param_1;
  iVar14 = param_4;
  if (iVar16 == 8000) {
    if (param_4 == 0x50) {
      uVar13 = 10;
    }
    else {
      if (param_4 != 0xa0) {
        return 0xffffffff;
      }
      uVar13 = 0x14;
      iVar14 = 0x50;
    }
    iVar15 = 8;
  }
  else {
    if (iVar16 == 16000) {
      if (param_4 == 0xa0) {
LAB_00030df4:
        uVar13 = 10;
      }
      else {
        if (param_4 != 0x140) {
          return 0xffffffff;
        }
        uVar13 = 0x14;
      }
      iVar14 = 0xa0;
    }
    else {
      if (iVar16 != 32000) goto LAB_00030df4;
      if (param_4 != 0xa0) {
        return 0xffffffff;
      }
      if (param_3 == 0) {
        return 0xffffffff;
      }
      uVar13 = 10;
    }
    iVar15 = 0x10;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar9 = param_1[0x51];
  if (param_1[0x4f] <= iVar9) {
    *(undefined2 *)(param_1 + 0x4d) = 0;
    goto LAB_00030c96;
  }
  if (param_1[0x50] <= iVar9) {
    uVar13 = 0xcd;
    __assertion = "stt->maxLevel > stt->maxAnalog";
LAB_00030c36:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"src/modules/audio_processing/agc/analog_agc.c",uVar13,
                  "WebRtcAgc_AddMic");
  }
  uVar2 = FUN_000439a8((short)((short)param_1[0x4f] - (short)iVar9) * 0x1f,
                       (int)(short)((short)param_1[0x50] - (short)iVar9));
  if (0x1f < uVar2) {
    uVar13 = 0xd4;
    __assertion = "targetGainIdx < GAIN_TBL_LEN";
    goto LAB_00030c36;
  }
  uVar1 = *(ushort *)(param_1 + 0x4d);
  if (uVar1 < uVar2) {
    sVar7 = uVar1 + 1;
LAB_00030c74:
    *(short *)(param_1 + 0x4d) = sVar7;
  }
  else if (uVar1 != uVar2) {
    sVar7 = uVar1 - 1;
    goto LAB_00030c74;
  }
  uVar2 = *(ushort *)(&DAT_00045a48 + (uint)*(ushort *)(param_1 + 0x4d) * 2);
  for (iVar9 = 0; (short)iVar9 < param_4; iVar9 = iVar9 + 1) {
    iVar3 = (uint)uVar2 * (int)*(short *)(param_2 + iVar9 * 2);
    iVar6 = iVar3 >> 0xc;
    if (iVar3 < 0x8000000) {
      if (iVar6 < -0x8000) {
        iVar6 = 0x8000;
      }
      *(short *)(param_2 + iVar9 * 2) = (short)iVar6;
    }
    else {
      *(undefined2 *)(param_2 + iVar9 * 2) = 0x7fff;
    }
    if (iVar16 == 32000) {
      iVar3 = (uint)uVar2 * (int)*(short *)(param_3 + iVar9 * 2);
      iVar6 = iVar3 >> 0xc;
      if (iVar3 < 0x8000000) {
        if (iVar6 < -0x8000) {
          iVar6 = 0x8000;
        }
        *(short *)(param_3 + iVar9 * 2) = (short)iVar6;
      }
      else {
        *(undefined2 *)(param_3 + iVar9 * 2) = 0x7fff;
      }
    }
  }
LAB_00030c96:
  if ((uVar13 == 10) && (0 < *(short *)((int)param_1 + 0x12e))) {
    piVar17 = param_1 + 0x3b;
  }
  else {
    piVar17 = param_1 + 0x31;
  }
  iVar16 = 0;
  do {
    iVar6 = 0;
    iVar9 = 0;
    psVar4 = (short *)(param_2 + iVar16 * iVar15 * 2);
    do {
      iVar6 = (int)(short)((short)iVar6 + 1);
      iVar3 = (int)*psVar4 * (int)*psVar4;
      if (iVar9 < iVar3) {
        iVar9 = iVar3;
      }
      psVar4 = psVar4 + 1;
    } while (iVar6 != iVar15);
    piVar17[iVar16] = iVar9;
    iVar16 = (int)(short)((short)iVar16 + 1);
  } while (iVar16 < (int)uVar13);
  if ((uVar13 == 10) && (0 < *(short *)((int)param_1 + 0x12e))) {
    piVar17 = param_1 + 0x2c;
  }
  else {
    piVar17 = param_1 + 0x27;
  }
  iVar16 = 0;
  do {
    if (*param_1 == 16000) {
      WebRtcSpl_DownsampleBy2(param_2 + iVar16 * 0x40,0x20,local_48,param_1 + 0xf);
    }
    else {
      puVar10 = (undefined4 *)(param_2 + iVar16 * 0x20);
      puVar11 = puVar10;
      puVar18 = local_48;
      do {
        puVar12 = puVar11 + 2;
        uVar5 = puVar11[1];
        *puVar18 = *puVar11;
        puVar18[1] = uVar5;
        puVar18 = puVar18 + 2;
        puVar11 = puVar12;
      } while (puVar12 != puVar10 + 8);
    }
    iVar15 = WebRtcSpl_DotProductWithScale(local_48,local_48,0x10,4);
    piVar17[iVar16] = iVar15;
    iVar16 = iVar16 + 1;
  } while ((int)(short)iVar16 < (int)(uVar13 >> 1));
  if (*(short *)((int)param_1 + 0x12e) == 0) {
    if (uVar13 == 10) {
      uVar8 = 1;
    }
    else {
      uVar8 = 2;
    }
  }
  else {
    uVar8 = 2;
  }
  *(undefined2 *)((int)param_1 + 0x12e) = uVar8;
  for (iVar16 = 0; iVar16 < param_4; iVar16 = (int)(short)((short)iVar16 + (short)iVar14)) {
    WebRtcAgc_ProcessVad(param_1 + 0x57,param_2 + iVar16 * 2,iVar14);
  }
  return 0;
}
