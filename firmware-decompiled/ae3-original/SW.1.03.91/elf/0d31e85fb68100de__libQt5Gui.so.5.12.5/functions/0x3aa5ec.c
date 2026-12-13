// 功能：功能未能确认；函数体调用了 FUN_003aa530、FUN_003aaaf4。
// rea decompile_all
// name: FUN_003aa5ec
// address: 0x3aa5ec
// body: available
// range: 0x3aa5ec-0x3aa6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003aa5ec(long param_1,ulong param_2)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float local_8;
  float fStack_4;
  
  uVar3 = -(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3;
  lVar5 = *(long *)(param_1 + 8);
  fVar7 = *(float *)(lVar5 + uVar3);
  fVar8 = *(float *)(lVar5 + uVar3 + 4);
  lVar1 = (long)*(int *)(param_1 + 4) * 8 + -8;
  lVar4 = lVar5 + lVar1;
  fVar6 = *(float *)(lVar5 + lVar1);
  if ((fVar7 == 0.0) || (fVar6 == 0.0)) {
    fVar6 = fVar7 - fVar6;
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    if (1e-12 < fVar6) goto LAB_003aa658;
  }
  else {
    auVar9 = FUN_003aa530();
    lVar4 = auVar9._8_8_;
    if ((auVar9._0_8_ & 0xff) == 0) goto LAB_003aa658;
  }
  if ((fVar8 == 0.0) || (*(float *)(lVar4 + 4) == 0.0)) {
    fVar6 = fVar8 - *(float *)(lVar4 + 4);
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    if (fVar6 <= 1e-12) {
      return;
    }
  }
  else {
    cVar2 = FUN_003aa530();
    if (cVar2 != '\0') {
      return;
    }
  }
LAB_003aa658:
  local_8 = fVar7;
  fStack_4 = fVar8;
  FUN_003aaaf4(param_1,&local_8);
  return;
}

