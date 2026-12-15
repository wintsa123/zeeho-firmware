// 功能：功能未能确认；可见对 realloc、SBORROW8 的调用。
// rea decompile_all
// name: FUN_0013d76c
// address: 0x13d76c
// body: available
// range: 0x13d76c-0x13dc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013d76c(short *param_1)

{
  int iVar1;
  undefined8 uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  size_t __size;
  ulong __size_00;
  short *psVar12;
  long *plVar13;
  long lVar14;
  short *psVar15;
  short *psVar16;
  short *__ptr;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  undefined8 local_600;
  long local_5f8;
  undefined8 local_5f0;
  
  plVar13 = *(long **)(param_1 + 4);
  if (plVar13 == (long *)0x0) {
    return 1;
  }
  uVar19 = plVar13[1] & 0xffffffff;
  iVar8 = (int)plVar13[1];
  if (iVar8 == 0) {
    uVar19 = (ulong)((long *)PTR_DAT_001592c8 != plVar13);
  }
  else if (*param_1 < param_1[2]) {
    lVar11 = *plVar13;
    if (iVar8 == 1) {
      if (lVar11 != 0) {
        free(plVar13);
      }
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
    }
    else {
      lVar14 = (long)iVar8;
      if ((((lVar14 < lVar11 >> 1) && (0x32 < lVar11)) &&
          (__size = FUN_0013c0c0(lVar14), __size != 0)) &&
         (plVar13 = realloc(plVar13,__size), plVar13 != (long *)0x0)) {
        *plVar13 = lVar14;
        *(long **)(param_1 + 4) = plVar13;
      }
    }
LAB_0013d808:
    uVar19 = 1;
  }
  else {
    FUN_0013c0f0(plVar13 + 2);
    local_5f8 = *(long *)(param_1 + 4);
    local_5f0 = 0;
    uVar18 = 1;
    uVar20 = 0x40;
    *(undefined8 *)(local_5f8 + 8) = 1;
    local_600 = *(undefined8 *)(local_5f8 + 0x10);
    *(undefined8 *)param_1 = *(undefined8 *)PTR_DAT_001592c0;
    *(undefined **)(param_1 + 4) = PTR_DAT_001592d0;
    __ptr = (short *)&local_600;
    psVar12 = (short *)(local_5f8 + 0x10);
LAB_0013d8a4:
    uVar5 = (int)uVar19 - 1;
    uVar19 = (ulong)uVar5;
    uVar17 = uVar18;
    if (0 < (int)uVar5) {
      psVar16 = psVar12 + 4;
      for (psVar15 = __ptr; psVar15 != __ptr + (long)(int)uVar18 * 0xc; psVar15 = psVar15 + 0xc) {
        plVar13 = *(long **)(psVar15 + 4);
        lVar11 = plVar13[1];
        sVar3 = *(short *)((long)plVar13 + lVar11 * 8 + 0xe);
        if ((*(short *)((long)plVar13 + lVar11 * 8 + 10) == psVar12[5]) && (psVar12[7] == sVar3)) {
          sVar3 = *(short *)((long)plVar13 + lVar11 * 8 + 0xc);
          if (*psVar16 <= sVar3) {
            psVar15 = psVar12 + 6;
            psVar12 = psVar16;
            if (sVar3 < *psVar15) {
              *(short *)((long)plVar13 + lVar11 * 8 + 0xc) = *psVar15;
            }
            goto LAB_0013d8a4;
          }
          bVar7 = SBORROW8(lVar11,*plVar13);
          lVar11 = lVar11 - *plVar13;
LAB_0013d9e4:
          if ((lVar11 < 0 == bVar7) && (iVar8 = FUN_0013c448(psVar15,1), iVar8 == 0))
          goto LAB_0013dabc;
          *(undefined8 *)(*(long *)(psVar15 + 4) + *(long *)(*(long *)(psVar15 + 4) + 8) * 8 + 0x10)
               = *(undefined8 *)psVar16;
          *(long *)(*(long *)(psVar15 + 4) + 8) = *(long *)(*(long *)(psVar15 + 4) + 8) + 1;
          psVar12 = psVar16;
          goto LAB_0013d8a4;
        }
        if (sVar3 <= psVar12[5]) {
          sVar3 = *(short *)((long)plVar13 + lVar11 * 8 + 0xc);
          if (psVar15[2] < sVar3) {
            psVar15[2] = sVar3;
          }
          if (*psVar16 < *psVar15) {
            *psVar15 = *psVar16;
          }
          iVar8 = *(int *)(psVar15 + 10);
          if (plVar13[1] - (long)iVar8 == (long)(iVar8 - *(int *)(psVar15 + 8))) {
            uVar9 = FUN_0013cfbc(psVar15 + 4);
            *(undefined4 *)(psVar15 + 8) = uVar9;
          }
          else {
            *(int *)(psVar15 + 8) = iVar8;
          }
          plVar13 = *(long **)(psVar15 + 4);
          *(int *)(psVar15 + 10) = (int)plVar13[1];
          bVar7 = SBORROW8(plVar13[1],*plVar13);
          lVar11 = plVar13[1] - *plVar13;
          goto LAB_0013d9e4;
        }
      }
      if (uVar18 == uVar20) {
        uVar4 = uVar18 << 1;
        __size_00 = (long)(int)uVar4 * 0x18;
        uVar6 = 0;
        if ((long)(int)uVar4 != 0) {
          uVar6 = __size_00 / (ulong)(long)(int)uVar4;
        }
        uVar17 = uVar20;
        if (uVar6 != 0x18) goto LAB_0013dabc;
        if (__ptr == (short *)&local_600) {
          psVar12 = malloc(__size_00);
          if (psVar12 == (short *)0x0) goto LAB_0013dabc;
          memcpy(psVar12,&local_600,(long)(int)uVar18 * 0x18);
        }
        else {
          psVar12 = realloc(__ptr,__size_00);
          if (psVar12 == (short *)0x0) goto LAB_0013dabc;
        }
        __ptr = psVar12;
        psVar15 = __ptr + (long)(int)uVar18 * 0xc;
        uVar20 = uVar4;
      }
      uVar18 = uVar18 + 1;
      psVar15[8] = 0;
      psVar15[9] = 0;
      psVar15[10] = 0;
      psVar15[0xb] = 0;
      *(undefined8 *)psVar15 = *(undefined8 *)psVar16;
      psVar15[4] = 0;
      psVar15[5] = 0;
      psVar15[6] = 0;
      psVar15[7] = 0;
      uVar17 = 0;
      if (uVar18 != 0) {
        uVar17 = (uVar5 + uVar18) / uVar18;
      }
      iVar8 = FUN_0013c448(psVar15,uVar17);
      uVar17 = uVar18;
      if (iVar8 == 0) goto LAB_0013dabc;
      psVar12 = psVar16;
      goto LAB_0013d8a4;
    }
    for (psVar12 = __ptr; psVar12 != __ptr + (long)(int)uVar18 * 0xc; psVar12 = psVar12 + 0xc) {
      lVar14 = *(long *)(psVar12 + 4);
      lVar11 = lVar14 + *(long *)(lVar14 + 8) * 8;
      psVar12[3] = *(short *)(lVar11 + 0xe);
      sVar3 = *(short *)(lVar11 + 0xc);
      if (psVar12[2] < sVar3) {
        psVar12[2] = sVar3;
      }
      iVar8 = *(int *)(psVar12 + 10);
      if (*(long *)(lVar14 + 8) - (long)iVar8 == (long)(iVar8 - *(int *)(psVar12 + 8))) {
        uVar9 = FUN_0013cfbc(psVar12 + 4);
        *(undefined4 *)(psVar12 + 8) = uVar9;
      }
      else {
        *(int *)(psVar12 + 8) = iVar8;
      }
      plVar13 = *(long **)(psVar12 + 4);
      if (plVar13[1] == 1) {
        if (*plVar13 != 0) {
          free(plVar13);
        }
        psVar12[4] = 0;
        psVar12[5] = 0;
        psVar12[6] = 0;
        psVar12[7] = 0;
      }
    }
    do {
      if ((int)uVar17 < 2) {
        uVar2 = *(undefined8 *)(__ptr + 4);
        *(undefined8 *)param_1 = *(undefined8 *)__ptr;
        *(undefined8 *)(param_1 + 4) = uVar2;
        if (__ptr != (short *)&local_600) {
          free(__ptr);
        }
        goto LAB_0013d808;
      }
      iVar1 = (int)uVar17 >> 1;
      uVar18 = uVar17 & 1;
      iVar8 = iVar1 + uVar18;
      bVar7 = true;
      psVar12 = __ptr + ((long)iVar1 + (long)(int)uVar18) * 0xc;
      psVar16 = __ptr + (long)(int)uVar18 * 0xc;
      for (; (int)uVar18 < iVar8; uVar18 = uVar18 + 1) {
        iVar10 = FUN_0013d0c8(psVar16,psVar16,psVar12,FUN_0013c7f0,1);
        if (iVar10 == 0) {
          bVar7 = false;
        }
        if (*psVar12 < *psVar16) {
          *psVar16 = *psVar12;
        }
        if (psVar12[1] < psVar16[1]) {
          psVar16[1] = psVar12[1];
        }
        if (psVar16[2] < psVar12[2]) {
          psVar16[2] = psVar12[2];
        }
        if (psVar16[3] < psVar12[3]) {
          psVar16[3] = psVar12[3];
        }
        plVar13 = *(long **)(psVar12 + 4);
        if ((plVar13 != (long *)0x0) && (*plVar13 != 0)) {
          free(plVar13);
        }
        psVar12 = psVar12 + 0xc;
        psVar16 = psVar16 + 0xc;
      }
      uVar17 = uVar17 - iVar1;
    } while (bVar7);
LAB_0013dabc:
    for (lVar11 = 0; (int)lVar11 < (int)uVar17; lVar11 = lVar11 + 1) {
      plVar13 = *(long **)(__ptr + lVar11 * 0xc + 4);
      if ((plVar13 != (long *)0x0) && (*plVar13 != 0)) {
        free(plVar13);
      }
    }
    if (__ptr != (short *)&local_600) {
      free(__ptr);
    }
    uVar19 = FUN_0013c2e0(param_1);
  }
  return uVar19;
}

