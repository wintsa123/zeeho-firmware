// 功能：实现 WebRtcAecm_ProcessBlock：中止执行流程或报告断言失败；调用 memcpy、FUN_0002f6f2、WebRtc_DelayEstimatorProcessFix、WebRtcAecm_CalcEnergies、WebRtcAecm_CalcStepSize，使用字符串 "shiftFromNearToNoise >= 0"，并访问全局量 LAB_000305c6，根据条件分支处理。
// 名称：WebRtcAecm_ProcessBlock
// 地址：0x3023c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

uint WebRtcAecm_ProcessBlock
               (int param_1,void *param_2,void *param_3,void *param_4,undefined4 param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  char *__assertion;
  short extraout_r1;
  uint extraout_r1_00;
  int *piVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  uint uVar15;
  int *piVar16;
  short *psVar17;
  int iVar18;
  undefined1 *puVar19;
  uint uVar20;
  short *psVar21;
  ushort *puVar22;
  uint uVar23;
  bool bVar24;
  int *local_a1c;
  short local_a00;
  undefined1 auStack_9e0 [4];
  undefined4 local_9dc;
  undefined4 local_9d8;
  short asStack_9d4 [64];
  undefined1 auStack_954 [132];
  undefined1 local_8d0 [132];
  undefined1 auStack_84c [132];
  short local_7c8 [66];
  short local_744 [66];
  short local_6c0 [66];
  short asStack_63c [78];
  int local_5a0 [72];
  short local_480 [144];
  short local_360 [144];
  undefined1 auStack_240 [540];

  if (*(short *)(param_1 + 0x432e) < 2) {
    uVar11 = (ushort)(0x3ff < *(uint *)(param_1 + 0x3694));
    if (0x1ff < *(uint *)(param_1 + 0x3694)) {
      uVar11 = uVar11 + 1;
    }
    *(ushort *)(param_1 + 0x432e) = uVar11;
  }
  memcpy((void *)(*(int *)(param_1 + 0x3e68) + 0x80),param_2,0x80);
  memcpy((void *)(*(int *)(param_1 + 0x3e70) + 0x80),param_3,0x80);
  if (param_4 != (void *)0x0) {
    memcpy((void *)(*(int *)(param_1 + 0x3e6c) + 0x80),param_4,0x80);
  }
  uVar7 = FUN_0002f6f2(*(undefined4 *)(param_1 + 0x3e68),local_480,auStack_954,auStack_9e0);
  puVar19 = local_8d0;
  sVar2 = FUN_0002f6f2(*(undefined4 *)(param_1 + 0x3e70),local_480,puVar19,&local_9dc);
  uVar5 = *(undefined2 *)(param_1 + 0x369c);
  *(undefined2 *)(param_1 + 0x369e) = uVar5;
  *(short *)(param_1 + 0x369c) = sVar2;
  if (param_4 == (void *)0x0) {
    *(undefined2 *)(param_1 + 0x369a) = uVar5;
    *(short *)(param_1 + 0x3698) = sVar2;
    local_9d8 = local_9dc;
  }
  else {
    puVar19 = auStack_84c;
    uVar5 = FUN_0002f6f2(*(undefined4 *)(param_1 + 0x3e6c),local_480,puVar19,&local_9d8);
    *(undefined2 *)(param_1 + 0x369a) = *(undefined2 *)(param_1 + 0x3698);
    *(undefined2 *)(param_1 + 0x3698) = uVar5;
  }
  iVar10 = *(int *)(param_1 + 0x34fc) + 1;
  if (99 < iVar10) {
    iVar10 = 0;
  }
  *(int *)(param_1 + 0x34fc) = iVar10;
  iVar10 = *(int *)(param_1 + 0x34fc);
  *(undefined4 *)(param_1 + (iVar10 + 0xd40) * 4) = uVar7;
  memcpy((void *)(param_1 + (iVar10 * 0x41 + 0x119) * 2),auStack_954,0x82);
  uVar8 = WebRtc_DelayEstimatorProcessFix
                    (*(undefined4 *)(param_1 + 0x22c),auStack_954,local_8d0,0x41,uVar7,(int)sVar2);
  if (uVar8 != 0xffffffff) {
    bVar24 = uVar8 < 0xfffffffe;
    if (uVar8 == 0xfffffffe) {
      uVar8 = 0;
    }
    uVar8 = uVar8 & (int)*(short *)(param_1 + 0x3692) >> 0x20;
    if (bVar24) {
      uVar8 = (int)*(short *)(param_1 + 0x3692);
    }
    iVar10 = *(int *)(param_1 + 0x34fc) - uVar8;
    if (iVar10 < 0) {
      iVar10 = iVar10 + 100;
    }
    iVar18 = param_1 + (iVar10 * 0x41 + 0x119) * 2;
    local_a00 = (short)*(undefined4 *)(param_1 + (iVar10 + 0xd40) * 4);
    WebRtcAecm_CalcEnergies(param_1,iVar18,(int)local_a00,local_9dc,local_5a0);
    uVar7 = WebRtcAecm_CalcStepSize(param_1);
    *(int *)(param_1 + 0x3694) = *(int *)(param_1 + 0x3694) + 1;
    WebRtcAecm_UpdateChannel(param_1,iVar18,(int)local_a00,local_8d0,uVar7,local_5a0);
    iVar10 = 0;
    if (*(int *)(param_1 + 0x4328) != 0) {
      sVar2 = *(short *)(param_1 + 0x36a0) - *(short *)(param_1 + 0x37a2);
      if (sVar2 < 0) {
        sVar2 = -sVar2;
      }
      iVar10 = (int)sVar2;
      if (iVar10 < 400) {
        if (iVar10 < 200) {
          sVar2 = WebRtcSpl_DivW32W16(*(short *)(param_1 + 0x433a) * iVar10 + 100,200);
          sVar2 = *(short *)(param_1 + 0x4336) - sVar2;
        }
        else {
          sVar2 = WebRtcSpl_DivW32W16((int)*(short *)(param_1 + 0x433c) * (int)(short)(400 - sVar2)
                                      + 100,200);
          sVar2 = sVar2 + *(short *)(param_1 + 0x4338);
        }
        iVar10 = (int)sVar2;
      }
      else {
        iVar10 = (int)*(short *)(param_1 + 0x4338);
      }
    }
    sVar2 = *(short *)(param_1 + 0x4334);
    *(short *)(param_1 + 0x4334) = (short)iVar10;
    psVar21 = (short *)(param_1 + 0x3f7c);
    sVar3 = *(short *)(param_1 + 0x4332);
    if (sVar2 < iVar10) {
      iVar10 = iVar10 - sVar3;
    }
    else {
      iVar10 = (int)sVar2 - (int)sVar3;
    }
    uVar11 = sVar3 + (short)(iVar10 >> 4);
    *(ushort *)(param_1 + 0x4332) = uVar11;
    sVar3 = FUN_0002f332((int)(short)uVar11);
    sVar2 = 0;
    iVar10 = 0;
    local_a1c = (int *)(param_1 + 0x3e78);
    do {
      iVar18 = *local_a1c + ((local_5a0[iVar10] - *local_a1c) * 0x32 >> 8);
      *local_a1c = iVar18;
      sVar4 = FUN_0002f2ec(iVar18);
      iVar12 = (int)*(short *)(param_1 + 0x3698);
      sVar6 = *(short *)(param_1 + 0x3698);
      sVar4 = sVar4 + 1;
      if ((int)sVar4 + (int)(short)(sVar3 + 1) < 0x11) {
        sVar1 = sVar4 + sVar3 + 1;
        sVar6 = ((sVar6 + 0xb) - local_a00) - sVar1;
        uVar8 = (uint)(short)(0x11 - sVar1);
        if ((int)uVar8 < (int)sVar4) {
          uVar8 = (int)(short)uVar11 >> (uVar8 & 0xff) & 0xffff;
        }
        else {
          iVar18 = iVar18 >> (uVar8 & 0xff);
          uVar8 = (uint)uVar11;
        }
        iVar18 = uVar8 * iVar18;
      }
      else {
        sVar6 = (sVar6 + -6) - local_a00;
        iVar18 = (uint)uVar11 * iVar18;
      }
      uVar15 = (uint)sVar6;
      uVar20 = (uint)*psVar21;
      sVar4 = FUN_0002f332(uVar20);
      sVar6 = *(short *)(param_1 + 0x369a);
      uVar13 = iVar12 - sVar6;
      uVar8 = (uint)sVar4;
      if ((int)uVar8 < (int)uVar13) {
        uVar23 = uVar20 & 1;
      }
      else {
        uVar23 = 0;
      }
      if (uVar23 == 0) {
        uVar23 = 0;
        if ((int)uVar13 < 0) {
          iVar12 = (int)uVar20 >> (sVar6 - iVar12 & 0xffU);
        }
        else {
          iVar12 = (int)(short)(uVar20 << (uVar13 & 0xff));
        }
LAB_000305c6:
        sVar6 = *(short *)(puVar19 + iVar10 * 2) << (uVar23 & 0xff);
      }
      else {
        bVar24 = -1 < (int)uVar8;
        if (bVar24) {
          uVar20 = uVar20 << (uVar8 & 0xff);
        }
        else {
          uVar8 = -uVar8;
        }
        uVar23 = (uint)(short)((sVar6 - extraout_r1) + sVar4);
        if (bVar24) {
          iVar12 = (int)(short)uVar20;
        }
        else {
          iVar12 = (int)uVar20 >> (uVar8 & 0xff);
        }
        if (-1 < (int)uVar23) goto LAB_000305c6;
        sVar6 = (short)((int)(uint)*(ushort *)(puVar19 + iVar10 * 2) >> (-uVar23 & 0xff));
      }
      uVar8 = (uint)(short)((short)iVar12 + (short)(sVar6 - iVar12 >> 4));
      sVar6 = FUN_0002f332(uVar8);
      if (-(int)sVar6 == extraout_r1_00 || (int)-extraout_r1_00 < (int)sVar6) {
        uVar20 = 0;
      }
      else {
        uVar20 = uVar8 & 1;
      }
      if (uVar20 == 0) {
        if ((int)extraout_r1_00 < 1) {
          sVar6 = (short)(uVar8 << (-extraout_r1_00 & 0xff));
        }
        else {
          sVar6 = (short)((int)uVar8 >> (extraout_r1_00 & 0xff));
        }
        *psVar21 = sVar6;
      }
      else {
        *psVar21 = 0x7fff;
      }
      if (iVar18 == 0) {
LAB_00030604:
        local_7c8[iVar10] = 0x4000;
LAB_0003060c:
        sVar2 = sVar2 + 1;
      }
      else {
        sVar6 = *psVar21;
        if (sVar6 == 0) {
          local_7c8[iVar10] = sVar6;
        }
        else {
          uVar8 = WebRtcSpl_DivU32U16(iVar18 + ((int)sVar6 >> 1),sVar6);
          if ((int)uVar15 < 0) {
            uVar8 = uVar8 >> (-uVar15 & 0xff);
          }
          else {
            uVar8 = uVar8 << (uVar15 & 0xff);
          }
          if ((int)uVar8 < 0x4001) {
            if ((int)uVar8 < 0) goto LAB_00030604;
            local_7c8[iVar10] = (short)(0x4000 - uVar8);
            if ((0x4000 - uVar8 & 0xffff) != 0) goto LAB_0003060c;
          }
          else {
            local_7c8[iVar10] = 0;
          }
        }
      }
      iVar10 = iVar10 + 1;
      psVar21 = psVar21 + 1;
      local_a1c = local_a1c + 1;
    } while (iVar10 != 0x41);
    if (*(short *)(param_1 + 0x224) == 2) {
      iVar10 = 0;
      psVar21 = local_7c8;
      do {
        iVar10 = iVar10 + 1;
        *psVar21 = (short)((int)*psVar21 * (int)*psVar21 >> 0xe);
        psVar21 = psVar21 + 1;
      } while (iVar10 != 0x41);
      iVar18 = 0;
      iVar10 = 4;
      do {
        psVar21 = local_7c8 + iVar10;
        iVar10 = iVar10 + 1;
        iVar18 = iVar18 + *psVar21;
      } while (iVar10 != 0x19);
      sVar3 = (short)(iVar18 / 0x15);
      iVar10 = 0x18;
      psVar21 = local_7c8 + 0x18;
      do {
        iVar10 = iVar10 + 1;
        if (sVar3 < *psVar21) {
          *psVar21 = sVar3;
        }
        psVar21 = psVar21 + 1;
      } while (iVar10 != 0x41);
    }
    if (*(short *)(param_1 + 0x3690) == 0) {
      iVar10 = 0;
      psVar21 = local_7c8;
      do {
        sVar2 = *psVar21;
        *(short *)((int)local_360 + iVar10) =
             (short)((int)*(short *)((int)local_480 + iVar10) * (int)sVar2 + 0x2000 >> 0xe);
        iVar18 = iVar10 + 4;
        *(short *)((int)local_360 + iVar10 + 2) =
             (short)((int)sVar2 * (int)*(short *)((int)local_480 + iVar10 + 2) + 0x2000 >> 0xe);
        iVar10 = iVar18;
        psVar21 = psVar21 + 1;
      } while (iVar18 != 0x104);
    }
    else {
      iVar10 = 0;
      psVar21 = local_7c8;
      if (sVar2 < 3) {
        iVar18 = 0;
      }
      else {
        iVar18 = 0x4000;
      }
      do {
        if (*psVar21 < 0x4001) {
          if (*psVar21 < 0xccd) {
            *psVar21 = 0;
          }
        }
        else {
          *psVar21 = 0x4000;
        }
        if ((*psVar21 == 0x4000) && (iVar18 != 0)) {
          sVar2 = (short)iVar18;
        }
        else {
          sVar2 = (short)((uint)(iVar18 * *psVar21 * 4) >> 0x10);
        }
        sVar3 = *(short *)((int)local_480 + iVar10);
        *psVar21 = sVar2;
        *(short *)((int)local_360 + iVar10) = (short)((int)sVar3 * (int)sVar2 + 0x2000 >> 0xe);
        iVar12 = iVar10 + 4;
        *(short *)((int)local_360 + iVar10 + 2) =
             (short)((int)sVar2 * (int)*(short *)((int)local_480 + iVar10 + 2) + 0x2000 >> 0xe);
        iVar10 = iVar12;
        psVar21 = psVar21 + 1;
      } while (iVar12 != 0x104);
    }
    if (*(short *)(param_1 + 0x430e) == 1) {
      uVar8 = (uint)(short)(0xf - *(short *)(param_1 + 0x3698));
      if ((int)uVar8 < 0) {
        uVar8 = 0x78f;
        __assertion = "shiftFromNearToNoise >= 0";
LAB_000307b8:
                    /* WARNING: Subroutine does not return */
        __assert_fail(__assertion,"src/modules/audio_processing/aecm/aecm_core.c",uVar8,
                      "ComfortNoise");
      }
      if (0xf < (int)uVar8) {
        uVar8 = 0x790;
        __assertion = "shiftFromNearToNoise < 16";
        goto LAB_000307b8;
      }
      if (*(short *)(param_1 + 0x430c) < 100) {
        *(short *)(param_1 + 0x430c) = *(short *)(param_1 + 0x430c) + 1;
        iVar10 = 6;
      }
      else {
        iVar10 = 9;
      }
      puVar22 = (ushort *)(puVar19 + -2);
      piVar9 = (int *)(param_1 + 0x4000);
      do {
        puVar22 = puVar22 + 1;
        iVar18 = *piVar9;
        iVar12 = (uint)*puVar22 << (uVar8 & 0xff);
        if (iVar12 < iVar18) {
          piVar9[0x41] = 0;
          if (iVar18 < 1 << iVar10) {
            iVar12 = piVar9[0x82];
            piVar9[0x82] = iVar12 + 1;
            if (4 < iVar12 + 1) {
              piVar9[0x82] = 0;
              *piVar9 = iVar18 + -1;
            }
          }
          else {
            iVar18 = iVar18 - (iVar18 - iVar12 >> iVar10);
LAB_00030962:
            *piVar9 = iVar18;
          }
        }
        else {
          piVar9[0x82] = 0;
          if (0x7ffff < iVar18) {
            iVar18 = (iVar18 >> 0xb) * 0x801;
            goto LAB_00030962;
          }
          if (iVar18 >> 0xb < 1) {
            iVar12 = piVar9[0x41];
            piVar9[0x41] = iVar12 + 1;
            if (4 < iVar12 + 1) {
              piVar9[0x41] = 0;
              *piVar9 = iVar18 + (iVar18 >> 9) + 1;
            }
          }
          else {
            *piVar9 = iVar18 * 0x801 >> 0xb;
          }
        }
        piVar9 = piVar9 + 1;
      } while ((ushort *)(puVar19 + 0x80) != puVar22);
      piVar9 = (int *)(param_1 + 0x4000);
      psVar21 = local_7c8;
      psVar14 = asStack_63c;
      do {
        piVar16 = piVar9 + 1;
        sVar2 = *psVar21;
        iVar10 = *piVar9 >> (uVar8 & 0xff);
        if (0x7fff < iVar10) {
          *piVar9 = 0x7fff << (uVar8 & 0xff);
          iVar10 = 0x7fff;
        }
        *psVar14 = (short)((int)(short)(0x4000 - sVar2) * (int)(short)iVar10 >> 0xe);
        piVar9 = piVar16;
        psVar21 = psVar21 + 1;
        psVar14 = psVar14 + 1;
      } while ((int *)(param_1 + 0x4104) != piVar16);
      WebRtcSpl_RandUArray(asStack_9d4,0x40,param_1 + 0x228);
      iVar10 = 1;
      local_744[0] = 0;
      local_6c0[0] = 0;
      psVar21 = asStack_9d4;
      do {
        sVar3 = asStack_63c[iVar10];
        iVar18 = (*psVar21 * 0x167 >> 0xf) * 2;
        sVar2 = *(short *)(&DAT_0004566a + iVar18);
        local_744[iVar10] = (short)((int)*(short *)(&DAT_0004539a + iVar18) * (int)sVar3 >> 0xd);
        local_6c0[iVar10] = (short)((int)sVar2 * (int)-sVar3 >> 0xd);
        iVar10 = iVar10 + 1;
        psVar21 = psVar21 + 1;
      } while (iVar10 != 0x41);
      local_6c0[0x40] = 0;
      psVar21 = local_744;
      psVar14 = local_6c0;
      psVar17 = local_360;
      do {
        iVar10 = (int)*psVar17 + (int)*psVar21;
        if (iVar10 < 0x8000) {
          if (iVar10 < -0x8000) {
            sVar2 = -0x8000;
          }
          else {
            sVar2 = (short)iVar10;
          }
        }
        else {
          sVar2 = 0x7fff;
        }
        sVar3 = *psVar14;
        *psVar17 = sVar2;
        iVar10 = (int)psVar17[1] + (int)sVar3;
        if (iVar10 < 0x8000) {
          if (iVar10 < -0x8000) {
            sVar2 = -0x8000;
          }
          else {
            sVar2 = (short)iVar10;
          }
        }
        else {
          sVar2 = 0x7fff;
        }
        psVar17[1] = sVar2;
        psVar17 = psVar17 + 2;
        psVar21 = psVar21 + 1;
        psVar14 = psVar14 + 1;
      } while (local_360 + 0x82 != psVar17);
    }
    (*WebRtcAecm_InverseFFTAndWindow)(param_1,auStack_240,local_360,param_5,param_4);
    uVar8 = 0;
  }
  return uVar8;
}
