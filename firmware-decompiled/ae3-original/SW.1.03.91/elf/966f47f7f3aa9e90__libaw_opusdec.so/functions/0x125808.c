// 功能：功能未能确认；可见将 0xc 写入 param_1 偏移 0xd 处的操作。
// rea decompile_all
// name: silk_VAD_Init
// address: 0x125808
// body: available
// range: 0x125808-0x1258ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 silk_VAD_Init(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)((long)param_1 + 100) = 0x10;
  *(undefined4 *)(param_1 + 0xd) = 0xc;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x32;
  *(undefined4 *)(param_1 + 0xc) = 0x19;
  *(undefined4 *)((long)param_1 + 0x3c) = 5000;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x68db8;
  piVar3 = (int *)(param_1 + 8);
  while (piVar3 != (int *)((long)param_1 + 0x4c)) {
    iVar1 = piVar3[8] * 100;
    *piVar3 = iVar1;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = 0x7fffffff / iVar1;
    }
    piVar3[4] = iVar2;
    piVar3 = piVar3 + 1;
  }
  *(undefined4 *)(param_1 + 5) = 0x6400;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x6400;
  *(undefined4 *)(param_1 + 6) = 0x6400;
  *(undefined4 *)((long)param_1 + 0x34) = 0x6400;
  *(undefined4 *)((long)param_1 + 0x6c) = 0xf;
  return 0;
}

