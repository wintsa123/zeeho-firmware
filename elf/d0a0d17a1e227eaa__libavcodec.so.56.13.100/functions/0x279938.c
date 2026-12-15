// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00279938
// 地址：0x279938
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00279938(void *param_1,float *param_2,undefined4 *param_3,float *param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;

  memcpy((void *)((int)param_1 + 0x800),param_1,0x80);
  fVar32 = (float)VectorSignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
  pfVar4 = param_2 + 0x120;
  pfVar8 = (float *)((int)param_1 + 0x4c0);
  pfVar1 = param_4 + param_5 * 0x1f;
  pfVar6 = param_4 + param_5;
  *param_4 = ((((((((fVar32 + *param_2 * *(float *)((int)param_1 + 0x40) +
                     param_2[0x40] * *(float *)((int)param_1 + 0x140) +
                     param_2[0x80] * *(float *)((int)param_1 + 0x240) +
                     param_2[0xc0] * *(float *)((int)param_1 + 0x340) +
                     param_2[0x100] * *(float *)((int)param_1 + 0x440) +
                     param_2[0x140] * *(float *)((int)param_1 + 0x540) +
                     param_2[0x180] * *(float *)((int)param_1 + 0x640) +
                    param_2[0x1c0] * *(float *)((int)param_1 + 0x740)) -
                   param_2[0x20] * *(float *)((int)param_1 + 0xc0)) -
                  param_2[0x60] * *(float *)((int)param_1 + 0x1c0)) -
                 param_2[0xa0] * *(float *)((int)param_1 + 0x2c0)) -
                param_2[0xe0] * *(float *)((int)param_1 + 0x3c0)) - *pfVar4 * *pfVar8) -
              param_2[0x160] * *(float *)((int)param_1 + 0x5c0)) -
             param_2[0x1a0] * *(float *)((int)param_1 + 0x6c0)) -
             param_2[0x1e0] * *(float *)((int)param_1 + 0x7c0);
  if (param_5 == 1) {
    pfVar2 = (float *)((int)param_1 + 0xc0);
    pfVar3 = param_2 + 1;
    pfVar5 = param_2 + 0x101;
    pfVar7 = param_2 + 0x20;
    pfVar10 = (float *)((int)param_1 + 0x44);
    pfVar11 = (float *)((int)param_1 + 0x444);
    pfVar12 = pfVar6;
    do {
      fVar39 = pfVar7[-1];
      fVar37 = *pfVar10;
      pfVar9 = pfVar10 + 1;
      fVar33 = pfVar7[0x3f];
      fVar34 = pfVar10[0x40];
      fVar32 = pfVar10[0x80];
      fVar44 = pfVar7[0x7f];
      fVar13 = pfVar10[0xc0];
      fVar43 = pfVar7[0xbf];
      fVar42 = pfVar4[-1];
      fVar14 = *pfVar11;
      fVar15 = pfVar11[0x40];
      fVar41 = pfVar4[0x3f];
      fVar25 = pfVar8[-1];
      fVar18 = pfVar2[-1];
      fVar16 = pfVar11[0x80];
      fVar40 = pfVar4[0x7f];
      fVar19 = pfVar2[0x3f];
      fVar21 = pfVar2[0x7f];
      fVar23 = pfVar2[0xbf];
      fVar27 = pfVar8[0x3f];
      fVar29 = pfVar8[0x7f];
      fVar17 = pfVar11[0xc0];
      fVar31 = pfVar8[0xbf];
      fVar38 = pfVar4[0xbf];
      fVar36 = pfVar7[0x1f];
      fVar35 = pfVar7[0x5f];
      fVar20 = pfVar7[0x9f];
      fVar22 = pfVar7[0xdf];
      fVar24 = pfVar4[0x1f];
      fVar26 = pfVar4[0x5f];
      fVar28 = pfVar4[0x9f];
      fVar30 = pfVar4[0xdf];
      *pfVar12 = ((((((((*pfVar3 * fVar37 + fVar34 * pfVar3[0x40] + fVar32 * pfVar3[0x80] +
                         fVar13 * pfVar3[0xc0] + *pfVar5 * fVar14 + fVar15 * pfVar5[0x40] +
                         fVar16 * pfVar5[0x80] + fVar17 * pfVar5[0xc0]) - fVar18 * pfVar3[0x20]) -
                      fVar19 * pfVar3[0x60]) - fVar21 * pfVar3[0xa0]) - fVar23 * pfVar3[0xe0]) -
                   fVar25 * pfVar5[0x20]) - fVar27 * pfVar5[0x60]) - fVar29 * pfVar5[0xa0]) -
                 fVar31 * pfVar5[0xe0];
      pfVar12 = pfVar12 + 1;
      *pfVar1 = ((((((((((((((-(fVar34 * fVar33) + -(fVar39 * fVar37)) - fVar32 * fVar44) -
                           fVar13 * fVar43) - fVar14 * fVar42) - fVar15 * fVar41) - fVar16 * fVar40)
                       - fVar17 * fVar38) - fVar18 * fVar36) - fVar19 * fVar35) - fVar21 * fVar20) -
                   fVar23 * fVar22) - fVar25 * fVar24) - fVar27 * fVar26) - fVar29 * fVar28) -
                fVar31 * fVar30;
      pfVar1 = pfVar1 + -1;
      pfVar2 = pfVar2 + -1;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + -1;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + -1;
      pfVar8 = pfVar8 + -1;
      pfVar10 = pfVar9;
      pfVar11 = pfVar11 + 1;
    } while ((float *)((int)param_1 + 0x80) != pfVar9);
  }
  else {
    pfVar2 = param_2 + 0x101;
    pfVar3 = param_2 + 1;
    pfVar5 = param_2 + 0x20;
    pfVar7 = (float *)((int)param_1 + 0x44);
    pfVar10 = (float *)((int)param_1 + 0x444);
    pfVar11 = (float *)((int)param_1 + 0xc0);
    pfVar12 = pfVar6;
    do {
      fVar39 = pfVar5[-1];
      fVar37 = *pfVar7;
      pfVar9 = pfVar7 + 1;
      fVar33 = pfVar5[0x3f];
      fVar34 = pfVar7[0x40];
      fVar32 = pfVar7[0x80];
      fVar44 = pfVar5[0x7f];
      fVar13 = pfVar7[0xc0];
      fVar43 = pfVar5[0xbf];
      fVar42 = pfVar4[-1];
      fVar14 = *pfVar10;
      fVar15 = pfVar10[0x40];
      fVar41 = pfVar4[0x3f];
      fVar25 = pfVar8[-1];
      fVar18 = pfVar11[-1];
      fVar16 = pfVar10[0x80];
      fVar40 = pfVar4[0x7f];
      fVar19 = pfVar11[0x3f];
      fVar21 = pfVar11[0x7f];
      fVar23 = pfVar11[0xbf];
      fVar27 = pfVar8[0x3f];
      fVar29 = pfVar8[0x7f];
      fVar17 = pfVar10[0xc0];
      fVar31 = pfVar8[0xbf];
      fVar38 = pfVar4[0xbf];
      fVar36 = pfVar5[0x1f];
      fVar35 = pfVar5[0x5f];
      fVar20 = pfVar5[0x9f];
      fVar22 = pfVar5[0xdf];
      fVar24 = pfVar4[0x1f];
      fVar26 = pfVar4[0x5f];
      fVar28 = pfVar4[0x9f];
      fVar30 = pfVar4[0xdf];
      *pfVar12 = ((((((((*pfVar3 * fVar37 + fVar34 * pfVar3[0x40] + fVar32 * pfVar3[0x80] +
                         fVar13 * pfVar3[0xc0] + *pfVar2 * fVar14 + fVar15 * pfVar2[0x40] +
                         fVar16 * pfVar2[0x80] + fVar17 * pfVar2[0xc0]) - fVar18 * pfVar3[0x20]) -
                      fVar19 * pfVar3[0x60]) - fVar21 * pfVar3[0xa0]) - fVar23 * pfVar3[0xe0]) -
                   fVar25 * pfVar2[0x20]) - fVar27 * pfVar2[0x60]) - fVar29 * pfVar2[0xa0]) -
                 fVar31 * pfVar2[0xe0];
      pfVar12 = pfVar12 + param_5;
      *pfVar1 = ((((((((((((((-(fVar34 * fVar33) + -(fVar39 * fVar37)) - fVar32 * fVar44) -
                           fVar13 * fVar43) - fVar14 * fVar42) - fVar15 * fVar41) - fVar16 * fVar40)
                       - fVar17 * fVar38) - fVar18 * fVar36) - fVar19 * fVar35) - fVar21 * fVar20) -
                   fVar23 * fVar22) - fVar25 * fVar24) - fVar27 * fVar26) - fVar29 * fVar28) -
                fVar31 * fVar30;
      pfVar1 = pfVar1 + -param_5;
      pfVar2 = pfVar2 + 1;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + -1;
      pfVar5 = pfVar5 + -1;
      pfVar7 = pfVar9;
      pfVar8 = pfVar8 + -1;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + -1;
    } while (pfVar9 != (float *)((int)param_1 + 0x80));
  }
  pfVar6[param_5 * 0xf] =
       ((((((-(param_2[0x70] * *(float *)((int)param_1 + 0x180)) +
            -(*(float *)((int)param_1 + 0x80) * param_2[0x30])) -
           param_2[0xb0] * *(float *)((int)param_1 + 0x280)) -
          param_2[0xf0] * *(float *)((int)param_1 + 0x380)) -
         param_2[0x130] * *(float *)((int)param_1 + 0x480)) -
        param_2[0x170] * *(float *)((int)param_1 + 0x580)) -
       param_2[0x1b0] * *(float *)((int)param_1 + 0x680)) -
       param_2[0x1f0] * *(float *)((int)param_1 + 0x780);
  *param_3 = 0;
  return;
}
