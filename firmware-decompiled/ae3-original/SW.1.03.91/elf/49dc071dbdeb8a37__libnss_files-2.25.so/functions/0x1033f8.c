// 功能：功能未能确认；可见对 fgets_unlocked、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_001033f8
// address: 0x1033f8
// body: available
// range: 0x1033f8-0x10391f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001033f8(FILE *param_1,undefined8 *param_2,int *param_3,ulong param_4,undefined4 *param_5,
            undefined4 *param_6,int param_7,int param_8)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  ushort uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  ushort **ppuVar10;
  byte *pbVar11;
  int *piVar13;
  int *piVar12;
  int __af;
  ushort *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined8 *puVar17;
  byte *pbVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  
  pbVar1 = (byte *)((long)param_3 + param_4);
  pbVar18 = (byte *)(param_3 + 8);
  if (param_4 < 0x22) {
LAB_001036e8:
    *param_5 = 0x22;
    *param_6 = 0xffffffff;
    return 0xfffffffe;
  }
  __af = param_7;
  if (param_7 == 0) {
    __af = 2;
  }
LAB_00103468:
  do {
    do {
      do {
        pbVar16 = pbVar18;
        uVar21 = (long)pbVar1 - (long)pbVar18;
        while( true ) {
          uVar2 = uVar21;
          if (0x7fffffff < uVar21) {
            uVar2 = 0x7fffffff;
          }
          lVar20 = uVar2 - 1;
          pbVar16[lVar20] = 0xff;
          pcVar8 = fgets_unlocked((char *)pbVar16,(int)uVar2,param_1);
          if (pcVar8 == (char *)0x0) {
            uVar7 = 1;
            uVar9 = 0;
            goto LAB_001034c4;
          }
          uVar21 = uVar21 - (long)((int)uVar2 + -1);
          if (pbVar16[lVar20] == 0xff) break;
          pbVar16 = pbVar16 + lVar20;
          if (uVar21 < 2) goto LAB_001036e8;
        }
        ppuVar10 = __ctype_b_loc();
        puVar14 = *ppuVar10;
        pbVar16 = pbVar18;
        while (bVar3 = *pbVar16, (puVar14[bVar3] >> 0xd & 1) != 0) {
          pbVar16 = pbVar16 + 1;
        }
      } while (bVar3 == 0x23 || bVar3 == 0);
      pbVar11 = pbVar18;
      if (pbVar16 < pbVar1) {
        lVar20 = __rawmemchr(pbVar16,0);
        pbVar11 = (byte *)(lVar20 + 1);
      }
      pcVar8 = strpbrk((char *)pbVar16,"#\n");
      pbVar15 = pbVar16;
      if (pcVar8 == (char *)0x0) {
LAB_00103588:
        do {
          pbVar15 = pbVar15 + 1;
          if (*pbVar15 == 0) goto LAB_00103594;
        } while ((puVar14[*pbVar15] >> 0xd & 1) == 0);
LAB_0010371c:
        *pbVar15 = 0;
        do {
          pbVar15 = pbVar15 + 1;
        } while (((*ppuVar10)[*pbVar15] >> 0xd & 1) != 0);
        iVar6 = inet_pton(__af,(char *)pbVar16,param_3);
      }
      else {
        *pcVar8 = '\0';
        if (*pbVar16 != 0) {
          puVar14 = *ppuVar10;
          if ((puVar14[*pbVar16] >> 0xd & 1) == 0) goto LAB_00103588;
          goto LAB_0010371c;
        }
LAB_00103594:
        iVar6 = inet_pton(__af,(char *)pbVar16,param_3);
      }
      if (0 < iVar6) {
        uVar7 = 0x10;
        if (__af == 2) {
          uVar7 = 4;
        }
        *(int *)(param_2 + 2) = __af;
        goto LAB_001035d0;
      }
      if (param_7 != 10) {
        if (param_7 == 2) {
          iVar6 = inet_pton(10,(char *)pbVar16,param_3);
          if (((0 < iVar6) && (*param_3 == 0)) && (param_3[1] == 0)) {
            if (param_3[2] == -0x10000) {
              uVar7 = 4;
              *param_3 = param_3[3];
              *(undefined4 *)(param_2 + 2) = 2;
              goto LAB_001035d0;
            }
            if ((param_3[2] == 0) && (param_3[3] == 0x1000000)) {
              *param_3 = 0x100007f;
              *(undefined4 *)(param_2 + 2) = 2;
              uVar7 = 4;
              goto LAB_001035d0;
            }
          }
        }
        else if (param_7 == 0) {
          iVar6 = inet_pton(10,(char *)pbVar16,param_3);
          if (0 < iVar6) {
            uVar7 = 0x10;
            *(undefined4 *)(param_2 + 2) = 10;
            goto LAB_001035d0;
          }
        }
        goto LAB_00103468;
      }
    } while (param_8 == 0);
    iVar6 = inet_pton(2,(char *)pbVar16,param_3);
  } while (iVar6 < 1);
  param_3[3] = *param_3;
  piVar13 = param_3;
  do {
    piVar12 = (int *)((long)piVar13 + 1);
    *(undefined1 *)piVar13 = 0;
    piVar13 = piVar12;
  } while (piVar12 != (int *)((long)param_3 + 10));
  *(undefined2 *)piVar12 = 0xffff;
  uVar7 = 0x10;
  *(undefined4 *)(param_2 + 2) = 10;
LAB_001035d0:
  *(undefined4 *)((long)param_2 + 0x14) = uVar7;
  *(int **)(param_3 + 4) = param_3;
  param_3[6] = 0;
  param_3[7] = 0;
  *param_2 = pbVar15;
  param_2[3] = param_3 + 4;
  if (*pbVar15 != 0) {
    uVar4 = (*ppuVar10)[*pbVar15];
    while ((uVar4 >> 0xd & 1) == 0) {
      pbVar15 = pbVar15 + 1;
      if (*pbVar15 == 0) goto joined_r0x00103618;
      uVar4 = (*ppuVar10)[*pbVar15];
    }
    *pbVar15 = 0;
    do {
      pbVar15 = pbVar15 + 1;
    } while (((*ppuVar10)[*pbVar15] >> 0xd & 1) != 0);
  }
joined_r0x00103618:
  if ((pbVar11 == (byte *)0x0) && (pbVar11 = pbVar18, pbVar15 < pbVar1 && pbVar18 <= pbVar15)) {
    lVar20 = __rawmemchr(pbVar15,0);
    pbVar11 = (byte *)(lVar20 + 1);
  }
  puVar19 = (undefined8 *)((ulong)(pbVar11 + 7) & 0xfffffffffffffff8);
  pbVar18 = (byte *)(puVar19 + 2);
  puVar5 = puVar19;
joined_r0x00103634:
  puVar17 = puVar5;
  pbVar16 = pbVar15;
  if (pbVar1 < pbVar18) {
    *param_5 = 0x22;
LAB_001036cc:
    uVar7 = 0xffffffff;
    uVar9 = 0xfffffffe;
LAB_001034c4:
    *param_6 = uVar7;
  }
  else {
    if (*pbVar16 != 0) {
      puVar14 = *ppuVar10;
      puVar5 = puVar17;
      if ((puVar14[*pbVar16] >> 0xd & 1) != 0) goto LAB_00103650;
      goto LAB_00103664;
    }
    *puVar17 = 0;
    if (puVar19 == (undefined8 *)0x0) goto LAB_001036cc;
    param_2[1] = puVar19;
    uVar9 = 1;
  }
  return uVar9;
LAB_00103650:
  do {
    pbVar16 = pbVar16 + 1;
  } while ((puVar14[*pbVar16] >> 0xd & 1) != 0);
  pbVar15 = pbVar16;
  if (*pbVar16 != 0) {
LAB_00103664:
    pbVar11 = pbVar16;
    while( true ) {
      pbVar15 = pbVar11 + 1;
      if (pbVar11[1] == 0) break;
      if ((puVar14[pbVar11[1]] >> 0xd & 1) != 0) {
        if (pbVar16 < pbVar15) goto LAB_00103690;
        goto LAB_001036ac;
      }
      pbVar11 = pbVar15;
    }
    if (pbVar16 < pbVar15) {
LAB_00103690:
      *puVar17 = pbVar16;
      pbVar18 = (byte *)(puVar17 + 3);
      puVar5 = puVar17 + 1;
      if (pbVar11[1] != 0) {
        pbVar18 = (byte *)(puVar17 + 3);
        puVar17 = puVar17 + 1;
LAB_001036ac:
        *pbVar15 = 0;
        pbVar15 = pbVar11 + 2;
        puVar5 = puVar17;
      }
    }
  }
  goto joined_r0x00103634;
}

