// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001b6fa0
// address: 0x1b6fa0
// body: available
// range: 0x1b6fa0-0x1b702f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b6fa0(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  for (uVar2 = 0; uVar2 < *(ulong *)(param_1 + 0x20); uVar2 = uVar2 + 1) {
    fVar3 = *(float *)(param_1 + (uVar2 + 0x9ac) * 4);
    lVar1 = param_1 + uVar2 * 4;
    fVar6 = *(float *)(lVar1 + 0x24ac);
    fVar4 = *(float *)(lVar1 + 0x1a68);
    *(undefined4 *)(param_5 + uVar2 * 4) = 0;
    fVar5 = *(float *)(param_2 + uVar2 * 4);
    fVar7 = *(float *)(param_3 + uVar2 * 4);
    if (fVar7 < fVar5) {
      *(float *)(param_5 + uVar2 * 4) = fVar5 / (fVar7 + 0.0001) - 1.0;
    }
    *(float *)(param_4 + uVar2 * 4) =
         (fVar3 / (fVar6 + 0.0001)) * fVar4 * 0.98 + *(float *)(param_5 + uVar2 * 4) * 0.01999998;
  }
  return;
}

