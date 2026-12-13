// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_003200c4
// address: 0x3200c4
// body: available
// range: 0x3200c4-0x32023b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x320238 to 0x31fb1c FUN_0031fb1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_003200c4(long param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if (uVar1 == param_2) {
    dVar4 = *(double *)(param_1 + 0x30);
  }
  else if (param_2 == 1) {
    dVar4 = (double)*(int *)(param_1 + 0x14);
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0x1e) {
      auVar5 = FUN_0031fb1c(*(int *)(param_1 + 0x10));
      return auVar5;
    }
    cVar2 = FUN_003225cc(param_1 + 0x30);
    if (cVar2 == '\0') {
      dVar4 = -1.0;
    }
    else {
      dVar4 = *(double *)(param_1 + 0x30);
      dVar7 = *(double *)(param_1 + 0x38);
      dVar6 = -dVar4;
      if (0.0 <= dVar4) {
        dVar6 = dVar4;
      }
      if (dVar6 <= 1e-12) {
        dVar6 = -dVar7;
        if (0.0 <= dVar7) {
          dVar6 = dVar7;
        }
        if (dVar6 <= 1e-12) goto LAB_003200ec;
      }
      if (uVar1 != 1) {
        if (uVar1 < 6) {
          dVar6 = *(double *)(&DAT_004372c8 + (ulong)uVar1 * 8);
        }
        else {
          dVar6 = 1.0;
        }
        dVar4 = dVar4 * dVar6;
        dVar7 = dVar7 * dVar6;
      }
      if (param_2 < 6) {
        dVar6 = *(double *)(&DAT_004372c8 + (ulong)param_2 * 8);
      }
      else {
        dVar6 = 1.0;
      }
      iVar3 = FUN_001fa1e0((dVar4 * 100.0) / dVar6);
      FUN_001fa1e0((dVar7 * 100.0) / dVar6);
      dVar4 = (double)iVar3 / 100.0;
    }
  }
LAB_003200ec:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar4;
  return auVar5;
}

