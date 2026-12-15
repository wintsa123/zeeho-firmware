// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: FUN_001023f0
// address: 0x1023f0
// body: available
// range: 0x1023f0-0x10246f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81f1374394382f5ef1cd71fdb42a89ee06b447c416c8f2d125f453939807506c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001023f0(undefined8 param_1,char *param_2,char *param_3)

{
  int iVar1;
  uint local_10;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  byte local_6;
  byte local_5;
  byte local_4;
  byte local_3;
  byte local_2;
  byte local_1;
  
  FUN_00102398(param_1,&local_10);
  iVar1 = sprintf(param_2,param_3,(ulong)local_10,(ulong)local_c,(ulong)local_a,
                  (ulong)(local_8 >> 8),(ulong)(local_8 & 0xff),(ulong)local_6,(uint)local_5,
                  (uint)local_4,(uint)local_3,(uint)local_2,(uint)local_1);
  return iVar1;
}

