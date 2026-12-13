// 功能：功能未能确认；可见对 VectorSignedToFloat、NAN 的调用。
// rea decompile_all
// name: FUN_000846ac
// address: 0x846ac
// body: available
// range: 0x846ac-0x84947 inclusive
// range: 0x8495c-0x84d17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000846ac(float *param_1,float *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  longlong lVar22;
  uint uVar23;
  int local_198;
  int local_18c;
  int local_184;
  uint local_180 [22];
  float local_128 [20];
  float local_d8 [20];
  float local_88 [21];
  
  fVar21 = DAT_00084954;
  local_180[0] = param_3;
  iVar12 = *(int *)(DAT_00084948 + param_5 * 4);
  iVar13 = param_4 + -1;
  if ((int)param_3 < -4) {
    local_184 = 8;
    local_198 = 0;
  }
  else {
    local_198 = param_3 - 3;
    if (local_198 < 0) {
      local_198 = param_3 + 4;
    }
    local_198 = local_198 >> 3;
    local_184 = (local_198 + 1) * 8;
  }
  local_18c = param_3 - local_184;
  iVar7 = local_198 - iVar13;
  if (-1 < iVar12 + iVar13) {
    iVar3 = iVar12 + iVar13 + 1 + iVar7;
    pfVar2 = local_128;
    do {
      if (iVar7 < 0) {
        fVar19 = DAT_0008494c;
      }
      else {
        fVar19 = (float)VectorSignedToFloat(*(undefined4 *)(param_6 + iVar7 * 4),
                                            (byte)(in_fpscr >> 0x16) & 3);
      }
      iVar7 = iVar7 + 1;
      *pfVar2 = fVar19;
      pfVar2 = pfVar2 + 1;
    } while (iVar7 != iVar3);
  }
  if (-1 < iVar12) {
    pfVar11 = local_128 + param_4;
    pfVar2 = local_88;
    iVar7 = iVar13;
    do {
      fVar19 = DAT_0008494c;
      if (-1 < iVar13) {
        pfVar4 = pfVar11;
        pfVar10 = param_1;
        do {
          fVar17 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar4 = pfVar4 + -1;
          fVar19 = fVar19 + fVar17 * *pfVar4;
        } while (pfVar10 != param_1 + param_4);
      }
      iVar7 = iVar7 + 1;
      *pfVar2 = fVar19;
      pfVar2 = pfVar2 + 1;
      pfVar11 = pfVar11 + 1;
    } while (iVar7 != iVar12 + param_4);
  }
  puVar1 = local_180 + 2;
  lVar22 = (ulonglong)(uint)DAT_00084950 << 0x20;
  iVar7 = iVar12;
  do {
    fVar19 = local_88[iVar7];
    fVar17 = (float)((ulonglong)lVar22 >> 0x20);
    if (0 < iVar7) {
      pfVar2 = local_88 + iVar7;
      puVar5 = puVar1;
      do {
        pfVar2 = pfVar2 + -1;
        fVar20 = (float)VectorSignedToFloat((int)(fVar19 * fVar21),(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = fVar19 + -fVar20 * fVar17;
        fVar19 = fVar20 + *pfVar2;
        *puVar5 = (int)fVar18;
        puVar5 = puVar5 + 1;
      } while (pfVar2 != local_88);
    }
    fVar19 = (float)FUN_00085238();
    fVar18 = (float)FUN_000851a0(fVar19 * 0.125);
    fVar19 = fVar19 + -fVar18 * 8.0;
    uVar23 = (uint)fVar19;
    fVar18 = (float)VectorSignedToFloat(uVar23,(byte)(in_fpscr >> 0x16) & 3);
    fVar19 = fVar19 - fVar18;
    lVar22 = CONCAT44(fVar17,fVar19);
    if (local_18c < 1) {
      if (local_18c == 0) {
        uVar6 = (int)puVar1[iVar7 + -1] >> 7;
        if (0 < (int)uVar6) goto LAB_00084902;
      }
      else {
        uVar6 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.5) << 0x1f;
        in_fpscr = uVar6 | (uint)NAN(fVar19) << 0x1c;
        if ((byte)(uVar6 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar23 = uVar23 + 1;
          if (0 < iVar7) {
            uVar6 = 2;
            goto LAB_00084914;
          }
          lVar22 = CONCAT44(fVar17,1.0 - fVar19);
          uVar6 = 2;
        }
        else {
          uVar6 = 0;
        }
      }
LAB_0008482e:
      fVar18 = (float)lVar22;
    }
    else {
      iVar3 = (int)puVar1[iVar7 + -1] >> (8U - local_18c & 0xff);
      uVar8 = puVar1[iVar7 + -1] - (iVar3 << (8U - local_18c & 0xff));
      uVar6 = (int)uVar8 >> (7U - local_18c & 0xff);
      uVar23 = uVar23 + iVar3;
      puVar1[iVar7 + -1] = uVar8;
      if ((int)uVar6 < 1) goto LAB_0008482e;
LAB_00084902:
      uVar23 = uVar23 + 1;
      if (iVar7 < 1) {
        bVar16 = false;
      }
      else {
LAB_00084914:
        if (local_180[2] == 0) {
          bVar16 = false;
          if (iVar7 != 1) {
            iVar15 = 1;
            puVar5 = puVar1;
            do {
              puVar5 = puVar5 + 1;
              if (*puVar5 != 0) {
                iVar3 = iVar15 + 1;
                uVar8 = *puVar5;
                goto LAB_00084930;
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 != iVar7);
            bVar16 = false;
          }
        }
        else {
          iVar3 = 1;
          iVar15 = 0;
          uVar8 = local_180[2];
LAB_00084930:
          puVar1[iVar15] = 0x100 - uVar8;
          if (iVar3 < iVar7) {
            uVar8 = puVar1[iVar3];
            puVar5 = puVar1 + iVar3;
            while( true ) {
              puVar9 = puVar5 + 1;
              *puVar5 = 0xff - uVar8;
              if (puVar9 == puVar1 + iVar7) break;
              uVar8 = *puVar9;
              puVar5 = puVar9;
            }
          }
          bVar16 = true;
        }
      }
      if (0 < local_18c) {
        if (local_18c == 1) {
          puVar1[iVar7 + -1] = puVar1[iVar7 + -1] & 0x7f;
        }
        else if (local_18c == 2) {
          puVar1[iVar7 + -1] = puVar1[iVar7 + -1] & 0x3f;
        }
      }
      if (uVar6 != 2) goto LAB_0008482e;
      lVar22 = CONCAT44(fVar17,1.0 - fVar19);
      if (!bVar16) goto LAB_0008482e;
      local_180[1] = uVar6;
      fVar18 = (float)FUN_00085238();
      fVar18 = (1.0 - fVar19) - fVar18;
      lVar22 = CONCAT44(fVar17,fVar18);
      uVar6 = local_180[1];
    }
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar18 != 0.0) {
      fVar21 = (float)FUN_00085238((int)lVar22,local_184 - local_180[0]);
      uVar8 = in_fpscr & 0xfffffff | (uint)(fVar21 < DAT_00084950) << 0x1f;
      in_fpscr = uVar8 | (uint)(NAN(fVar21) || NAN(DAT_00084950)) << 0x1c;
      if ((byte)(uVar8 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        local_18c = local_18c + 8;
        fVar19 = (float)VectorSignedToFloat((int)(fVar21 * DAT_00084954),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar1[iVar7] = (int)(fVar21 + -fVar19 * DAT_00084950);
        puVar1[iVar7 + 1] = (int)fVar19;
        iVar3 = iVar7 + 1;
      }
      else {
        puVar1[iVar7] = (int)fVar21;
        iVar3 = iVar7;
      }
      goto LAB_00084a78;
    }
    iVar3 = iVar7 + -1;
    if (iVar12 <= iVar3) {
      uVar8 = 0;
      puVar5 = puVar1 + iVar7 + 0x3fffffff;
      do {
        puVar9 = puVar5 + -1;
        uVar8 = uVar8 | *puVar5;
        puVar5 = puVar9;
      } while (puVar9 != local_180 + iVar12 + 1);
      if (uVar8 != 0) break;
    }
    if (puVar1[iVar12 + -1] == 0) {
      iVar3 = 1;
      puVar5 = local_180 + iVar12;
      do {
        uVar23 = *puVar5;
        iVar3 = iVar3 + 1;
        puVar5 = puVar5 + -1;
      } while (uVar23 == 0);
      iVar3 = iVar3 + iVar7;
    }
    else {
      iVar3 = iVar7 + 1;
    }
    iVar15 = iVar7 + 1;
    pfVar11 = local_88 + iVar15;
    iVar14 = param_6 + (local_198 + iVar15 + 0x3fffffff) * 4;
    pfVar2 = local_128 + param_4 + iVar7;
    do {
      fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(iVar14 + 4),(byte)(in_fpscr >> 0x16) & 3);
      iVar14 = iVar14 + 4;
      *pfVar2 = fVar17;
      pfVar4 = pfVar2 + 1;
      fVar19 = DAT_0008494c;
      if (-1 < iVar13) {
        pfVar10 = param_1;
        while( true ) {
          fVar18 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          fVar19 = fVar19 + fVar18 * fVar17;
          if (pfVar10 == param_1 + param_4) break;
          pfVar2 = pfVar2 + -1;
          fVar17 = *pfVar2;
        }
      }
      iVar15 = iVar15 + 1;
      *pfVar11 = fVar19;
      pfVar11 = pfVar11 + 1;
      pfVar2 = pfVar4;
    } while (iVar15 <= iVar3);
    iVar7 = iVar3;
  } while( true );
  local_18c = local_18c + -8;
  if (puVar1[iVar3] == 0) {
    puVar5 = puVar1 + iVar7 + 0x3ffffffe;
    do {
      uVar8 = *puVar5;
      iVar3 = iVar3 + -1;
      local_18c = local_18c + -8;
      puVar5 = puVar5 + -1;
    } while (uVar8 == 0);
  }
LAB_00084a78:
  fVar19 = (float)FUN_00085238(0x3f800000,local_18c);
  fVar21 = DAT_00084d1c;
  if (iVar3 < 0) {
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_00084b40;
      goto joined_r0x00084bf4;
    }
    if (param_5 < 1) {
      if (param_5 != 0) goto LAB_00084b40;
      goto joined_r0x00084b34;
    }
  }
  else {
    pfVar11 = local_88 + iVar3;
    puVar5 = puVar1 + iVar3 + 1;
    pfVar2 = local_88 + iVar3 + 1;
    do {
      puVar5 = puVar5 + -1;
      fVar17 = (float)VectorSignedToFloat(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = fVar17 * fVar19;
      fVar19 = fVar19 * DAT_00084954;
      pfVar2 = pfVar2 + -1;
      *pfVar2 = fVar17;
    } while (puVar5 != puVar1);
    iVar13 = 0;
    do {
      fVar19 = DAT_00084d1c;
      if (-1 < iVar12) {
        iVar7 = 0;
        pfVar2 = DAT_00084d18;
        pfVar4 = pfVar11;
        fVar17 = DAT_00084958;
        while( true ) {
          fVar18 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + 1;
          fVar19 = fVar19 + fVar18 * fVar17;
          if ((iVar12 < iVar7) || (iVar13 < iVar7)) break;
          fVar17 = *pfVar2;
          pfVar2 = pfVar2 + 1;
        }
      }
      bVar16 = iVar3 != iVar13;
      local_d8[iVar13] = fVar19;
      pfVar11 = pfVar11 + -1;
      iVar13 = iVar13 + 1;
    } while (bVar16);
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_00084b40;
      if (iVar3 != 0) {
        pfVar2 = local_d8 + iVar3;
        fVar19 = local_d8[iVar3];
        do {
          pfVar11 = pfVar2 + -1;
          fVar18 = *pfVar11;
          fVar17 = fVar19 + fVar18;
          *pfVar11 = fVar17;
          *pfVar2 = (fVar18 - fVar17) + fVar19;
          pfVar2 = pfVar11;
          fVar19 = fVar17;
        } while (local_d8 != pfVar11);
        if (1 < iVar3) {
          pfVar2 = local_d8 + iVar3 + 0x40000000;
          fVar19 = local_d8[iVar3];
          do {
            pfVar11 = pfVar2 + -1;
            fVar18 = *pfVar11;
            fVar17 = fVar19 + fVar18;
            *pfVar11 = fVar17;
            *pfVar2 = (fVar18 - fVar17) + fVar19;
            pfVar2 = pfVar11;
            fVar19 = fVar17;
          } while (local_d8 + 1 != pfVar11);
          pfVar2 = local_d8 + iVar3 + 0x40000001;
          do {
            pfVar2 = pfVar2 + -1;
            fVar21 = fVar21 + *pfVar2;
          } while (local_d8 + 2 != pfVar2);
        }
      }
joined_r0x00084bf4:
      if (uVar6 == 0) {
        *param_2 = local_d8[0];
        param_2[1] = local_d8[1];
        param_2[2] = fVar21;
      }
      else {
        *param_2 = -local_d8[0];
        param_2[1] = -local_d8[1];
        param_2[2] = -fVar21;
      }
      goto LAB_00084b40;
    }
    if (param_5 < 1) {
      if (param_5 != 0) goto LAB_00084b40;
      pfVar2 = local_d8 + iVar3 + 1;
      do {
        pfVar2 = pfVar2 + -1;
        fVar21 = fVar21 + *pfVar2;
      } while (local_d8 != pfVar2);
joined_r0x00084b34:
      if (uVar6 != 0) {
        fVar21 = -fVar21;
      }
      *param_2 = fVar21;
      goto LAB_00084b40;
    }
    pfVar2 = local_d8 + iVar13;
    do {
      pfVar2 = pfVar2 + -1;
      fVar21 = fVar21 + *pfVar2;
    } while (local_d8 != pfVar2);
  }
  if (uVar6 == 0) {
    *param_2 = fVar21;
    fVar19 = local_d8[0] - fVar21;
    if (0 < iVar3) goto LAB_00084c74;
  }
  else {
    fVar19 = local_d8[0] - fVar21;
    *param_2 = -fVar21;
    if (0 < iVar3) {
LAB_00084c74:
      fVar19 = local_d8[0] - fVar21;
      pfVar2 = local_d8;
      iVar12 = 1;
      do {
        pfVar2 = pfVar2 + 1;
        iVar12 = iVar12 + 1;
        fVar19 = fVar19 + *pfVar2;
      } while (iVar12 <= iVar3);
      if (uVar6 == 0) goto LAB_00084c8c;
    }
    fVar19 = -fVar19;
  }
LAB_00084c8c:
  param_2[1] = fVar19;
LAB_00084b40:
  return uVar23 & 7;
}

