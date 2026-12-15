// 功能：实现 MSBC_PLC_Bad_frame：处理相关业务逻辑；调用 logsystem_get_level、puts、VectorSignedToFloat、sqrtf、NAN，使用字符串 "[Bt_Stack][btaud_mplc]call MSBC_PLC_Init firs…"，并访问全局量 DAT_0002c320，根据条件分支处理。
// 名称：MSBC_PLC_Bad_frame
// 地址：0x17d4c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void MSBC_PLC_Bad_frame(int param_1,int param_2)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  float *pfVar14;
  int iVar15;
  short *psVar16;
  undefined1 *puVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;

  iVar3 = DAT_0002c320;
  if (DAT_0002c320 == 0) {
    uVar4 = logsystem_get_level();
    if (2 < uVar4) {
      puts("[Bt_Stack][btaud_mplc]call MSBC_PLC_Init first");
      return;
    }
  }
  else {
    iVar8 = *(int *)(DAT_0002c320 + 0x448) + 1;
    *(int *)(DAT_0002c320 + 0x448) = iVar8;
    if (iVar8 == 1) {
      fVar23 = -999999.0;
      iVar15 = 0;
      iVar8 = 0;
      do {
        psVar9 = (short *)(iVar3 + 0x26c);
        fVar20 = 0.0;
        psVar5 = (short *)(iVar3 + iVar8 * 2);
        fVar21 = fVar20;
        fVar22 = fVar20;
        do {
          psVar9 = psVar9 + 1;
          fVar18 = (float)VectorSignedToFloat((int)*psVar9,(byte)(in_fpscr >> 0x16) & 3);
          fVar19 = (float)VectorSignedToFloat((int)*psVar5,(byte)(in_fpscr >> 0x16) & 3);
          fVar20 = fVar20 + fVar18 * fVar18;
          fVar22 = fVar22 + fVar18 * fVar19;
          fVar21 = fVar21 + fVar19 * fVar19;
          psVar5 = psVar5 + 1;
        } while (psVar9 != (short *)(iVar3 + 0x2ec));
        fVar21 = sqrtf(fVar20 * fVar21);
        fVar22 = fVar22 / fVar21;
        uVar4 = in_fpscr & 0xfffffff;
        uVar6 = uVar4 | (uint)(fVar22 < fVar23) << 0x1f | (uint)(fVar22 == fVar23) << 0x1e;
        in_fpscr = uVar6 | (uint)(NAN(fVar22) || NAN(fVar23)) << 0x1c;
        bVar2 = (byte)(uVar6 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar23 = fVar22;
          iVar15 = iVar8;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x100);
      sVar1 = (short)iVar15 + 0x40;
      fVar21 = 1e-06;
      psVar9 = (short *)(iVar3 + 0x1fc);
      iVar8 = (int)sVar1;
      *(short *)(iVar3 + 0x446) = sVar1;
      fVar23 = 0.0;
      psVar5 = (short *)(iVar3 + iVar8 * 2);
      psVar16 = psVar5;
      do {
        psVar9 = psVar9 + 1;
        uVar6 = (uint)*psVar9;
        if ((int)uVar6 < 0) {
          uVar6 = -uVar6;
        }
        uVar7 = (uint)*psVar16;
        fVar22 = (float)VectorSignedToFloat(uVar6 & 0xffff,(byte)(in_fpscr >> 0x16) & 3);
        if ((int)uVar7 < 0) {
          uVar7 = -uVar7;
        }
        fVar23 = fVar23 + fVar22;
        fVar22 = (float)VectorSignedToFloat(uVar7 & 0xffff,(byte)(in_fpscr >> 0x16) & 3);
        fVar21 = fVar21 + fVar22;
        psVar16 = psVar16 + 1;
      } while (psVar9 != (short *)(iVar3 + 0x2ec));
      fVar23 = fVar23 / fVar21;
      if (fVar23 < 0.75) {
        fVar23 = 0.75;
      }
      else {
        uVar6 = uVar4 | (uint)(fVar23 < 1.2) << 0x1f | (uint)(fVar23 == 1.2) << 0x1e;
        uVar4 = uVar6 | (uint)NAN(fVar23) << 0x1c;
        bVar2 = (byte)(uVar6 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) {
          fVar23 = 1.2;
        }
      }
      psVar9 = (short *)(param_1 + -2);
      puVar13 = rcos;
      pfVar14 = (float *)puVar13;
      puVar12 = (undefined2 *)(iVar3 + 0x2ee);
      puVar17 = puVar13;
      do {
        fVar21 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        psVar9 = psVar9 + 1;
        fVar22 = (float)VectorSignedToFloat((int)*psVar5,(byte)(uVar4 >> 0x16) & 3);
        fVar20 = (float)VectorSignedToFloat((int)*psVar9,(byte)(uVar4 >> 0x16) & 3);
        fVar21 = fVar20 * fVar21 + fVar22 * fVar23 * *(float *)(puVar17 + 0x3c);
        uVar6 = uVar4 & 0xfffffff;
        uVar7 = uVar6 | (uint)(fVar21 < 32767.0) << 0x1f | (uint)(fVar21 == 32767.0) << 0x1e;
        uVar4 = uVar7 | (uint)NAN(fVar21) << 0x1c;
        bVar2 = (byte)(uVar7 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
          uVar4 = uVar6;
          if (fVar21 < -32768.0) {
            fVar21 = -32768.0;
          }
        }
        else {
          fVar21 = 32767.0;
        }
        puVar17 = puVar17 + -4;
        puVar10 = puVar12 + 1;
        *puVar12 = (short)(int)fVar21;
        psVar5 = psVar5 + 1;
        puVar12 = puVar10;
      } while ((undefined2 *)(iVar3 + 0x30e) != puVar10);
      psVar9 = (short *)(iVar3 + (iVar8 + 0x10) * 2);
      puVar12 = (undefined2 *)(iVar3 + 0x30e);
      do {
        fVar21 = (float)VectorSignedToFloat((int)*psVar9,(byte)(uVar4 >> 0x16) & 3);
        fVar21 = fVar21 * fVar23;
        uVar6 = uVar4 & 0xfffffff;
        uVar7 = uVar6 | (uint)(fVar21 < 32767.0) << 0x1f | (uint)(fVar21 == 32767.0) << 0x1e;
        uVar4 = uVar7 | (uint)NAN(fVar21) << 0x1c;
        bVar2 = (byte)(uVar7 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
          uVar4 = uVar6;
          if (fVar21 < -32768.0) {
            fVar21 = -32768.0;
          }
        }
        else {
          fVar21 = 32767.0;
        }
        puVar10 = puVar12 + 1;
        *puVar12 = (short)(int)fVar21;
        psVar9 = psVar9 + 1;
        puVar12 = puVar10;
      } while ((undefined2 *)(iVar3 + 0x3de) != puVar10);
      psVar9 = (short *)(iVar3 + (iVar8 + 0x78) * 2);
      puVar12 = (undefined2 *)(iVar3 + 0x3de);
      pfVar14 = (float *)puVar13;
      do {
        fVar21 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        fVar22 = (float)VectorSignedToFloat((int)*psVar9,(byte)(uVar4 >> 0x16) & 3);
        fVar21 = fVar22 * *(float *)(puVar13 + 0x3c) + fVar22 * fVar23 * fVar21;
        uVar6 = uVar4 & 0xfffffff;
        uVar7 = uVar6 | (uint)(fVar21 < 32767.0) << 0x1f | (uint)(fVar21 == 32767.0) << 0x1e;
        uVar4 = uVar7 | (uint)NAN(fVar21) << 0x1c;
        bVar2 = (byte)(uVar7 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
          uVar4 = uVar6;
          if (fVar21 < -32768.0) {
            fVar21 = -32768.0;
          }
        }
        else {
          fVar21 = 32767.0;
        }
        puVar13 = puVar13 + -4;
        puVar10 = puVar12 + 1;
        *puVar12 = (short)(int)fVar21;
        psVar9 = psVar9 + 1;
        puVar12 = puVar10;
      } while ((undefined2 *)(iVar3 + 0x3fe) != puVar10);
      puVar12 = (undefined2 *)(iVar3 + 0x3fe);
      puVar10 = (undefined2 *)(iVar3 + (iVar8 + 0x88) * 2);
      do {
        puVar11 = puVar12 + 1;
        *puVar12 = *puVar10;
        puVar12 = puVar11;
        puVar10 = puVar10 + 1;
      } while ((undefined2 *)(iVar3 + 0x446) != puVar11);
    }
    else {
      sVar1 = *(short *)(iVar3 + 0x446);
      puVar12 = (undefined2 *)(iVar3 + sVar1 * 2);
      puVar10 = (undefined2 *)(iVar3 + 0x2ee);
      do {
        puVar11 = puVar10 + 1;
        *puVar10 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar10 = puVar11;
      } while (puVar11 != (undefined2 *)(iVar3 + 0x3de));
      puVar12 = (undefined2 *)(sVar1 * 2 + 0xf0 + iVar3);
      do {
        puVar10 = puVar11 + 1;
        *puVar11 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar11 = puVar10;
      } while (puVar10 != (undefined2 *)(iVar3 + 0x446));
    }
    puVar12 = (undefined2 *)(param_2 + -2);
    puVar10 = (undefined2 *)(iVar3 + 0x2ee);
    do {
      puVar11 = puVar10 + 1;
      puVar12 = puVar12 + 1;
      *puVar12 = *puVar10;
      puVar10 = puVar11;
    } while ((undefined2 *)(iVar3 + 0x3de) != puVar11);
    puVar12 = (undefined2 *)(iVar3 + -2);
    do {
      puVar10 = puVar12 + 0x79;
      puVar12 = puVar12 + 1;
      *puVar12 = *puVar10;
    } while ((undefined2 *)(iVar3 + 0x354) != puVar12);
  }
  return;
}
