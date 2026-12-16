// 功能：内部函数：中止执行流程或报告断言失败；调用 block、av_get_packed_sample_fmt、VectorSignedToFloat、memset、ABS，使用字符串 "Requested noise shaping dither not available …"，并访问全局量 LAB_00015064，根据条件分支处理。
// 名称：FUN_00014edc
// 地址：0x14edc
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001516e) */

undefined4 FUN_00014edc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  double *pdVar5;
  float *pfVar6;
  double *pdVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  double dVar10;
  double dVar11;

  if (*(int *)(param_1 + 0x58) - 4U < 0x3d) {
    return 0xffffffea;
  }
  iVar1 = av_get_packed_sample_fmt(param_2);
  iVar2 = av_get_packed_sample_fmt(param_3);
  if (iVar2 - 3U < 2) {
    if (iVar1 != 2) {
      dVar10 = 3.0517578125e-05;
      if (iVar1 == 1) goto LAB_00015064;
      dVar10 = 0.0078125;
      if (iVar1 != 0) {
        dVar10 = 0.0;
      }
      dVar10 = (double)*(float *)(param_1 + 0x60) * dVar10;
      goto joined_r0x000150b8;
    }
    dVar10 = (double)*(float *)(param_1 + 0x60) * -4.656612873077393e-10;
LAB_00015076:
    iVar2 = *(int *)(param_1 + 0x15f8);
  }
  else {
    if (iVar1 != 2 || iVar2 != 2) {
      if (iVar1 == 1 && iVar2 == 2) {
        dVar10 = (double)*(float *)(param_1 + 0x60) * 65536.0;
        goto LAB_00014f4e;
      }
      if (iVar1 == 0 && iVar2 == 2) {
        dVar10 = (double)*(float *)(param_1 + 0x60) * 16777216.0;
        goto LAB_00014f4e;
      }
      if (iVar1 == 0 && iVar2 == 1) {
        dVar10 = (double)*(float *)(param_1 + 0x60) * 256.0;
        goto LAB_00014f4e;
      }
      dVar10 = 0.0;
LAB_00015064:
      dVar10 = (double)*(float *)(param_1 + 0x60) * dVar10;
joined_r0x000150b8:
      if (iVar1 != 2) goto LAB_00014f4e;
      goto LAB_00015076;
    }
    dVar10 = 0.0;
    iVar2 = *(int *)(param_1 + 0x15f8);
    if ((*(uint *)(param_1 + 0x15f8) & 0x1f) != 0) {
      dVar10 = 1.0;
    }
    dVar10 = (double)*(float *)(param_1 + 0x60) * dVar10;
  }
  if (iVar2 != 0) {
    dVar11 = (double)VectorSignedToFloat(1 << (0x20U - iVar2 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
    dVar10 = dVar10 * dVar11;
  }
LAB_00014f4e:
  *(undefined4 *)(param_1 + 0x74) = 0;
  in_fpscr = in_fpscr & 0xfffffff;
  *(float *)(param_1 + 100) = (float)dVar10;
  *(float *)(param_1 + 0x6c) = (float)dVar10;
  if (dVar10 == 0.0) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = (float)(1.0 / dVar10);
  }
  *(float *)(param_1 + 0x70) = fVar9;
  memset((void *)(param_1 + 200),0,0x1400);
  iVar2 = 0xac44;
  pdVar7 = (double *)&UNK_0001a008;
  piVar4 = (int *)&DAT_0002cfe0;
  iVar8 = 0;
  while( true ) {
    dVar11 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar10 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2c) - iVar2,
                                         (byte)(in_fpscr >> 0x16) & 3);
    uVar3 = in_fpscr & 0xfffffff | (uint)(ABS(dVar10) / dVar11 == 0.05) << 0x1e;
    in_fpscr = uVar3 | (uint)(0.05 <= ABS(dVar10) / dVar11) << 0x1d;
    if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar3 >> 0x1e,0)) &&
       (piVar4[5] == *(uint *)(param_1 + 0x58))) break;
    pdVar7 = (double *)piVar4[10];
    iVar8 = iVar8 + 1;
    if (pdVar7 == (double *)0x0) {
      if (0x40 < *(uint *)(param_1 + 0x58)) {
        av_log(param_1,0x18,
               "Requested noise shaping dither not available at this sampling rate, using triangular hp dither\n"
              );
        *(undefined4 *)(param_1 + 0x58) = 3;
      }
LAB_00014fe4:
      if (*(int *)(param_1 + 0x18a0) != 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","!s->preout.count","libswresample/dither.c",0x7a
              );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      memcpy((void *)(param_1 + 0x14c8),(void *)(param_1 + 0x1814),0x98);
      memcpy((void *)(param_1 + 0x1560),(void *)(param_1 + 0x1814),0x98);
      if (0x40 < *(uint *)(param_1 + 0x58)) {
        *(undefined4 *)(param_1 + 0x1550) = 4;
        *(undefined4 *)(param_1 + 0x155c) = 8;
        *(undefined4 *)(param_1 + 100) = 0x3f800000;
      }
      return 0;
    }
    piVar4 = piVar4 + 6;
    iVar2 = *piVar4;
  }
  iVar2 = *(int *)(&UNK_0002cfe8 + iVar8 * 0x18);
  *(int *)(param_1 + 0x68) = iVar2;
  if (iVar2 != 0) {
    pfVar6 = (float *)(param_1 + 0x78);
    pdVar5 = pdVar7 + iVar2;
    do {
      dVar10 = *pdVar7;
      pdVar7 = pdVar7 + 1;
      *pfVar6 = (float)dVar10;
      pfVar6 = pfVar6 + 1;
    } while (pdVar5 != pdVar7);
  }
  dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(&UNK_0002cfec + iVar8 * 0x18),
                                       (byte)(in_fpscr >> 0x16) & 3);
  dVar10 = exp(dVar10 * 2.302585092994046 * 0.005);
  uVar3 = av_get_bytes_per_sample(iVar1);
  dVar11 = (double)VectorSignedToFloat(1 << ((uVar3 & 0x1f) << 3),(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1 + 0x70) =
       (float)((1.0 - (dVar10 + dVar10) / dVar11) * (double)*(float *)(param_1 + 0x70));
  goto LAB_00014fe4;
}
