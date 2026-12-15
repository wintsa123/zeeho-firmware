// 功能：功能未能确认；检查条件 param_1[iVar4] != 0。
// rea decompile_all
// name: FUN_002193b0
// address: 0x2193b0
// body: available
// range: 0x2193b0-0x2195c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002193b0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = 0;
  iVar4 = 0;
  bVar1 = *param_1;
  uVar6 = (uint)bVar1;
  bVar2 = *param_2;
  uVar7 = (uint)bVar2;
  bVar3 = bVar2 <= bVar1;
  if (bVar1 <= bVar2) {
    do {
      if (!bVar3) {
        if ((uVar7 != uVar6 + 1) ||
           ((iVar4 = iVar5 + 1, iVar4 != 7 &&
            (((param_2[iVar4] != 0 || (param_1[iVar4] != 0xff)) ||
             ((iVar4 = iVar5 + 2, iVar4 != 7 &&
              (((param_2[iVar4] != 0 || (param_1[iVar4] != 0xff)) ||
               ((iVar4 = iVar5 + 3, iVar4 != 7 &&
                (((param_2[iVar4] != 0 || (param_1[iVar4] != 0xff)) ||
                 ((iVar4 = iVar5 + 4, iVar4 != 7 &&
                  (((param_2[iVar4] != 0 || (param_1[iVar4] != 0xff)) ||
                   ((iVar4 = iVar5 + 5, iVar4 != 7 &&
                    (((param_2[iVar4] != 0 || (param_1[iVar4] != 0xff)) ||
                     ((iVar5 == 0 && ((param_2[6] != 0 || (param_1[6] != 0xff)))))))))))))))))))))))
            ))) {
          return -0x80;
        }
        iVar4 = -0x100;
        goto LAB_00219580;
      }
      iVar5 = iVar5 + 1;
      if (6 < iVar5) goto LAB_00219580;
      bVar1 = param_1[iVar5];
      uVar6 = (uint)bVar1;
      bVar2 = param_2[iVar5];
      uVar7 = (uint)bVar2;
      bVar3 = bVar2 <= bVar1;
    } while (!bVar3 || bVar1 == bVar2);
  }
  if (uVar6 != uVar7 + 1) {
    return 0x80;
  }
  iVar4 = iVar5 + 1;
  if (iVar4 != 7) {
    if (param_1[iVar4] != 0) {
      return 0x80;
    }
    if (param_2[iVar4] != 0xff) {
      return 0x80;
    }
    iVar4 = iVar5 + 2;
    if (iVar4 != 7) {
      if (param_1[iVar4] != 0) {
        return 0x80;
      }
      if (param_2[iVar4] != 0xff) {
        return 0x80;
      }
      iVar4 = iVar5 + 3;
      if ((iVar4 != 7) &&
         (((param_1[iVar4] != 0 || (param_2[iVar4] != 0xff)) ||
          ((iVar4 = iVar5 + 4, iVar4 != 7 &&
           (((param_1[iVar4] != 0 || (param_2[iVar4] != 0xff)) ||
            ((iVar4 = iVar5 + 5, iVar4 != 7 &&
             (((param_1[iVar4] != 0 || (param_2[iVar4] != 0xff)) ||
              ((iVar5 == 0 && ((param_1[6] != 0 || (param_2[6] != 0xff)))))))))))))))) {
        return 0x80;
      }
    }
  }
  iVar4 = 0x100;
LAB_00219580:
  iVar4 = ((uint)param_1[7] - (uint)param_2[7]) + iVar4;
  if (iVar4 < -0x80) {
    iVar4 = -0x80;
  }
  if (0x80 < iVar4) {
    iVar4 = 0x80;
  }
  return iVar4;
}

