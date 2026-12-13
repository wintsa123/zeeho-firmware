// 功能：功能未能确认；函数体调用了 FUN_002cdcf0。
// rea decompile_all
// name: FUN_002cfc84
// address: 0x2cfc84
// body: available
// range: 0x2cfc84-0x2cfcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cfc84(long param_1,ulong param_2,undefined8 param_3,int param_4,int *param_5,
                 uint param_6,int *param_7,int param_8,int *param_9,uint param_10,
                 undefined4 param_11)

{
  int iVar1;
  long extraout_x8;
  long lVar2;
  long extraout_x9;
  int extraout_w10;
  int *extraout_x11;
  int *extraout_x12;
  int *extraout_x13;
  ulong uVar3;
  ulong extraout_x14;
  ulong uVar4;
  ulong extraout_x15;
  
  uVar4 = (ulong)param_6;
  param_1 = param_1 + (long)(param_4 * (int)param_2) * 4;
  uVar3 = (ulong)param_10;
  lVar2 = -(-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2);
  do {
    *param_5 = *param_5 - (int)uVar4;
    *param_9 = *param_9 - (int)uVar3;
    iVar1 = *param_7;
    *param_7 = iVar1 - param_8;
    FUN_002cdcf0(param_1 + lVar2,*param_5,iVar1 - param_8,*param_9,param_11);
    param_1 = extraout_x8;
    lVar2 = extraout_x9;
    param_5 = extraout_x11;
    param_9 = extraout_x12;
    param_7 = extraout_x13;
    uVar3 = extraout_x14;
    uVar4 = extraout_x15;
  } while (extraout_w10 != 1);
  return;
}

