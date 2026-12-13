// 功能：功能未能确认；检查条件 param_1[0x18] != 0。
// rea decompile_all
// name: FUN_00440ff4
// address: 0x440ff4
// body: available
// range: 0x440ff4-0x44112f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00440ff4(uint *param_1)

{
  char *param19;
  uint param12;
  uint param1;
  uint param2;
  int iVar1;
  double dVar2;
  double dVar3;
  double param6;
  
  param12 = param_1[0x19];
  param1 = *param_1;
  param2 = param_1[1];
  if (param12 == 0) {
    param6 = 0.0;
    dVar3 = 0.0;
    dVar2 = 0.0;
  }
  else {
    dVar2 = 1000000000000.0 / (double)param12;
    dVar3 = dVar2 / (double)(param_1[0x1a] + param1 + param_1[0x1b] + param_1[0x1e]);
    param6 = dVar3 / (double)(param_1[0x1c] + param2 + param_1[0x1d] + param_1[0x1f]);
  }
  param19 = "false";
  if (param_1[0x18] != 0) {
    param19 = "true";
  }
  iVar1 = printf("\nmode \"%ux%u-%u\"\n\t# D: %.3f MHz, H: %.3f kHz, V: %.3f Hz\n\tgeometry %u %u %u %u %u\n\ttimings %u %u %u %u %u %u %u\n\taccel %s\n\trgba %u/%u,%u/%u,%u/%u,%u/%u\nendmode\n\n"
                 ,param1,param2,(int)(param6 + 0.5),dVar2 / 1000000.0,dVar3 / 1000.0,param6,param1,
                 param2,param_1[2],param_1[3],param_1[6],param12,param_1[0x1a],param_1[0x1b],
                 param_1[0x1c],param_1[0x1d],param_1[0x1e],param_1[0x1f],param19,param_1[9],
                 param_1[8],param_1[0xc],param_1[0xb],param_1[0xf],param_1[0xe],param_1[0x12],
                 param_1[0x11]);
  return iVar1;
}

