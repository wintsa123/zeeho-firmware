// 功能：实现 Msbc_PLC_bad_frame：处理相关业务逻辑；调用 PatternMatch、AmplitudeMatch、VectorSignedToFloat、NAN、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Msbc_PLC_bad_frame
// 地址：0x2efad4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Msbc_PLC_bad_frame(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  short *psVar10;
  float *pfVar11;
  float *pfVar12;
  short *psVar13;
  float *pfVar14;
  undefined1 *puVar15;
  uint in_fpscr;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined2 local_34;

  iVar7 = *(int *)(param_1 + 0x448) + 1;
  *(int *)(param_1 + 0x448) = iVar7;
  iVar3 = __stack_chk_guard;
  if (iVar7 == 1) {
    psVar10 = (short *)(param_2 + -2);
    sVar4 = PatternMatch();
    *(short *)(param_1 + 0x446) = sVar4 + 0x40;
    fVar17 = (float)AmplitudeMatch(param_1,(int)(short)(sVar4 + 0x40));
    puVar5 = (undefined2 *)(param_1 + 0x2ec);
    iVar7 = 0;
    puVar15 = rcos;
    iVar9 = (*(short *)(param_1 + 0x446) + 0x7fffffff) * 2;
    pfVar14 = (float *)0x478710;
    psVar13 = (short *)(param_1 + iVar9);
    pfVar11 = (float *)puVar15;
    pfVar12 = pfVar14;
    do {
      psVar13 = psVar13 + 1;
      pfVar12 = pfVar12 + -1;
      fVar18 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      psVar10 = psVar10 + 1;
      fVar20 = (float)VectorSignedToFloat((int)*psVar13,(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = (float)VectorSignedToFloat((int)*psVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = fVar20 * fVar17 * *pfVar12 + fVar19 * fVar18;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar1 = in_fpscr | (uint)(fVar18 < 32767.0) << 0x1f | (uint)(fVar18 == 32767.0) << 0x1e;
      uVar16 = uVar1 | (uint)NAN(fVar18) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) {
        if (-32768.0 <= fVar18) {
          local_34 = (undefined2)(int)fVar18;
        }
        else {
          local_34 = 0x8000;
        }
      }
      else {
        local_34 = 0x7fff;
        in_fpscr = uVar16;
      }
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = local_34;
    } while (iVar7 != 0x10);
    psVar13 = (short *)(iVar9 + 0x20 + param_1);
    psVar10 = (short *)(iVar9 + 0xf0 + param_1);
    puVar5 = (undefined2 *)(param_1 + 0x30c);
    do {
      psVar13 = psVar13 + 1;
      fVar18 = (float)VectorSignedToFloat((int)*psVar13,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = fVar18 * fVar17;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar1 = in_fpscr | (uint)(fVar18 < 32767.0) << 0x1f | (uint)(fVar18 == 32767.0) << 0x1e;
      uVar16 = uVar1 | (uint)NAN(fVar18) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) {
        if (-32768.0 <= fVar18) {
          local_34 = (undefined2)(int)fVar18;
        }
        else {
          local_34 = 0x8000;
        }
      }
      else {
        local_34 = 0x7fff;
        in_fpscr = uVar16;
      }
      puVar5 = puVar5 + 1;
      *puVar5 = local_34;
    } while (psVar13 != psVar10);
    puVar5 = (undefined2 *)(param_1 + 0x3dc);
    iVar7 = 0x78;
    do {
      psVar10 = psVar10 + 1;
      pfVar14 = pfVar14 + -1;
      fVar18 = *(float *)puVar15;
      puVar15 = (undefined1 *)((int)puVar15 + 4);
      fVar19 = (float)VectorSignedToFloat((int)*psVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = fVar19 * *pfVar14 + fVar19 * fVar17 * fVar18;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar1 = in_fpscr | (uint)(fVar18 < 32767.0) << 0x1f | (uint)(fVar18 == 32767.0) << 0x1e;
      uVar16 = uVar1 | (uint)NAN(fVar18) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) {
        if (-32768.0 <= fVar18) {
          local_34 = (undefined2)(int)fVar18;
        }
        else {
          local_34 = 0x8000;
        }
      }
      else {
        local_34 = 0x7fff;
        in_fpscr = uVar16;
      }
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = local_34;
    } while (iVar7 != 0x88);
    puVar5 = (undefined2 *)(iVar9 + 0x110 + param_1);
    puVar6 = (undefined2 *)(param_1 + 0x3fc);
    do {
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar5;
    } while (puVar5 != (undefined2 *)(param_1 + iVar9 + 0x158));
  }
  else {
    puVar6 = (undefined2 *)(param_1 + 0x2ec);
    iVar7 = (*(short *)(param_1 + 0x446) + 0x7fffffff) * 2;
    puVar5 = (undefined2 *)(param_1 + iVar7);
    puVar8 = (undefined2 *)(iVar7 + 0xf0 + param_1);
    do {
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar5;
    } while (puVar5 != puVar8);
    puVar5 = (undefined2 *)(param_1 + 0x3dc);
    do {
      puVar8 = puVar8 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar8;
    } while (puVar8 != (undefined2 *)(iVar7 + 0x158 + param_1));
  }
  puVar5 = (undefined2 *)(param_1 + 0x2ec);
  puVar6 = (undefined2 *)(param_3 + -2);
  do {
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar5;
  } while (puVar5 != (undefined2 *)(param_1 + 0x3dc));
  puVar5 = (undefined2 *)(param_1 + 0xee);
  puVar6 = (undefined2 *)(param_1 + -2);
  do {
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar5;
  } while (puVar6 != (undefined2 *)(param_1 + 0x354));
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
