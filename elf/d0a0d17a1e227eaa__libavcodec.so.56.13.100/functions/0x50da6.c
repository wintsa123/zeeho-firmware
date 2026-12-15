// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_00050612、FUN_0003dc1c、FUN_0009f8a8、VectorSignedToFloat，使用字符串 "block_align is not set "，并访问全局量 LAB_00050e04，根据条件分支处理。
// 名称：FUN_00050da6
// 地址：0x50da6
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00050da6(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;

  piVar4 = *(int **)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x1b0) == 0) {
    av_log(param_1,0x10,"block_align is not set\n");
    return 0xffffffea;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  *piVar4 = param_1;
  pcVar2 = *(char **)(iVar3 + 0xc);
  iVar3 = *(int *)(param_1 + 0x60);
  if (pcVar2 == "priv_tak_parse_streaminfo") {
    if (3 < *(int *)(param_1 + 100)) {
      uVar6 = (uint)*(ushort *)(iVar3 + 2);
      goto LAB_00050e04;
    }
  }
  else if ((pcVar2 == "riv_tak_parse_streaminfo") && (5 < *(int *)(param_1 + 100))) {
    uVar6 = (uint)*(ushort *)(iVar3 + 4);
    goto LAB_00050e04;
  }
  uVar6 = 0;
LAB_00050e04:
  piVar4[0xf] = uVar6 & 1;
  piVar4[0xd] = uVar6 & 2;
  piVar4[0xe] = uVar6 & 4;
  if ((((pcVar2 == "riv_tak_parse_streaminfo") && (7 < *(int *)(param_1 + 100))) &&
      (*(short *)(iVar3 + 4) == 0xd)) && ((uVar6 & 4) != 0)) {
    av_log(param_1,0x18,
           "Disabling use_variable_block_len, if this fails contact the ffmpeg developers and send us the file\n"
          );
    piVar4[0xe] = 0;
  }
  piVar4[0x1120] = 0x3f800000;
  piVar4[0x1121] = 0x3f800000;
  iVar3 = FUN_00050612(param_1,uVar6);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    piVar7 = piVar4 + 0x4128;
    for (iVar3 = 0; iVar3 < piVar4[0x110]; iVar3 = iVar3 + 1) {
      FUN_0003dc1c(0,piVar7,(piVar4[0x10f] - iVar3) + 1,1);
      piVar7 = piVar7 + 0x10;
    }
    if (piVar4[0x10] != 0) {
      FUN_0009f8a8(piVar4 + 0xba,9,0x25,&DAT_0058ea80,1,1,&DAT_0058eaa8,2,2,0,0,0,0);
    }
    if (piVar4[0xf] == 0) {
      iVar8 = piVar4[0x10e];
      pfVar5 = (float *)(piVar4 + 0x918c);
      dVar12 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = 0;
      while (iVar3 < iVar8) {
        fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = cos((double)(fVar9 * (float)(3.141592653589793 / dVar12)));
        *pfVar5 = (float)(dVar11 + dVar11);
        pfVar5 = pfVar5 + 1;
        iVar3 = iVar3 + 1;
      }
      pfVar5 = (float *)(piVar4 + 0x998c);
      iVar3 = -0x7e;
      do {
        iVar8 = iVar3 + 1;
        dVar12 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = pow(2.0,dVar12 * -0.25);
        *pfVar5 = (float)dVar12;
        pfVar5 = pfVar5 + 1;
        iVar3 = iVar8;
      } while (iVar8 != 0x82);
      pfVar5 = (float *)(piVar4 + 0x9b0c);
      iVar3 = 0xff;
      fVar9 = 1.0;
      do {
        iVar8 = iVar3 + -1;
        fVar10 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = pow((double)(fVar10 * 0.00390625),-0.25);
        fVar10 = (float)dVar12;
        pfVar5[-1] = (fVar10 + fVar10) - fVar9;
        pfVar5[0x7f] = fVar9 - fVar10;
        pfVar5 = pfVar5 + -1;
        iVar3 = iVar8;
        fVar9 = fVar10;
      } while (iVar8 != 0x7f);
    }
    else {
      FUN_0009f8a8(piVar4 + 0x12,8,0x79,&DAT_003f1fa0,1,1,&DAT_003f201c,4,4,0,0,0,0);
    }
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x1a4) = 8;
  }
  return uVar1;
}
