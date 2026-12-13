// 功能：功能未能确认；可见对 log 的调用。
// rea decompile_all
// name: FUN_001e2d90
// address: 0x1e2d90
// body: available
// range: 0x1e2d90-0x1e2e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e2d90(int param_1,long param_2,long param_3,uint param_4,int param_5,undefined8 *param_6
                 ,undefined8 *param_7,undefined8 param_8,long param_9)

{
  int iVar1;
  long lVar2;
  double dVar3;
  
  for (iVar1 = 0; iVar1 < (int)param_4; iVar1 = iVar1 + 1) {
    dVar3 = log(*(double *)(param_2 + (long)iVar1 * 8) + 1e-12);
    *(double *)(param_2 + (long)iVar1 * 8) = dVar3;
  }
  FUN_001e2d28(*param_6,param_2,param_8);
  lVar2 = (-(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3) - 8;
  *param_6 = *(undefined8 *)(param_2 + lVar2);
  FUN_001e2d28(*param_7,param_3,param_9);
  *param_7 = *(undefined8 *)(param_3 + lVar2);
  for (iVar1 = 0; iVar1 < param_5; iVar1 = iVar1 + 1) {
    *(double *)(param_9 + (long)iVar1 * 8) =
         (double)param_1 / *(double *)(param_9 + (long)iVar1 * 8);
  }
  return;
}

