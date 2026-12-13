// 功能：功能未能确认。
// rea decompile_all
// name: OPENSSL_gmtime_diff
// address: 0x282570
// body: available
// range: 0x282570-0x2827df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 OPENSSL_gmtime_diff(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  
  iVar6 = param_3[1] * 0x3c + param_3[2] * 0xe10 + *param_3;
  if (iVar6 < 0x15180) {
    lVar8 = 0;
    if (iVar6 < 0) {
      lVar8 = -1;
      iVar6 = iVar6 + 0x15180;
    }
  }
  else {
    lVar8 = 1;
    iVar6 = iVar6 + -0x15180;
  }
  iVar3 = param_3[4] + -0xd;
  iVar4 = iVar3 >> 0x1f;
  uVar9 = 0;
  iVar5 = iVar3 / 0xc + iVar4;
  iVar3 = iVar5 - iVar4;
  iVar1 = (param_3[5] + 0x1a2c + iVar3) * 0x5b5;
  iVar2 = ((param_3[5] + 0x1a90 + iVar3) / 100) * 3;
  iVar3 = iVar1 + 3;
  if (-1 < iVar1) {
    iVar3 = iVar1;
  }
  iVar1 = iVar2 + 3;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  lVar8 = lVar8 + (((((param_3[4] + -1 + (iVar4 - iVar5) * 0xc) * 0x16f) / 0xc + (iVar3 >> 2)) -
                   (iVar1 >> 2)) + param_3[3] + -0x7d4b);
  if (-1 < lVar8) {
    iVar4 = param_4[1] * 0x3c + param_4[2] * 0xe10 + *param_4;
    if (iVar4 < 0x15180) {
      lVar10 = 0;
      if (iVar4 < 0) {
        lVar10 = -1;
        iVar4 = iVar4 + 0x15180;
      }
    }
    else {
      lVar10 = 1;
      iVar4 = iVar4 + -0x15180;
    }
    iVar1 = param_4[4] + -0xd;
    iVar3 = iVar1 >> 0x1f;
    uVar9 = 0;
    iVar7 = iVar1 / 0xc + iVar3;
    iVar1 = iVar7 - iVar3;
    iVar2 = (param_4[5] + 0x1a2c + iVar1) * 0x5b5;
    iVar5 = ((param_4[5] + 0x1a90 + iVar1) / 100) * 3;
    iVar1 = iVar2 + 3;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    iVar2 = iVar5 + 3;
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    lVar10 = lVar10 + (((((param_4[4] + -1 + (iVar3 - iVar7) * 0xc) * 0x16f) / 0xc + (iVar1 >> 2)) -
                       (iVar2 >> 2)) + param_4[3] + -0x7d4b);
    if (-1 < lVar10) {
      lVar10 = lVar10 - lVar8;
      iVar4 = iVar4 - iVar6;
      if (lVar10 < 1 || -1 < iVar4) {
        if (lVar10 < 0 && 0 < iVar4) {
          lVar10 = lVar10 + 1;
          iVar4 = iVar4 + -0x15180;
        }
      }
      else {
        lVar10 = lVar10 + -1;
        iVar4 = iVar4 + 0x15180;
      }
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = (int)lVar10;
      }
      uVar9 = 1;
      if (param_2 != (int *)0x0) {
        *param_2 = iVar4;
      }
    }
  }
  return uVar9;
}

