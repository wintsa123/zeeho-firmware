// 功能：功能未能确认；可见对 realloc、SBORROW8 的调用。
// rea decompile_all
// name: FUN_00140ad8
// address: 0x140ad8
// body: available
// range: 0x140ad8-0x140fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00140ad8(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  size_t __size;
  ulong __size_00;
  int *__dest;
  long *__ptr;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  long *plVar15;
  int *__ptr_00;
  uint uVar16;
  int *piVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 local_800;
  undefined8 local_7f8;
  long local_7f0;
  undefined8 local_7e8;
  
  plVar10 = *(long **)(param_1 + 4);
  if (plVar10 == (long *)0x0) {
    return 1;
  }
  uVar18 = plVar10[1] & 0xffffffff;
  iVar6 = (int)plVar10[1];
  if (iVar6 == 0) {
    uVar18 = (ulong)(plVar10 != (long *)&DAT_001450c8);
  }
  else if (*param_1 < param_1[2]) {
    lVar8 = *plVar10;
    if (iVar6 == 1) {
      if (lVar8 != 0) {
        free(plVar10);
      }
      param_1[4] = 0;
      param_1[5] = 0;
    }
    else {
      lVar11 = (long)iVar6;
      if ((((lVar11 < lVar8 >> 1) && (0x32 < lVar8)) && (__size = FUN_0013f4e8(lVar11), __size != 0)
          ) && (plVar10 = realloc(plVar10,__size), plVar10 != (long *)0x0)) {
        *plVar10 = lVar11;
        *(long **)(param_1 + 4) = plVar10;
      }
    }
LAB_00140b78:
    uVar18 = 1;
  }
  else {
    FUN_0013f514(plVar10 + 2);
    local_7f0 = *(long *)(param_1 + 4);
    uVar16 = 1;
    local_7e8 = 0;
    local_800 = *(undefined8 *)(local_7f0 + 0x10);
    local_7f8 = *(undefined8 *)(local_7f0 + 0x18);
    *(undefined8 *)(local_7f0 + 8) = 1;
    uVar19 = 0x40;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined8 **)(param_1 + 4) = &DAT_00145170;
    __ptr_00 = (int *)&local_800;
    piVar17 = (int *)(local_7f0 + 0x10);
LAB_00140c0c:
    uVar3 = (int)uVar18 - 1;
    uVar18 = (ulong)uVar3;
    uVar14 = uVar16;
    if (0 < (int)uVar3) {
      lVar8 = (long)(int)uVar16;
      piVar13 = piVar17 + 4;
      for (piVar12 = __ptr_00; piVar12 != __ptr_00 + lVar8 * 8; piVar12 = piVar12 + 8) {
        plVar10 = *(long **)(piVar12 + 4);
        lVar11 = plVar10[1];
        iVar6 = *(int *)((long)plVar10 + lVar11 * 0x10 + 0xc);
        if ((piVar17[5] == *(int *)((long)plVar10 + lVar11 * 0x10 + 4)) && (piVar17[7] == iVar6)) {
          if (*piVar13 <= (int)plVar10[lVar11 * 2 + 1]) {
            piVar12 = piVar17 + 6;
            piVar17 = piVar13;
            if ((int)plVar10[lVar11 * 2 + 1] < *piVar12) {
              *(int *)(plVar10 + lVar11 * 2 + 1) = *piVar12;
            }
            goto LAB_00140c0c;
          }
          bVar5 = SBORROW8(lVar11,*plVar10);
          lVar11 = lVar11 - *plVar10;
LAB_00140d54:
          if ((lVar11 < 0 == bVar5) && (iVar6 = FUN_0013f838(piVar12,1), iVar6 == 0))
          goto LAB_00140e2c;
          uVar2 = *(undefined8 *)(piVar17 + 6);
          lVar8 = *(long *)(piVar12 + 4) + *(long *)(*(long *)(piVar12 + 4) + 8) * 0x10;
          *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)piVar13;
          *(undefined8 *)(lVar8 + 0x18) = uVar2;
          *(long *)(*(long *)(piVar12 + 4) + 8) = *(long *)(*(long *)(piVar12 + 4) + 8) + 1;
          piVar17 = piVar13;
          goto LAB_00140c0c;
        }
        if (iVar6 <= piVar17[5]) {
          if (piVar12[2] < (int)plVar10[lVar11 * 2 + 1]) {
            piVar12[2] = (int)plVar10[lVar11 * 2 + 1];
          }
          if (*piVar13 < *piVar12) {
            *piVar12 = *piVar13;
          }
          iVar6 = piVar12[7];
          if (plVar10[1] - (long)iVar6 == (long)(iVar6 - piVar12[6])) {
            iVar6 = FUN_00140348(piVar12 + 4);
            piVar12[6] = iVar6;
          }
          else {
            piVar12[6] = iVar6;
          }
          plVar10 = *(long **)(piVar12 + 4);
          piVar12[7] = (int)plVar10[1];
          bVar5 = SBORROW8(plVar10[1],*plVar10);
          lVar11 = plVar10[1] - *plVar10;
          goto LAB_00140d54;
        }
      }
      if (uVar16 == uVar19) {
        uVar9 = (ulong)(int)(uVar16 << 1);
        __size_00 = uVar9 << 5;
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = __size_00 / uVar9;
        }
        uVar14 = uVar19;
        if (uVar4 != 0x20) goto LAB_00140e2c;
        if (__ptr_00 == (int *)&local_800) {
          __dest = malloc(__size_00);
          if (__dest == (int *)0x0) goto LAB_00140e2c;
          memcpy(__dest,&local_800,lVar8 << 5);
        }
        else {
          __dest = realloc(__ptr_00,__size_00);
          if (__dest == (int *)0x0) goto LAB_00140e2c;
        }
        piVar12 = __dest + lVar8 * 8;
        __ptr_00 = __dest;
        uVar19 = uVar16 << 1;
      }
      piVar12[6] = 0;
      piVar12[7] = 0;
      uVar16 = uVar16 + 1;
      uVar2 = *(undefined8 *)(piVar17 + 6);
      *(undefined8 *)piVar12 = *(undefined8 *)piVar13;
      *(undefined8 *)(piVar12 + 2) = uVar2;
      piVar12[4] = 0;
      piVar12[5] = 0;
      uVar14 = 0;
      if (uVar16 != 0) {
        uVar14 = (uVar3 + uVar16) / uVar16;
      }
      iVar6 = FUN_0013f838(piVar12,uVar14);
      uVar14 = uVar16;
      if (iVar6 == 0) goto LAB_00140e2c;
      piVar17 = piVar13;
      goto LAB_00140c0c;
    }
    plVar10 = (long *)(__ptr_00 + 4);
    plVar15 = plVar10 + (long)(int)uVar16 * 4;
    for (; plVar15 != plVar10; plVar10 = plVar10 + 4) {
      lVar11 = *plVar10;
      lVar8 = lVar11 + *(long *)(lVar11 + 8) * 0x10;
      *(int *)((long)plVar10 + -4) = *(int *)(lVar8 + 0xc);
      iVar6 = *(int *)(lVar8 + 8);
      if ((int)plVar10[-1] < iVar6) {
        *(int *)(plVar10 + -1) = iVar6;
      }
      iVar6 = *(int *)((long)plVar10 + 0xc);
      if (*(long *)(lVar11 + 8) - (long)iVar6 == (long)(iVar6 - (int)plVar10[1])) {
        iVar6 = FUN_00140348(plVar10);
        *(int *)(plVar10 + 1) = iVar6;
      }
      else {
        *(int *)(plVar10 + 1) = iVar6;
      }
      __ptr = (long *)*plVar10;
      if (__ptr[1] == 1) {
        if (*__ptr != 0) {
          free(__ptr);
        }
        *plVar10 = 0;
      }
    }
    do {
      if ((int)uVar14 < 2) {
        uVar2 = *(undefined8 *)(__ptr_00 + 2);
        *(undefined8 *)param_1 = *(undefined8 *)__ptr_00;
        *(undefined8 *)(param_1 + 2) = uVar2;
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(__ptr_00 + 4);
        if (__ptr_00 != (int *)&local_800) {
          free(__ptr_00);
        }
        goto LAB_00140b78;
      }
      uVar16 = uVar14 & 1;
      iVar1 = (int)uVar14 >> 1;
      iVar6 = iVar1 + uVar16;
      bVar5 = true;
      piVar13 = __ptr_00 + (long)(int)uVar16 * 8;
      piVar17 = __ptr_00 + ((long)(int)uVar16 + (long)iVar1) * 8;
      for (; (int)uVar16 < iVar6; uVar16 = uVar16 + 1) {
        iVar7 = FUN_00140454(piVar13,piVar13,piVar17,FUN_0013fbc0,1);
        if (iVar7 == 0) {
          bVar5 = false;
        }
        if (*piVar17 < *piVar13) {
          *piVar13 = *piVar17;
        }
        if (piVar17[1] < piVar13[1]) {
          piVar13[1] = piVar17[1];
        }
        if (piVar13[2] < piVar17[2]) {
          piVar13[2] = piVar17[2];
        }
        if (piVar13[3] < piVar17[3]) {
          piVar13[3] = piVar17[3];
        }
        plVar10 = *(long **)(piVar17 + 4);
        if ((plVar10 != (long *)0x0) && (*plVar10 != 0)) {
          free(plVar10);
        }
        piVar17 = piVar17 + 8;
        piVar13 = piVar13 + 8;
      }
      uVar14 = uVar14 - iVar1;
    } while (bVar5);
LAB_00140e2c:
    for (lVar8 = 0; (int)lVar8 < (int)uVar14; lVar8 = lVar8 + 1) {
      plVar10 = *(long **)(__ptr_00 + lVar8 * 8 + 4);
      if ((plVar10 != (long *)0x0) && (*plVar10 != 0)) {
        free(plVar10);
      }
    }
    if (__ptr_00 != (int *)&local_800) {
      free(__ptr_00);
    }
    uVar18 = FUN_0013f6d4(param_1);
  }
  return uVar18;
}

