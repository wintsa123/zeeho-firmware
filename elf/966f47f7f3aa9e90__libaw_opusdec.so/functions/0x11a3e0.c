// 功能：功能未能确认；可见对 silk_init_decoder、silk_decoder_set_fs 的调用。
// rea decompile_all
// name: silk_Decode
// address: 0x11a3e0
// body: available
// range: 0x11a3e0-0x11a46b inclusive
// range: 0x11a470-0x11a533 inclusive
// range: 0x11a538-0x11a84b inclusive
// range: 0x11a850-0x11aa23 inclusive
// range: 0x11aa28-0x11aa93 inclusive
// range: 0x11aa98-0x11ab5b inclusive
// range: 0x11ab60-0x11abfb inclusive
// range: 0x11ac00-0x11acab inclusive
// range: 0x11acb0-0x11ad1b inclusive
// range: 0x11ad20-0x11ae4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int silk_Decode(long param_1,int *param_2,int param_3,int param_4,undefined8 param_5,
               undefined1 *param_6,uint *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint *puVar16;
  long lVar17;
  ulong uVar18;
  undefined1 *puVar19;
  uint *puVar20;
  undefined1 *puVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined4 *puVar25;
  ulong uVar26;
  undefined4 auStack_7c0 [128];
  int local_54c;
  int *local_538;
  int *local_530;
  int local_520;
  uint local_51c;
  undefined8 local_518;
  int local_510 [4];
  undefined1 *local_500;
  long local_4f8 [159];
  
  local_520 = 0;
  local_518 = 0;
  if (param_4 == 0) {
    iVar8 = param_2[1];
LAB_0011a424:
    if (iVar8 <= *(int *)(param_1 + 0x2190)) goto LAB_0011a434;
LAB_0011a810:
    iVar8 = silk_init_decoder(param_1 + 0x10c0);
    iVar5 = param_2[1];
    if (iVar5 != 1) goto LAB_0011a440;
LAB_0011a82c:
    if ((*(int *)(param_1 + 0x2190) == 2) && (param_2[3] == *(int *)(param_1 + 0x90c) * 1000)) {
      local_54c = iVar5;
      if (*(int *)(param_1 + 0x960) == 0) {
LAB_0011a454:
        iVar24 = 0;
        lVar13 = param_1;
        do {
          iVar5 = param_2[4];
          if ((iVar5 == 0) || (iVar5 == 10)) {
            *(undefined4 *)(lVar13 + 0x914) = 2;
            *(undefined4 *)(lVar13 + 0x964) = 1;
            iVar5 = (param_2[3] >> 10) + 1;
            if ((param_2[3] >> 10 & 0xfffffff7U) != 7 && iVar5 != 0xc) {
              return -200;
            }
          }
          else {
            if (iVar5 == 0x14) {
              *(undefined4 *)(lVar13 + 0x964) = 1;
              *(undefined4 *)(lVar13 + 0x914) = 4;
            }
            else if (iVar5 == 0x28) {
              *(undefined4 *)(lVar13 + 0x964) = 2;
              *(undefined4 *)(lVar13 + 0x914) = 4;
            }
            else {
              if (iVar5 != 0x3c) {
                return -0xcb;
              }
              *(undefined4 *)(lVar13 + 0x964) = 3;
              *(undefined4 *)(lVar13 + 0x914) = 4;
            }
            iVar5 = (param_2[3] >> 10) + 1;
            if ((param_2[3] >> 10 & 0xfffffff7U) != 7 && iVar5 != 0xc) {
              return -200;
            }
          }
          iVar24 = iVar24 + 1;
          iVar5 = silk_decoder_set_fs(lVar13,iVar5,param_2[2]);
          iVar8 = iVar8 + iVar5;
          iVar5 = param_2[1];
          lVar13 = lVar13 + 0x10c0;
        } while (iVar24 < iVar5);
        goto LAB_0011a538;
      }
      iVar24 = *param_2;
    }
    else {
      local_54c = 0;
      if (*(int *)(param_1 + 0x960) == 0) goto LAB_0011a454;
LAB_0011a844:
      local_54c = 0;
      iVar24 = *param_2;
    }
  }
  else {
    iVar8 = param_2[1];
    if (iVar8 < 1) goto LAB_0011a424;
    puVar9 = (undefined4 *)(param_1 + 0x960);
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 0x430;
    } while (puVar9 != (undefined4 *)(param_1 + (ulong)(iVar8 - 1) * 0x10c0 + 0x1a20));
    if (*(int *)(param_1 + 0x2190) < iVar8) goto LAB_0011a810;
LAB_0011a434:
    iVar8 = 0;
    iVar5 = param_2[1];
    if (iVar5 == 1) goto LAB_0011a82c;
LAB_0011a440:
    local_54c = 0;
    if (*(int *)(param_1 + 0x960) == 0) {
      if (iVar5 < 1) goto LAB_0011a844;
      goto LAB_0011a454;
    }
LAB_0011a538:
    iVar24 = *param_2;
    if ((iVar24 == 2) && (iVar5 == 2)) {
      if (*(int *)(param_1 + 0x218c) != 1) {
        iVar24 = 2;
        if (*(int *)(param_1 + 0x2190) != 1) goto LAB_0011a544;
      }
      *(undefined4 *)(param_1 + 0x2180) = 0;
      *(undefined4 *)(param_1 + 0x2188) = 0;
      memcpy((void *)(param_1 + 0x1a50),(void *)(param_1 + 0x990),0x130);
      iVar24 = *param_2;
      iVar5 = param_2[1];
    }
  }
LAB_0011a544:
  *(int *)(param_1 + 0x218c) = iVar24;
  iVar24 = param_2[2];
  *(int *)(param_1 + 0x2190) = iVar5;
  if (40000 < iVar24 - 8000U) {
    return -200;
  }
  if (param_3 == 1) {
    if (iVar5 == 2) {
LAB_0011aa64:
      local_518 = CONCAT44((int)*(short *)(param_1 + 0x2182),(int)*(short *)(param_1 + 0x2180));
    }
    else {
LAB_0011a9a4:
      if (iVar5 != 2) goto LAB_0011a85c;
    }
    if (local_520 == 0) {
LAB_0011a9b4:
      if (*(int *)(param_1 + 0x2194) == 1) {
        memset((void *)(param_1 + 0x1604),0,0x3c0);
        *(undefined8 *)(param_1 + 0x15c4) = 0;
        *(undefined8 *)(param_1 + 0x15cc) = 0;
        *(undefined8 *)(param_1 + 0x15d4) = 0;
        *(undefined8 *)(param_1 + 0x15dc) = 0;
        *(undefined8 *)(param_1 + 0x15e4) = 0;
        *(undefined8 *)(param_1 + 0x15ec) = 0;
        *(undefined8 *)(param_1 + 0x15f4) = 0;
        *(undefined8 *)(param_1 + 0x15fc) = 0;
        *(undefined4 *)(param_1 + 0x19c4) = 100;
        *(undefined1 *)(param_1 + 0x19c8) = 10;
        iVar5 = param_2[1];
        *(undefined4 *)(param_1 + 0x1a08) = 1;
        *(undefined4 *)(param_1 + 0x211c) = 0;
        goto LAB_0011a85c;
      }
    }
    iVar5 = 2;
  }
  else if (*(int *)(param_1 + 0x960) == 0) {
    puVar9 = (undefined4 *)(param_1 + 0x970);
    iVar24 = 0;
    if (iVar5 < 1) {
LAB_0011a69c:
      iVar24 = iVar5;
      if (param_3 != 0) {
        if (iVar5 == 2) goto LAB_0011aa5c;
        goto LAB_0011a85c;
      }
    }
    else {
      do {
        if (0 < (int)puVar9[-3]) {
          iVar5 = 0;
          puVar25 = puVar9;
          do {
            iVar5 = iVar5 + 1;
            uVar6 = ec_dec_bit_logp(param_5);
            *puVar25 = uVar6;
            puVar25 = puVar25 + 1;
          } while (iVar5 < (int)puVar9[-3]);
        }
        iVar24 = iVar24 + 1;
        uVar6 = ec_dec_bit_logp(param_5);
        puVar9[3] = uVar6;
        puVar9 = puVar9 + 0x430;
        iVar5 = param_2[1];
      } while (iVar24 < iVar5);
      if (0 < iVar5) {
        puVar20 = (uint *)(param_1 + 0x980);
        iVar24 = 0;
        do {
          while( true ) {
            puVar20[0] = 0;
            puVar20[1] = 0;
            puVar20[2] = 0;
            if (puVar20[-1] != 0) break;
LAB_0011a60c:
            iVar5 = param_2[1];
            iVar24 = iVar24 + 1;
            puVar20 = puVar20 + 0x430;
            if (iVar5 <= iVar24) goto LAB_0011a69c;
          }
          if (puVar20[-7] == 1) {
            *puVar20 = 1;
            goto LAB_0011a60c;
          }
          iVar5 = ec_dec_icdf(param_5,(&silk_LBRR_flags_iCDF_ptr)[(int)(puVar20[-7] - 2)],8);
          uVar3 = puVar20[-7];
          if ((int)uVar3 < 1) goto LAB_0011a60c;
          uVar14 = 0;
          puVar16 = puVar20;
          do {
            uVar2 = uVar14 & 0x1f;
            uVar14 = uVar14 + 1;
            *puVar16 = iVar5 + 1 >> uVar2 & 1;
            puVar16 = puVar16 + 1;
          } while (uVar14 != uVar3);
          iVar5 = param_2[1];
          iVar24 = iVar24 + 1;
          puVar20 = puVar20 + 0x430;
        } while (iVar24 < iVar5);
        goto LAB_0011a69c;
      }
      iVar24 = iVar5;
      if (param_3 != 0) goto LAB_0011a85c;
    }
    iVar7 = *(int *)(param_1 + 0x964);
    iVar5 = iVar24;
    if (0 < iVar7) {
      local_530 = (int *)(param_1 + 0x980);
      iVar22 = 0;
      local_538 = (int *)(param_1 + 0x1a40);
      do {
        if (0 < iVar24) {
          iVar5 = 0;
          lVar13 = param_1;
          piVar23 = local_530;
          do {
            if (*piVar23 != 0) {
              if ((iVar24 == 2 && iVar5 == 0) &&
                 (silk_stereo_decode_pred(param_5,&local_518), *local_538 == 0)) {
                silk_stereo_decode_mid_only(param_5,&local_520);
                if (iVar22 != 0) goto LAB_0011a704;
LAB_0011aa50:
                lVar17 = 0;
              }
              else {
                if (iVar22 == 0) goto LAB_0011aa50;
LAB_0011a704:
                lVar17 = (ulong)(piVar23[-1] != 0) << 1;
              }
              silk_decode_indices(lVar13,param_5,iVar22,1,lVar17);
              silk_decode_pulses(param_5,&local_500,(long)*(char *)(lVar13 + 0xae5),
                                 (long)*(char *)(lVar13 + 0xae6),*(undefined4 *)(lVar13 + 0x918));
              iVar24 = param_2[1];
            }
            iVar5 = iVar5 + 1;
            piVar23 = piVar23 + 0x430;
            lVar13 = lVar13 + 0x10c0;
          } while (iVar5 < iVar24);
          iVar7 = *(int *)(param_1 + 0x964);
          iVar5 = iVar24;
        }
        local_530 = local_530 + 1;
        local_538 = local_538 + 1;
        iVar1 = iVar22 + 1;
        iVar22 = iVar22 + 1;
      } while (iVar1 < iVar7);
    }
    if (iVar24 == 2) {
LAB_0011a798:
      silk_stereo_decode_pred(param_5,&local_518);
      iVar5 = *(int *)(param_1 + (long)*(int *)(param_1 + 0x960) * 4 + 0x1a30);
      goto joined_r0x0011ad88;
    }
  }
  else if (iVar5 == 2) {
    if (param_3 == 0) goto LAB_0011a798;
LAB_0011aa5c:
    if ((param_3 != 2) || (*(int *)(param_1 + ((long)*(int *)(param_1 + 0x960) + 0x260) * 4) != 1))
    goto LAB_0011aa64;
    silk_stereo_decode_pred(param_5,&local_518);
    iVar5 = *(int *)(param_1 + (long)*(int *)(param_1 + 0x960) * 4 + 0x1a40);
joined_r0x0011ad88:
    if (iVar5 == 0) {
      silk_stereo_decode_mid_only(param_5,&local_520);
      iVar5 = param_2[1];
      goto LAB_0011a9a4;
    }
    iVar5 = param_2[1];
    local_520 = 0;
    if (iVar5 == 2) goto LAB_0011a9b4;
  }
LAB_0011a85c:
  uVar3 = (*(int *)(param_1 + 0x918) + 2) * iVar5;
  lVar17 = -((-(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1) + 0x10 &
            0xfffffffffffffff0);
  puVar15 = (undefined1 *)((long)auStack_7c0 + lVar17 + 0x200);
  local_500 = (undefined1 *)((long)auStack_7c0 + lVar17 + 0x200);
  lVar13 = (long)auStack_7c0 + ((long)*(int *)(param_1 + 0x918) + 2) * 2 + lVar17 + 0x200;
  local_4f8[0] = lVar13;
  if (param_3 == 0) {
    bVar4 = local_520 == 0;
  }
  else if (*(int *)(param_1 + 0x2194) == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
    if (param_3 == 2 && iVar5 == 2) {
      bVar4 = *(int *)(param_1 + 0x10c0 + ((long)*(int *)(param_1 + 0x1a20) + 0x260) * 4) == 1;
      goto LAB_0011a8b8;
    }
  }
  if (0 < iVar5) {
LAB_0011a8b8:
    uVar26 = 0;
    lVar12 = param_1;
    do {
      uVar18 = 0;
      iVar5 = *(int *)(param_1 + 0x960) - (int)uVar26;
      if (0 < iVar5) {
        if (param_3 == 2) {
          uVar18 = (ulong)(*(int *)(lVar12 + (long)(iVar5 + -1) * 4 + 0x980) != 0) << 1;
        }
        else if (((int)uVar26 != 1) ||
                (uVar18 = uVar26 & 0xffffffff, *(int *)(param_1 + 0x2194) == 0)) {
          uVar18 = 2;
        }
      }
      iVar5 = silk_decode_frame(lVar12,param_5,puVar15 + 4,&local_51c,param_3,uVar18);
      iVar8 = iVar8 + iVar5;
      uVar18 = uVar26;
      while( true ) {
        iVar5 = param_2[1];
        uVar26 = uVar18 + 1;
        *(int *)(lVar12 + 0x960) = *(int *)(lVar12 + 0x960) + 1;
        lVar12 = lVar12 + 0x10c0;
        if (iVar5 <= (int)uVar18 + 1) {
          if (*param_2 != 2 || iVar5 != 2) goto LAB_0011aa98;
          silk_stereo_MS_to_LR
                    (param_1 + 0x2180,(long)auStack_7c0 + lVar17 + 0x200,lVar13,&local_518,
                     *(undefined4 *)(param_1 + 0x90c),local_51c);
          uVar26 = (ulong)local_51c;
          goto LAB_0011aab4;
        }
        puVar15 = (undefined1 *)local_4f8[uVar18];
        if ((((uint)uVar26 ^ 1) & 1) != 0 || bVar4) break;
        memset(puVar15 + 4,0,(long)(int)local_51c << 1);
        uVar18 = uVar26;
      }
    } while( true );
  }
LAB_0011aa98:
  uVar3 = local_51c;
  uVar26 = (ulong)local_51c;
  *(undefined4 *)((long)auStack_7c0 + lVar17 + 0x200) = *(undefined4 *)(param_1 + 0x2184);
  *(undefined4 *)(param_1 + 0x2184) =
       *(undefined4 *)
        ((long)auStack_7c0 +
        (-(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | uVar26 << 1) + lVar17 + 0x200);
LAB_0011aab4:
  iVar5 = *(short *)(param_1 + 0x90c) * 1000;
  uVar3 = 0;
  if (iVar5 != 0) {
    uVar3 = ((int)uVar26 * param_2[2]) / iVar5;
  }
  *param_7 = uVar3;
  iVar5 = *param_2;
  if (iVar5 == 2) {
    iVar24 = param_2[1];
    lVar13 = -((-(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1) + 0x10 &
              0xfffffffffffffff0);
    puVar21 = (undefined1 *)((long)auStack_7c0 + lVar13 + lVar17 + 0x200);
    puVar15 = (undefined1 *)((long)auStack_7c0 + lVar13 + lVar17 + 0x200);
    iVar5 = 2;
    if (0 < iVar24) goto LAB_0011aaf8;
  }
  else {
    iVar24 = param_2[1];
    if (iVar5 < param_2[1]) {
      iVar24 = iVar5;
    }
    puVar15 = param_6;
    if (iVar24 < 1) goto LAB_0011abcc;
LAB_0011aaf8:
    lVar13 = param_1 + 0x990;
    lVar17 = 0;
    puVar19 = param_6;
    while( true ) {
      iVar5 = silk_resampler(lVar13,puVar15,local_4f8[lVar17 + -1] + 2,uVar26);
      iVar8 = iVar8 + iVar5;
      iVar5 = *param_2;
      if ((iVar5 == 2) && (uVar3 = *param_7, 0 < (int)uVar3)) {
        lVar12 = 0;
        do {
          *(undefined2 *)(puVar19 + lVar12 * 2) = *(undefined2 *)(puVar15 + lVar12);
          lVar12 = lVar12 + 2;
        } while (lVar12 != ((ulong)(uVar3 - 1) + 1) * 2);
      }
      iVar24 = param_2[1];
      iVar22 = (int)lVar17;
      lVar13 = lVar13 + 0x10c0;
      puVar19 = puVar19 + 2;
      lVar17 = lVar17 + 1;
      iVar7 = iVar24;
      if (iVar5 < iVar24) {
        iVar7 = iVar5;
      }
      puVar21 = puVar15;
      if (iVar7 <= iVar22 + 1) break;
      uVar26 = (ulong)local_51c;
    }
  }
  if (iVar5 == 2 && iVar24 == 1) {
    if (local_54c == 0) {
      uVar3 = *param_7;
      if (0 < (int)uVar3) {
        puVar10 = (undefined2 *)(param_6 + 2);
        do {
          puVar11 = puVar10 + 2;
          *puVar10 = puVar10[-1];
          puVar10 = puVar11;
        } while (puVar11 != (undefined2 *)(param_6 + (ulong)(uVar3 - 1) * 4 + 6));
      }
    }
    else {
      iVar5 = silk_resampler(param_1 + 0x1a50,puVar21,local_500 + 2,local_51c);
      iVar8 = iVar8 + iVar5;
      uVar3 = *param_7;
      if (0 < (int)uVar3) {
        lVar13 = 0;
        puVar10 = (undefined2 *)(param_6 + 2);
        do {
          lVar17 = lVar13 * 2;
          lVar13 = lVar13 + 1;
          *puVar10 = *(undefined2 *)(puVar21 + lVar17);
          puVar10 = puVar10 + 2;
        } while ((int)lVar13 < (int)uVar3);
      }
    }
  }
LAB_0011abcc:
  if (*(int *)(param_1 + 0x105c) == 2) {
    local_510[0] = 6;
    local_510[1] = 4;
    local_510[2] = 3;
    param_2[5] = local_510[*(int *)(param_1 + 0x90c) + -8 >> 2] * *(int *)(param_1 + 0x904);
  }
  else {
    param_2[5] = 0;
  }
  if (param_3 == 1) {
    if ((0 < *(int *)(param_1 + 0x2190)) &&
       (*(undefined1 *)(param_1 + 0x908) = 10, *(int *)(param_1 + 0x2190) != 1)) {
      *(undefined1 *)(param_1 + 0x19c8) = 10;
    }
  }
  else {
    *(int *)(param_1 + 0x2194) = local_520;
  }
  return iVar8;
}

