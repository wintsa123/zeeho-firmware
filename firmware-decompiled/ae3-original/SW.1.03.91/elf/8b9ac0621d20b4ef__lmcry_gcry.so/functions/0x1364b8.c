// 功能：功能未能确认；可见对 __errno_location、dbgoprint 的调用。
// rea decompile_all
// name: FUN_001364b8
// address: 0x1364b8
// body: available
// range: 0x1364b8-0x136b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001364b8(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  long local_88;
  undefined1 auStack_80 [128];
  
  local_88 = 0;
  iVar2 = FUN_001478e0(*(undefined8 *)(param_1 + 0x1d0),auStack_80);
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    if (*piVar3 == 2) {
      if (Debug != 0) {
        dbgoprint(param_1,"clean startup, no .qi file found\n");
      }
      iVar2 = -0x7f8;
    }
    else {
      if (Debug != 0) {
        dbgoprint(param_1,"error %d trying to access .qi file\n");
      }
      iVar2 = -0x7eb;
    }
  }
  else {
    iVar2 = (*DAT_0016c3f8)(&local_88);
    if (((((iVar2 == 0) && (iVar2 = (*DAT_0016c4b0)(local_88,1), iVar2 == 0)) &&
         (iVar2 = (*DAT_0016c4c0)(local_88,0), iVar2 == 0)) &&
        ((iVar2 = (*DAT_0016c448)(local_88,*(undefined8 *)(param_1 + 0x1d0),
                                  *(undefined8 *)(param_1 + 0x1d8)), iVar2 == 0 &&
         (iVar2 = (*DAT_0016c400)(local_88), iVar2 == 0)))) &&
       ((((iVar2 = (*DAT_0016c5a8)(param_1,local_88), iVar2 == 0 &&
          ((iVar2 = (*DAT_0016c5a0)(param_1 + 0x278,&DAT_0014d143,local_88,FUN_001357d8,param_1),
           iVar2 == 0 &&
           (iVar2 = (*DAT_0016c5a0)(param_1 + 0x288,&DAT_0014d143,local_88,FUN_001357d8,param_1),
           iVar2 == 0)))) &&
         (iVar2 = (*DAT_0016c488)(*(undefined8 *)(param_1 + 0x288),param_1 + 0x280), iVar2 == 0)) &&
        ((iVar2 = (*DAT_0016c490)(*(undefined8 *)(param_1 + 0x280),0), iVar2 == 0 &&
         (iVar2 = (*DAT_0016c400)(*(undefined8 *)(param_1 + 0x280)), iVar2 == 0)))))) {
      if (*(char *)(param_1 + 0x298) != '\0') {
        lVar1 = param_1 + 0x2a8;
        iVar2 = (*DAT_0016c518)(*(undefined8 *)(param_1 + 0x278),lVar1);
        if ((((iVar2 != 0) ||
             (iVar2 = (*DAT_0016c520)(*(undefined8 *)(param_1 + 0x278),
                                      *(undefined8 *)(param_1 + 0x300)), iVar2 != 0)) ||
            (iVar2 = (*DAT_0016c518)(*(undefined8 *)(param_1 + 0x280),lVar1), iVar2 != 0)) ||
           (((iVar2 = (*DAT_0016c520)(*(undefined8 *)(param_1 + 0x280),
                                      *(undefined8 *)(param_1 + 0x300)), iVar2 != 0 ||
             (iVar2 = (*DAT_0016c518)(*(undefined8 *)(param_1 + 0x288),lVar1), iVar2 != 0)) ||
            (iVar2 = (*DAT_0016c520)(*(undefined8 *)(param_1 + 0x288),
                                     *(undefined8 *)(param_1 + 0x300)), iVar2 != 0))))
        goto LAB_0013668c;
      }
      iVar2 = (*DAT_0016c428)(*(undefined8 *)(param_1 + 0x278));
      if (((iVar2 == 0) && (iVar2 = (*DAT_0016c428)(*(undefined8 *)(param_1 + 0x288)), iVar2 == 0))
         && (iVar2 = (*DAT_0016c428)(*(undefined8 *)(param_1 + 0x280)), iVar2 == 0)) {
        *(undefined1 *)(param_1 + 0x74) = 1;
      }
    }
  }
LAB_0013668c:
  if (local_88 != 0) {
    (*DAT_0016c408)(&local_88);
  }
  if (iVar2 != 0) {
    if (Debug != 0) {
      dbgoprint(param_1,"state %d reading .qi file - can not read persisted info (if any)\n",iVar2);
    }
    if (iVar2 != -0x7f8) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c3f8)(param_1 + 0x278);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4d0)(*(undefined8 *)(param_1 + 0x278),*(undefined1 *)(param_1 + 0x58));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c450)(*(undefined8 *)(param_1 + 0x278),*(undefined8 *)(param_1 + 0x1b0),
                            *(undefined8 *)(param_1 + 0x1b8));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4a0)(*(undefined8 *)(param_1 + 0x278),10000000);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4b0)(*(undefined8 *)(param_1 + 0x278),2);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4c0)(*(undefined8 *)(param_1 + 0x278),1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(char *)(param_1 + 0x298) != '\0') {
      iVar2 = (*DAT_0016c518)(*(undefined8 *)(param_1 + 0x278),param_1 + 0x2a8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (*DAT_0016c520)(*(undefined8 *)(param_1 + 0x278),*(undefined8 *)(param_1 + 0x300));
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = (*DAT_0016c400)(*(undefined8 *)(param_1 + 0x278));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c3f8)(param_1 + 0x280);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c490)(*(undefined8 *)(param_1 + 0x280),0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c450)(*(undefined8 *)(param_1 + 0x280),*(undefined8 *)(param_1 + 0x1b0),
                            *(undefined8 *)(param_1 + 0x1b8));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4a0)(*(undefined8 *)(param_1 + 0x280),10000000);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4b0)(*(undefined8 *)(param_1 + 0x280),1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4c0)(*(undefined8 *)(param_1 + 0x280),1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(char *)(param_1 + 0x298) != '\0') {
      iVar2 = (*DAT_0016c518)(*(undefined8 *)(param_1 + 0x280),param_1 + 0x2a8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (*DAT_0016c520)(*(undefined8 *)(param_1 + 0x280),*(undefined8 *)(param_1 + 0x300));
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = (*DAT_0016c400)(*(undefined8 *)(param_1 + 0x280));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c3f8)(param_1 + 0x288);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4d0)(*(undefined8 *)(param_1 + 0x288),*(undefined1 *)(param_1 + 0x58));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c490)(*(undefined8 *)(param_1 + 0x288),1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c450)(*(undefined8 *)(param_1 + 0x288),*(undefined8 *)(param_1 + 0x1b0),
                            *(undefined8 *)(param_1 + 0x1b8));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4a0)(*(undefined8 *)(param_1 + 0x288),10000000);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4b0)(*(undefined8 *)(param_1 + 0x288),1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c4c0)(*(undefined8 *)(param_1 + 0x288),1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(char *)(param_1 + 0x298) != '\0') {
      iVar2 = (*DAT_0016c518)(*(undefined8 *)(param_1 + 0x288),param_1 + 0x2a8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (*DAT_0016c520)(*(undefined8 *)(param_1 + 0x288),*(undefined8 *)(param_1 + 0x300));
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = (*DAT_0016c400)(*(undefined8 *)(param_1 + 0x288));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c448)(*(undefined8 *)(param_1 + 0x278),*(undefined8 *)(param_1 + 0x1c0),
                            *(undefined8 *)(param_1 + 0x1c8));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c448)(*(undefined8 *)(param_1 + 0x280),*(undefined8 *)(param_1 + 0x1c0),
                            *(undefined8 *)(param_1 + 0x1c8));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (*DAT_0016c448)(*(undefined8 *)(param_1 + 0x288),*(undefined8 *)(param_1 + 0x1c0),
                            *(undefined8 *)(param_1 + 0x1c8));
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = (*DAT_0016c498)(*(undefined8 *)(param_1 + 0x278),*(undefined8 *)(param_1 + 0x1e8));
  if ((iVar2 == 0) &&
     (iVar2 = (*DAT_0016c498)(*(undefined8 *)(param_1 + 0x280),*(undefined8 *)(param_1 + 0x1e8)),
     iVar2 == 0)) {
    iVar2 = (*DAT_0016c498)(*(undefined8 *)(param_1 + 0x288),*(undefined8 *)(param_1 + 0x1e8));
  }
  return iVar2;
}

