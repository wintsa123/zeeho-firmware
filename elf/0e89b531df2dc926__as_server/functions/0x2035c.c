// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_0003a7c0、mMixFrames、mixFrames、VectorSignedToFloat，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002035c
// 地址：0x2035c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_0002035c(float param_1,float param_2,int *param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  int iVar17;
  float fVar18;
  undefined4 uVar19;
  longlong lVar20;

  iVar3 = param_3[4];
  bVar15 = iVar3 == param_6;
  iVar8 = iVar3 - param_6;
  if (iVar3 >= param_6) {
    bVar15 = param_6 == 0;
    iVar8 = param_6;
  }
  if (bVar15 || iVar8 < 0 != (iVar3 < param_6 && SBORROW4(iVar3,param_6))) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Mixer.cpp","doMix",0x80,
                 "mMixFrames(%d) < mixFrames(%d)\n",iVar3,param_6);
    uVar19 = 0xfffff450;
  }
  else {
    iVar8 = *param_3;
    iVar3 = param_3[2];
    uVar14 = param_6 * iVar3;
    fVar18 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = 1.0 / fVar18;
    if (iVar8 == 1) {
      if (uVar14 != 0) {
        iVar8 = 0;
        uVar5 = 0;
        do {
          in_fpscr = in_fpscr & 0xfffffff;
          if (param_1 == param_2) {
LAB_00020634:
            fVar16 = param_2;
          }
          else {
            fVar16 = (float)VectorUnsignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
            fVar16 = fVar16 * fVar18;
            uVar9 = in_fpscr | (uint)(fVar16 < 1.0) << 0x1f;
            in_fpscr = uVar9 | (uint)NAN(fVar16) << 0x1c;
            if ((byte)(uVar9 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_00020634;
            fVar16 = param_1 + (param_2 - param_1) * fVar16;
          }
          iVar17 = VectorFloatToSignedFixed(fVar16,0x20,0xc);
          iVar13 = (int)*(short *)(param_5 + uVar5 * 2) +
                   (iVar17 * *(short *)(param_4 + uVar5 * 2) >> 0xc);
          if (iVar13 < 0x8000) {
            if (iVar13 < -0x8000) {
              uVar7 = 0x8000;
            }
            else {
              uVar7 = (undefined2)iVar13;
            }
          }
          else {
            uVar7 = 0x7fff;
          }
          *(undefined2 *)(param_5 + uVar5 * 2) = uVar7;
          iVar13 = (int)*(short *)(param_5 + 2 + uVar5 * 2) +
                   (iVar17 * *(short *)(param_4 + 2 + uVar5 * 2) >> 0xc);
          if (iVar13 < 0x8000) {
            if (iVar13 < -0x8000) {
              uVar7 = 0x8000;
            }
            else {
              uVar7 = (undefined2)iVar13;
            }
          }
          else {
            uVar7 = 0x7fff;
          }
          *(undefined2 *)(param_5 + 2 + uVar5 * 2) = uVar7;
          uVar5 = uVar5 + iVar3;
          iVar8 = iVar8 + 1;
        } while (uVar5 < uVar14);
      }
    }
    else if (iVar8 == 2) {
      if (uVar14 != 0) {
        uVar5 = 0;
        iVar8 = 0;
        do {
          in_fpscr = in_fpscr & 0xfffffff;
          if (param_1 == param_2) {
LAB_0002056e:
            fVar16 = param_2;
          }
          else {
            fVar16 = (float)VectorUnsignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
            fVar16 = fVar16 * fVar18;
            uVar9 = in_fpscr | (uint)(fVar16 < 1.0) << 0x1f;
            in_fpscr = uVar9 | (uint)NAN(fVar16) << 0x1c;
            if ((byte)(uVar9 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0002056e;
            fVar16 = param_1 + (param_2 - param_1) * fVar16;
          }
          lVar20 = __aeabi_f2lz(fVar16 * -2.1474836e+09);
          uVar12 = *(uint *)(param_5 + uVar5 * 4);
          lVar2 = lVar20 * *(int *)(param_4 + uVar5 * 4);
          iVar3 = (int)((ulonglong)lVar2 >> 0x20);
          uVar9 = (uint)lVar2 >> 0x1f | iVar3 * 2;
          uVar10 = uVar9 + uVar12;
          iVar3 = (iVar3 >> 0x1f) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar9,uVar12);
          if ((int)(-(uint)(0x7fffffff < uVar10) - iVar3) < 0 ==
              (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0x7fffffff < uVar10)))) {
            if ((int)((iVar3 + 1) - (uint)(uVar10 < 0x80000000)) < 0 !=
                (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(uVar10 < 0x80000000)))) {
              uVar10 = 0x80000000;
            }
          }
          else {
            uVar10 = 0x7fffffff;
          }
          iVar13 = uVar5 * 4 + 4;
          *(uint *)(param_5 + uVar5 * 4) = uVar10;
          lVar20 = lVar20 * *(int *)(param_4 + iVar13);
          uVar12 = *(uint *)(param_5 + iVar13);
          iVar3 = (int)((ulonglong)lVar20 >> 0x20);
          uVar9 = (uint)lVar20 >> 0x1f | iVar3 * 2;
          uVar10 = uVar9 + uVar12;
          iVar3 = (iVar3 >> 0x1f) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar9,uVar12);
          if ((int)(-(uint)(0x7fffffff < uVar10) - iVar3) < 0 ==
              (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0x7fffffff < uVar10)))) {
            if ((int)((iVar3 + 1) - (uint)(uVar10 < 0x80000000)) < 0 !=
                (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(uVar10 < 0x80000000)))) {
              uVar10 = 0x80000000;
            }
          }
          else {
            uVar10 = 0x7fffffff;
          }
          *(uint *)(param_5 + iVar13) = uVar10;
          iVar8 = iVar8 + 1;
          uVar5 = uVar5 + param_3[2];
        } while (uVar5 < uVar14);
      }
    }
    else {
      if (iVar8 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Mixer.cpp","doMix",0x79,
                     "not supported format(%d)\n",iVar8);
        return 0xfffff450;
      }
      if (uVar14 != 0) {
        pcVar11 = (char *)(param_4 + -1);
        pcVar4 = pcVar11 + uVar14;
        do {
          pcVar11 = pcVar11 + 1;
          *pcVar11 = *pcVar11 + -0x80;
        } while (pcVar4 != pcVar11);
        uVar5 = 0;
        do {
          if ((param_1 == param_2) || (1.0 <= fVar18 * 0.0)) {
            fVar16 = param_2;
          }
          else {
            fVar16 = param_1 + (param_2 - param_1) * fVar18 * 0.0;
          }
          uVar19 = VectorFloatToSignedFixed(fVar16,0x20,7);
          sVar1 = (short)*(char *)(param_5 + uVar5) +
                  (short)((int)(short)*(char *)(param_4 + uVar5) * (int)(short)uVar19 >> 7);
          if (sVar1 < 0x80) {
            if (sVar1 < -0x80) {
              uVar6 = 0x80;
            }
            else {
              uVar6 = (undefined1)sVar1;
            }
          }
          else {
            uVar6 = 0x7f;
          }
          iVar8 = uVar5 + 1;
          *(undefined1 *)(param_5 + uVar5) = uVar6;
          sVar1 = (short)*(char *)(param_5 + iVar8) +
                  (short)((int)(short)*(char *)(param_4 + iVar8) * (int)(short)uVar19 >> 7);
          if (sVar1 < 0x80) {
            if (sVar1 < -0x80) {
              uVar6 = 0x80;
            }
            else {
              uVar6 = (undefined1)sVar1;
            }
          }
          else {
            uVar6 = 0x7f;
          }
          *(undefined1 *)(param_5 + iVar8) = uVar6;
          uVar5 = uVar5 + param_3[2];
        } while (uVar5 < uVar14);
      }
    }
    uVar19 = 0;
  }
  return uVar19;
}
