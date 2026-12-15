// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_0007d274、FUN_0007cfe0、av_malloc，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0004b08e，根据条件分支处理。
// 名称：FUN_0004aea8
// 地址：0x4aea8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0004aea8(int param_1)

{
  uint uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint in_fpscr;
  float fVar20;
  double dVar21;

  iVar19 = *(int *)(param_1 + 8);
  iVar14 = *(int *)(iVar19 + 0x2c);
  uVar3 = *(uint *)(iVar14 + 0xc4);
  iVar13 = 1 << (uVar3 & 0xff);
  if (*(int *)(param_1 + 0x34) == 2) {
    *(undefined4 *)(iVar14 + 0xd0) = 0x49559;
    *(undefined4 *)(iVar14 + 0xd4) = 0x4965d;
  }
  else {
    if (*(int *)(param_1 + 0x34) != 3) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/vf_dctdnoiz.c",0x1f1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(undefined4 *)(iVar14 + 0xd0) = 0x49779;
    *(undefined4 *)(iVar14 + 0xd4) = 0x4987d;
  }
  uVar11 = *(undefined4 *)(iVar14 + 0xc0);
  iVar16 = *(int *)(param_1 + 0x14);
  FUN_0007d274(iVar16 - iVar13,uVar11);
  iVar10 = *(int *)(param_1 + 0x18);
  *(int *)(iVar14 + 0x6c) = iVar16 - extraout_r1;
  FUN_0007d274(iVar10 - iVar13,uVar11);
  iVar2 = iVar10 - extraout_r1_00;
  *(int *)(iVar14 + 0x70) = iVar2;
  if (iVar16 != iVar16 - extraout_r1) {
    av_log(iVar19,0x18,"The last %d horizontal pixels won\'t be denoised\n",extraout_r1);
    iVar10 = *(int *)(param_1 + 0x18);
    iVar2 = *(int *)(iVar14 + 0x70);
  }
  if (iVar2 != iVar10) {
    av_log(iVar19,0x18,"The last %d vertical pixels won\'t be denoised\n",iVar10 - iVar2);
    iVar10 = *(int *)(iVar14 + 0x70);
  }
  iVar10 = FUN_0007cfe0(iVar10,(*(int *)(iVar14 + 200) + -1) * 2);
  iVar16 = *(int *)(*(int *)(iVar19 + 0x30) + 0x1c);
  iVar2 = iVar16;
  if (7 < iVar16) {
    iVar2 = 8;
  }
  if (iVar10 <= iVar2) {
    iVar2 = iVar10;
  }
  *(int *)(iVar14 + 0x68) = iVar2;
  av_log(iVar19,0x30,"threads: [max=%d hmax=%d user=%d] => %d\n",8,iVar10,iVar16,iVar2);
  uVar15 = *(int *)(iVar14 + 0x6c) + 0x1fU & 0xffffffe0;
  *(uint *)(iVar14 + 0xb8) = uVar15;
  iVar2 = iVar14;
  do {
    uVar11 = av_malloc(*(int *)(iVar14 + 0x70) * uVar15 * 4);
    iVar10 = *(int *)(iVar14 + 0x70);
    *(undefined4 *)(iVar2 + 0x7c) = uVar11;
    uVar11 = av_malloc(iVar10 * uVar15 * 4);
    iVar10 = *(int *)(iVar14 + 0x70);
    *(undefined4 *)(iVar2 + 0x80) = uVar11;
    iVar10 = av_malloc(iVar10 * uVar15 * 4);
    *(int *)(iVar2 + 0x84) = iVar10;
    if (*(int *)(iVar2 + 0x7c) == 0) {
      return -0xc;
    }
    if (*(int *)(iVar2 + 0x80) == 0 || iVar10 == 0) {
      return -0xc;
    }
    iVar2 = iVar2 + 0xc;
  } while (iVar14 + 0x18 != iVar2);
  iVar2 = *(int *)(iVar14 + 4);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar14 + 0x68);
  }
  else {
    if (*(int *)(iVar14 + 0x68) < 1) goto LAB_0004b08e;
    iVar16 = iVar14 + 8;
    iVar10 = 0;
    while( true ) {
      iVar2 = av_expr_parse(iVar16,iVar2,&DAT_000aa1b0,0,0,0,0,0,iVar19);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = *(int *)(iVar14 + 0x68);
      iVar10 = iVar10 + 1;
      iVar16 = iVar16 + 4;
      if (iVar2 <= iVar10) break;
      iVar2 = *(int *)(iVar14 + 4);
    }
  }
  uVar11 = FUN_0007cfe0(*(undefined4 *)(iVar14 + 0x70));
  fVar20 = (float)VectorSignedToFloat(uVar11,(byte)(in_fpscr >> 0x16) & 3);
  if (0 < iVar2) {
    iVar19 = ((int)fVar20 + (*(int *)(iVar14 + 200) + -1) * 2) * 4;
    if (iVar19 == 0) {
      *(undefined4 *)(iVar14 + 0x94) = 0;
      return -0xc;
    }
    uVar1 = FUN_0007cd68(0x7fffffff,iVar19);
    if (uVar1 <= uVar15) {
      *(undefined4 *)(iVar14 + 0x94) = 0;
      return -0xc;
    }
    piVar17 = (int *)(iVar14 + 0x90);
    iVar2 = 0;
    do {
      iVar10 = av_malloc(uVar15 * iVar19);
      piVar17 = piVar17 + 1;
      *piVar17 = iVar10;
      if (iVar10 == 0) {
        return -0xc;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar14 + 0x68));
  }
LAB_0004b08e:
  iVar19 = av_malloc(*(int *)(iVar14 + 0x70) * uVar15 * 4);
  *(int *)(iVar14 + 0xb4) = iVar19;
  if ((iVar19 == 0) || (iVar19 = av_calloc(*(undefined4 *)(iVar14 + 0x70),uVar15 * 4), iVar19 == 0))
  {
    return -0xc;
  }
  iVar2 = *(int *)(iVar14 + 0x70);
  iVar10 = iVar2 - iVar13;
  if (-1 < iVar10) {
    iVar18 = 0;
    iVar16 = *(int *)(iVar14 + 0x6c) - iVar13;
    do {
      if (iVar16 < 0) {
        iVar4 = *(int *)(iVar14 + 0xc0);
      }
      else {
        iVar2 = 0;
        do {
          if (0 < iVar13) {
            iVar10 = 0;
            piVar17 = (int *)(iVar19 + (iVar2 + uVar15 * iVar18 + iVar13) * 4);
            do {
              piVar6 = (int *)((-4 << (uVar3 & 0xff)) + (int)piVar17);
              do {
                piVar7 = piVar6 + 1;
                *piVar6 = *piVar6 + 1;
                piVar6 = piVar7;
              } while (piVar17 != piVar7);
              iVar10 = iVar10 + 1;
              piVar17 = piVar17 + uVar15;
            } while (iVar13 != iVar10);
            iVar16 = *(int *)(iVar14 + 0x6c) - iVar13;
          }
          iVar4 = *(int *)(iVar14 + 0xc0);
          iVar2 = iVar2 + iVar4;
        } while (iVar2 <= iVar16);
        iVar2 = *(int *)(iVar14 + 0x70);
        iVar10 = iVar2 - iVar13;
      }
      iVar18 = iVar18 + iVar4;
    } while (iVar18 <= iVar10);
  }
  if ((0 < iVar2) && (iVar13 = *(int *)(iVar14 + 0x6c), 0 < iVar13)) {
    iVar10 = 0;
    puVar12 = (undefined4 *)(iVar19 + iVar13 * 4);
    iVar19 = *(int *)(iVar14 + 0xb4);
    iVar14 = 0;
    do {
      pfVar5 = (float *)(iVar19 + iVar10 * 4);
      puVar8 = puVar12 + -iVar13;
      do {
        puVar9 = puVar8 + 1;
        dVar21 = (double)VectorSignedToFloat(*puVar8,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar5 = (float)(1.0 / dVar21);
        pfVar5 = pfVar5 + 1;
        puVar8 = puVar9;
      } while (puVar12 != puVar9);
      iVar14 = iVar14 + 1;
      iVar10 = iVar10 + uVar15;
      puVar12 = puVar12 + uVar15;
    } while (iVar14 != iVar2);
  }
  av_free();
  return 0;
}
