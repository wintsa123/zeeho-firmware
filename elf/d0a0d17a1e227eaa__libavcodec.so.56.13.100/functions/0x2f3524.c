// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_002f345c、FUN_003e7f94、NAN、pow，使用字符串 "bits<0.9 "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002f3524
// 地址：0x2f3524
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002f3524(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int extraout_r1;
  int iVar2;
  int extraout_r3;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  double in_d0;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int local_58;
  int local_54;

  iVar3 = *(int *)(param_1 + 0x254);
  iVar7 = *(int *)(param_2 + 0x28);
  iVar2 = *(int *)(iVar3 + 0x70);
  iVar5 = *(int *)(iVar3 + 0x20c);
  uVar6 = *(undefined4 *)(iVar3 + 0x220);
  dVar15 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x68),(byte)(in_fpscr >> 0x16) & 3);
  uVar4 = *(undefined4 *)(iVar3 + 0x21c);
  dVar13 = (double)VectorSignedToFloat(*(int *)(iVar3 + 0x6c),(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = *(int *)(iVar3 + 0x6c);
  if (1 < iVar2) {
    iVar3 = iVar2;
  }
  dVar15 = dVar15 / dVar13;
  if (1 < iVar2) {
    dVar13 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  }
  dVar15 = 1.0 / dVar15;
  if (1 < iVar2) {
    dVar15 = dVar15 / dVar13;
  }
  FUN_002f345c(&local_58,&local_54,param_1,iVar7);
  if (*(int *)(param_1 + 0x182c) != 0) {
    FUN_003e7f94(param_3);
    iVar3 = extraout_r3;
    if (extraout_r1 == 0 && iVar7 == 2) {
      iVar3 = param_1 + 0x1820;
    }
    if (extraout_r1 == 0 && iVar7 == 2) {
      in_d0 = in_d0 * (double)*(float *)(iVar3 + 8);
    }
  }
  if (iVar5 != 0) {
    dVar12 = *(double *)(param_1 + 0x13a0);
    dVar14 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar13 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    uVar9 = in_fpscr & 0xfffffff;
    if (dVar14 / dVar15 != 0.0) {
      dVar11 = ((dVar13 - dVar12) + (dVar13 - dVar12)) / dVar13;
      uVar10 = uVar9 | (uint)(dVar11 < 1.0) << 0x1f | (uint)(dVar11 == 1.0) << 0x1e;
      uVar8 = uVar10 | (uint)NAN(dVar11) << 0x1c;
      bVar1 = (byte)(uVar10 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
        if (dVar11 < 0.0001) {
          dVar11 = 0.0001;
        }
      }
      else {
        uVar9 = uVar8;
        dVar11 = 1.0;
      }
      dVar11 = pow(dVar11,1.0 / (double)*(float *)(param_1 + 0x1834));
      dVar14 = ((dVar14 / dVar15 - dVar13) + dVar12) *
               (double)*(float *)(*(int *)(param_1 + 0x254) + 0x230);
      in_d0 = in_d0 * dVar11;
      uVar9 = uVar9 & 0xfffffff;
      uVar10 = uVar9 | (uint)(dVar14 < 1.0) << 0x1f | (uint)(dVar14 == 1.0) << 0x1e;
      uVar8 = uVar10 | (uint)NAN(dVar14) << 0x1c;
      bVar1 = (byte)(uVar10 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
        dVar14 = 1.0;
      }
      else {
        uVar8 = uVar9;
        if (dVar14 < 0.9) {
          av_log(0,0x10,"bits<0.9\n");
          uVar8 = uVar9;
        }
      }
      dVar11 = (double)VectorSignedToFloat(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) + 1,
                                           (byte)(uVar8 >> 0x16) & 3);
      dVar14 = (dVar11 * (double)*(float *)(param_2 + 4)) / dVar14;
      uVar10 = uVar8 & 0xfffffff | (uint)(in_d0 < dVar14) << 0x1f | (uint)(in_d0 == dVar14) << 0x1e;
      uVar9 = uVar10 | (uint)(NAN(in_d0) || NAN(dVar14)) << 0x1c;
      bVar1 = (byte)(uVar10 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x254) + 0x2b0);
        if (iVar3 << 0x1e < 0) {
          av_log(*(int *)(param_1 + 0x254),0x30,"limiting QP %f -> %f\n",iVar3,in_d0,dVar14);
          in_d0 = dVar14;
        }
        else {
          in_d0 = dVar14;
        }
      }
    }
    dVar14 = (double)VectorSignedToFloat(uVar4,(byte)(uVar9 >> 0x16) & 3);
    in_fpscr = uVar9 & 0xfffffff;
    if (dVar14 / dVar15 != 0.0) {
      dVar13 = (dVar12 + dVar12) / dVar13;
      uVar9 = in_fpscr | (uint)(dVar13 < 1.0) << 0x1f | (uint)(dVar13 == 1.0) << 0x1e;
      uVar10 = uVar9 | (uint)NAN(dVar13) << 0x1c;
      bVar1 = (byte)(uVar9 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
        if (dVar13 < 0.0001) {
          dVar13 = 0.0001;
        }
      }
      else {
        in_fpscr = uVar10;
        dVar13 = 1.0;
      }
      dVar15 = pow(dVar13,1.0 / (double)*(float *)(param_1 + 0x1834));
      dVar13 = (double)*(float *)(*(int *)(param_1 + 0x254) + 0x22c) * *(double *)(param_1 + 0x13a0)
      ;
      in_d0 = in_d0 / dVar15;
      uVar9 = in_fpscr & 0xfffffff;
      uVar10 = uVar9 | (uint)(dVar13 < 1.0) << 0x1f | (uint)(dVar13 == 1.0) << 0x1e;
      uVar8 = uVar10 | (uint)NAN(dVar13) << 0x1c;
      bVar1 = (byte)(uVar10 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
        dVar13 = 1.0;
      }
      else {
        uVar8 = uVar9;
        if (dVar13 < 0.9) {
          av_log(0,0x10,"bits<0.9\n");
          uVar8 = uVar9;
        }
      }
      dVar15 = (double)VectorSignedToFloat(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) + 1,
                                           (byte)(uVar8 >> 0x16) & 3);
      dVar13 = (dVar15 * (double)*(float *)(param_2 + 4)) / dVar13;
      in_fpscr = uVar8 & 0xfffffff;
      if (in_d0 < dVar13) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x254) + 0x2b0) << 0x1e;
        if (iVar3 < 0) {
          av_log(*(int *)(param_1 + 0x254),0x30,"limiting QP %f -> %f\n",iVar3,in_d0,dVar13);
          in_d0 = dVar13;
        }
        else {
          in_d0 = dVar13;
        }
      }
    }
  }
  uVar9 = in_fpscr & 0xfffffff;
  if (*(float *)(param_1 + 0x1824) == 0.0) {
    iVar3 = local_58;
  }
  else {
    iVar3 = local_54;
    if (local_58 != local_54) {
      dVar15 = (double)VectorSignedToFloat(local_58,(byte)(uVar9 >> 0x16) & 3);
      dVar15 = log(dVar15);
      dVar13 = (double)VectorSignedToFloat(local_54,(byte)(uVar9 >> 0x16) & 3);
      dVar13 = log(dVar13);
      dVar12 = log(in_d0);
      dVar12 = exp(((dVar12 - dVar15) / (dVar13 - dVar15) - 0.5) * -4.0);
      dVar15 = exp(dVar15 + (1.0 / (dVar12 + 1.0)) * (dVar13 - dVar15));
      return SUB84(dVar15,0);
    }
  }
  dVar15 = (double)VectorSignedToFloat(iVar3,(byte)(uVar9 >> 0x16) & 3);
  if (in_d0 < dVar15) {
    return SUB84(dVar15,0);
  }
  dVar15 = (double)VectorSignedToFloat(local_54,(byte)(uVar9 >> 0x16) & 3);
  if (in_d0 <= dVar15) {
    dVar15 = in_d0;
  }
  return SUB84(dVar15,0);
}
