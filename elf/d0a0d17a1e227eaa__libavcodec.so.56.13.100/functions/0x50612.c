// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003445c、FUN_00050d34、FUN_003e7d00、VectorSignedToFloat、LZCOUNT，使用字符串 "priv_tak_parse_streaminfo"，并访问全局量 LAB_000508fa，根据条件分支处理。
// 名称：FUN_00050612
// 地址：0x50612
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00050612(int param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined4 *puVar25;
  uint *puVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  ushort *puVar30;
  uint in_fpscr;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  int local_84;
  ushort *local_7c;

  iVar21 = *(int *)(param_1 + 0x3c);
  if (((49999 < *(int *)(param_1 + 0x19c) - 1U) || (1 < *(int *)(param_1 + 0x1a0) - 1U)) ||
     (*(int *)(param_1 + 0x48) < 1)) {
    return 0xffffffff;
  }
  FUN_0003445c(iVar21 + 0x26e30,param_1);
  uVar2 = *(undefined4 *)(param_1 + 0x19c);
  if (*(char **)(*(int *)(param_1 + 0xc) + 0xc) == "priv_tak_parse_streaminfo") {
    uVar9 = 1;
  }
  else {
    uVar9 = 2;
  }
  *(undefined4 *)(iVar21 + 0x30) = uVar9;
  uVar3 = FUN_00050d34(uVar2,uVar9,0);
  iVar10 = 1 << (uVar3 & 0xff);
  *(uint *)(iVar21 + 0x43c) = uVar3;
  *(uint *)(iVar21 + 0x44c) = uVar3;
  *(uint *)(iVar21 + 0x450) = uVar3;
  *(uint *)(iVar21 + 0x448) = uVar3;
  *(int *)(iVar21 + 0x438) = iVar10;
  if (*(int *)(iVar21 + 0x38) == 0) {
    *(undefined4 *)(iVar21 + 0x440) = 1;
  }
  else {
    uVar22 = (param_2 & 0x1f) >> 3;
    iVar4 = FUN_003e7d00(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x1a0));
    if (iVar4 < 32000) {
      iVar4 = uVar22 + 1;
    }
    else {
      iVar4 = uVar22 + 3;
    }
    if ((int)(uVar3 - 7) <= iVar4) {
      iVar4 = uVar3 - 7;
    }
    *(int *)(iVar21 + 0x440) = iVar4 + 1;
  }
  iVar17 = *(int *)(iVar21 + 0x30);
  iVar23 = *(int *)(param_1 + 0x19c);
  *(undefined4 *)(iVar21 + 0x40) = 1;
  iVar4 = iVar23;
  if (iVar17 == 2) {
    if (iVar23 < 0xac44) {
      if (iVar23 < 0x5622) {
        if (iVar23 < 16000) {
          if (iVar23 < 0x2b11) {
            if (7999 < iVar23) {
              iVar4 = 8000;
            }
          }
          else {
            iVar4 = 0x2b11;
          }
        }
        else {
          iVar4 = 16000;
        }
      }
      else {
        iVar4 = 0x5622;
      }
    }
    else {
      iVar4 = 0xac44;
    }
  }
  iVar11 = *(int *)(param_1 + 0x1a0);
  fVar31 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
  fVar32 = (float)VectorSignedToFloat(iVar11 * iVar23,(byte)(in_fpscr >> 0x16) & 3);
  fVar31 = fVar31 / fVar32;
  fVar32 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
  iVar18 = 0x21 - LZCOUNT((uint)(longlong)(fVar32 * fVar31 * 0.125 + 0.5) | 1);
  *(int *)(iVar21 + 0x44) = iVar18;
  if (0x16 < iVar18) {
    av_log(param_1,0x10,"byte_offset_bits %d is too large\n");
    return 0xbaa8beb0;
  }
  fVar32 = fVar31;
  if (iVar11 == 2) {
    fVar32 = fVar31 * 1.6;
  }
  dVar35 = (double)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
  fVar34 = (float)(dVar35 * 0.5);
  if (iVar4 == 0xac44) {
    uVar22 = in_fpscr & 0xfffffff | (uint)(fVar32 < 0.61) << 0x1f;
    in_fpscr = uVar22 | (uint)NAN(fVar32) << 0x1c;
    if ((byte)(uVar22 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar34 = fVar34 * 0.4;
      goto LAB_000508fa;
    }
  }
  else {
    if (iVar4 != 0x5622) {
      if (iVar4 == 16000) {
        uVar22 = in_fpscr & 0xfffffff | (uint)(fVar31 < 0.5) << 0x1f | (uint)(fVar31 == 0.5) << 0x1e
        ;
        in_fpscr = uVar22 | (uint)NAN(fVar31) << 0x1c;
        bVar1 = (byte)(uVar22 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar34 = fVar34 * 0.3;
          goto LAB_000508fa;
        }
      }
      else {
        if (iVar4 == 0x2b11) goto LAB_0005085e;
        if (iVar4 == 8000) {
          uVar22 = in_fpscr & 0xfffffff;
          uVar14 = uVar22 | (uint)(fVar31 == 0.625) << 0x1e;
          in_fpscr = uVar14 | (uint)(0.625 <= fVar31) << 0x1d;
          if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar14 >> 0x1e,0)) {
            uVar22 = uVar22 | (uint)(fVar31 < 0.75) << 0x1f | (uint)(fVar31 == 0.75) << 0x1e;
            in_fpscr = uVar22 | (uint)NAN(fVar31) << 0x1c;
            bVar1 = (byte)(uVar22 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar34 = fVar34 * 0.65;
              goto LAB_000508fa;
            }
            goto LAB_00050896;
          }
        }
        else {
          uVar22 = in_fpscr & 0xfffffff;
          uVar14 = uVar22 | (uint)(fVar31 < 0.8) << 0x1f;
          in_fpscr = uVar14 | (uint)NAN(fVar31) << 0x1c;
          if ((byte)(uVar14 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar34 = fVar34 * 0.75;
            goto LAB_000508fa;
          }
          uVar22 = uVar22 | (uint)(fVar31 < 0.6) << 0x1f;
          in_fpscr = uVar22 | (uint)NAN(fVar31) << 0x1c;
          if ((byte)(uVar22 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar34 = fVar34 * 0.6;
            goto LAB_000508fa;
          }
        }
      }
      fVar34 = fVar34 * 0.5;
      goto LAB_000508fa;
    }
    uVar22 = in_fpscr & 0xfffffff;
    uVar14 = uVar22 | (uint)(fVar32 < 1.16) << 0x1f;
    in_fpscr = uVar14 | (uint)NAN(fVar32) << 0x1c;
    if ((byte)(uVar14 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar22 = uVar22 | (uint)(fVar32 < 0.72) << 0x1f;
      in_fpscr = uVar22 | (uint)NAN(fVar32) << 0x1c;
      if ((byte)(uVar22 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar34 = fVar34 * 0.6;
        goto LAB_000508fa;
      }
LAB_0005085e:
      fVar34 = fVar34 * 0.7;
      goto LAB_000508fa;
    }
  }
LAB_00050896:
  *(undefined4 *)(iVar21 + 0x40) = 0;
LAB_000508fa:
  uVar22 = uVar3 & 0xff;
  local_84 = uVar3 - 7;
  if (iVar17 != 1) {
    uVar3 = 0;
  }
  iVar4 = *(int *)(iVar21 + 0x440);
  if (iVar17 == 1) {
    uVar3 = 3;
  }
  *(uint *)(iVar21 + 0x17c) = uVar3;
  uVar3 = 0;
  puVar26 = (uint *)(iVar21 + 0x58);
  local_7c = (ushort *)(iVar21 + 0x6c);
  do {
    if (iVar4 <= (int)uVar3) {
      puVar25 = (undefined4 *)((int)DWORD_ARRAY_00010518 + iVar21 + 200);
      for (iVar10 = 0; iVar10 < *(int *)(iVar21 + 0x440); iVar10 = iVar10 + 1) {
        FUN_00048f10(*(int *)(iVar21 + 0x43c) - iVar10);
        *puVar25 = *(undefined4 *)(&DAT_005bdcf4 + (*(int *)(iVar21 + 0x43c) - iVar10) * 4);
        puVar25 = puVar25 + 1;
      }
      iVar10 = 1;
      *(undefined4 *)(iVar21 + 0x444) = 1;
      if (*(int *)(iVar21 + 0x40) != 0) {
        pfVar16 = (float *)((int)&__DT_REL[0xce8].r_offset + iVar21);
        fVar31 = 0.02;
        if (*(int *)(iVar21 + 0x3c) == 0) {
          fVar31 = 0.04;
        }
        *(float *)((int)&__DT_REL[0x1ce8].r_info + iVar21) = fVar31;
        do {
          iVar10 = iVar10 * 0x4cb2f + 1;
          fVar34 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar16 = fVar34 * fVar31 * 8.06549e-10;
          pfVar16 = pfVar16 + 1;
        } while ((float *)((int)&__DT_REL[0x1ce8].r_offset + iVar21) != pfVar16);
      }
      iVar10 = avpriv_float_dsp_alloc(*(uint *)(param_1 + 0x58) & 0x800000);
      *(int *)((int)&__DT_REL[0x21eb].r_info + iVar21) = iVar10;
      if (iVar10 == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        if (*(int *)(param_1 + 0x19c) < 32000) {
          iVar10 = 2;
        }
        else if (fVar32 < 0.72) {
          iVar10 = 0;
        }
        else if (fVar32 < 1.16) {
          iVar10 = 1;
        }
        else {
          iVar10 = 2;
        }
        *(undefined **)(iVar21 + 0x434) = &DAT_005bd55c + iVar10 * 0x28;
        *(undefined **)(iVar21 + 0x430) = &DAT_005bd548 + iVar10 * 0x28;
        FUN_00050538(iVar21 + 0x3f8,iVar21 + 0x418,iVar21 + 0x420,iVar21 + 0x428,
                     &DAT_005bd548 + iVar10 * 0x28);
        FUN_00050538(iVar21 + 0x408,iVar21 + 0x41c,iVar21 + 0x424,iVar21 + 0x42c,
                     *(undefined4 *)(iVar21 + 0x434));
        uVar2 = 0;
      }
      return uVar2;
    }
    iVar11 = iVar10 >> (uVar3 & 0xff);
    if (iVar17 == 1) {
      iVar28 = 0;
      puVar12 = (ushort *)(iVar21 + 0x6c);
      iVar18 = 0;
      puVar30 = &DAT_0058eaf4;
      do {
        iVar5 = FUN_003e7d00((iVar23 >> 1) + iVar11 * (uint)*puVar30 * 2,iVar23);
        iVar28 = iVar28 + 1;
        if (iVar11 <= iVar5) {
          iVar5 = iVar11;
        }
        *puVar12 = (short)iVar5 - (short)iVar18;
        if (iVar11 <= iVar5) break;
        puVar12 = puVar12 + 1;
        iVar18 = iVar5;
        puVar30 = puVar30 + 1;
      } while (iVar28 != 0x19);
      *(int *)(iVar21 + 0x58) = iVar28;
    }
    else if (local_84 < 3) {
      if (iVar23 < 0xac44) {
        if (iVar23 < 32000) {
          if (iVar23 < 0x5622) goto LAB_00050ab0;
          pbVar19 = &DAT_00588950 + local_84 * 0x19;
          uVar14 = (uint)(byte)(&DAT_00588950)[local_84 * 0x19];
        }
        else {
          pbVar19 = &DAT_00588904 + local_84 * 0x19;
          uVar14 = (uint)(byte)(&DAT_00588904)[local_84 * 0x19];
        }
      }
      else {
        pbVar19 = &DAT_005888b8 + local_84 * 0x19;
        uVar14 = (uint)(byte)(&DAT_005888b8)[local_84 * 0x19];
      }
      pbVar6 = pbVar19 + uVar14;
      puVar12 = local_7c;
      while (pbVar19 != pbVar6) {
        pbVar19 = pbVar19 + 1;
        *puVar12 = (ushort)*pbVar19;
        puVar12 = puVar12 + 1;
      }
      *puVar26 = uVar14;
    }
    else {
LAB_00050ab0:
      uVar14 = 0;
      iVar28 = 0;
      puVar12 = &DAT_0058eaf4;
      iVar18 = 0;
      do {
        iVar28 = iVar28 + 1;
        iVar7 = FUN_003e7d00(iVar23 * 2 + iVar11 * (uint)*puVar12 * 2,iVar23 << 2);
        iVar13 = uVar3 * 0x19 + uVar14;
        iVar5 = iVar7 * 4;
        if (iVar11 <= iVar7 * 4) {
          iVar5 = iVar11;
        }
        if (iVar18 < iVar5) {
          uVar14 = uVar14 + 1;
        }
        if (iVar18 < iVar5) {
          *(short *)(iVar21 + iVar13 * 2 + 0x6c) = (short)iVar5 - (short)iVar18;
        }
        if (iVar11 <= iVar5) break;
        puVar12 = puVar12 + 1;
        iVar18 = iVar5;
      } while (iVar28 != 0x19);
      *puVar26 = uVar14;
    }
    uVar15 = 0;
    fVar31 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
    uVar27 = iVar10 - (9 << uVar22) / 100 >> (uVar3 & 0xff);
    puVar26[0x4a] = uVar27;
    uVar20 = 0;
    fVar33 = (float)VectorSignedToFloat(iVar11 << 1,(byte)(in_fpscr >> 0x16) & 3);
    uVar14 = (uint)(longlong)((fVar33 * fVar34) / fVar31 + 0.5);
    puVar26[0x44] = uVar14;
    uVar29 = *puVar26;
    iVar11 = 0;
    puVar12 = local_7c;
    while( true ) {
      iVar18 = uVar3 * 0x10 + uVar15;
      iVar28 = iVar11 + 1;
      if ((int)uVar29 <= iVar11) break;
      puVar30 = puVar12 + 1;
      uVar24 = uVar14;
      if ((int)uVar14 < (int)uVar20) {
        uVar24 = uVar20;
      }
      uVar20 = uVar20 + *puVar12;
      uVar8 = uVar27;
      if ((int)uVar20 <= (int)uVar27) {
        uVar8 = uVar20;
      }
      if ((int)uVar24 < (int)uVar8) {
        uVar15 = uVar15 + 1;
      }
      iVar11 = iVar28;
      puVar12 = puVar30;
      if ((int)uVar24 < (int)uVar8) {
        *(uint *)(iVar21 + (iVar18 + 0x6a) * 4) = uVar8 - uVar24;
      }
    }
    uVar3 = uVar3 + 1;
    puVar26[0x4f] = uVar15;
    local_7c = local_7c + 0x19;
    local_84 = local_84 + -1;
    puVar26 = puVar26 + 1;
  } while( true );
}
