// 功能：实现 voice_broke：处理相关业务逻辑；调用 VectorSignedToFloat、log10f、NAN、powf、__stack_chk_fail，操作全局量 DAT_0047dae8、LAB_00130052，根据条件分支处理，包含循环遍历。
// 名称：voice_broke
// 地址：0x12fff0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void voice_broke(short *param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  uint in_fpscr;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;

  iVar4 = __stack_chk_guard;
  if (0 < param_2) {
    psVar7 = param_1;
    do {
      while( true ) {
        psVar5 = psVar7 + 1;
        sVar2 = *psVar7;
        if (sVar2 != 0) break;
        *psVar7 = 1;
        DAT_0047dae8 = DAT_0047dae8 + 1.0;
        psVar7 = psVar5;
        if (psVar5 == param_1 + param_2) goto LAB_00130052;
      }
      fVar10 = (float)VectorSignedToFloat((int)sVar2 * (int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      DAT_0047dae8 = DAT_0047dae8 + fVar10;
      psVar7 = psVar5;
    } while (psVar5 != param_1 + param_2);
  }
LAB_00130052:
  fVar12 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar8 = in_fpscr & 0xfffffff;
  fVar10 = DAT_0047dae8 / fVar12;
  if (DAT_0047dae8 / fVar12 < 10.0) {
    fVar10 = 10.0;
  }
  fVar10 = log10f(fVar10);
  DAT_0047dae8 = fVar10 * 10.0;
  if (DAT_0047daec < DAT_0047dae8) {
    DAT_0047daec = DAT_0047dae8;
  }
  fVar10 = DAT_0047dae8 - DAT_0047daf0;
  uVar1 = uVar8 & 0xfffffff | (uint)(fVar10 < 8.0) << 0x1f | (uint)(fVar10 == 8.0) << 0x1e;
  uVar9 = uVar1 | (uint)NAN(fVar10) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
    fVar10 = DAT_0047daf0 - DAT_0047dae8;
    uVar8 = uVar8 & 0xfffffff | (uint)(fVar10 < 8.0) << 0x1f | (uint)(fVar10 == 8.0) << 0x1e;
    uVar9 = uVar8 | (uint)NAN(fVar10) << 0x1c;
    bVar3 = (byte)(uVar8 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
      DAT_0047dae8 = 0.0;
      if (param_2 < 1) goto LAB_00130108;
    }
    else {
      fVar10 = powf(10.0,(fVar10 - 8.0) / 20.0);
      if (param_2 < 1) goto LAB_001301da;
      psVar7 = param_1;
      do {
        fVar11 = (float)VectorSignedToFloat((int)*psVar7,(byte)(uVar9 >> 0x16) & 3);
        psVar5 = psVar7 + 1;
        *psVar7 = (short)(int)(fVar11 * fVar10);
        psVar7 = psVar5;
      } while (psVar5 != param_1 + param_2);
    }
  }
  else {
    fVar10 = powf(10.0,(fVar10 - 8.0) / 20.0);
    if (param_2 < 1) {
LAB_001301da:
      DAT_0047dae8 = 0.0;
      goto LAB_00130108;
    }
    psVar7 = param_1;
    do {
      fVar11 = (float)VectorSignedToFloat((int)*psVar7,(byte)(uVar9 >> 0x16) & 3);
      psVar5 = psVar7 + 1;
      *psVar7 = (short)(int)(fVar11 / fVar10);
      psVar7 = psVar5;
    } while (psVar5 != param_1 + param_2);
  }
  DAT_0047dae8 = 0.0;
  param_1 = param_1 + -1;
  iVar6 = 0;
  do {
    while( true ) {
      param_1 = param_1 + 1;
      sVar2 = *param_1;
      if (sVar2 != 0) break;
      iVar6 = iVar6 + 1;
      *param_1 = 1;
      DAT_0047dae8 = DAT_0047dae8 + 1.0;
      if (param_2 <= iVar6) goto LAB_00130108;
    }
    iVar6 = iVar6 + 1;
    fVar10 = (float)VectorSignedToFloat((int)sVar2 * (int)sVar2,(byte)(uVar9 >> 0x16) & 3);
    DAT_0047dae8 = DAT_0047dae8 + fVar10;
  } while (iVar6 < param_2);
LAB_00130108:
  fVar12 = DAT_0047dae8 / fVar12;
  if (fVar12 < 10.0) {
    fVar12 = 10.0;
  }
  fVar10 = log10f(fVar12);
  DAT_0047dae8 = fVar10 * 10.0;
  DAT_0047daf0 = DAT_0047dae8;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
