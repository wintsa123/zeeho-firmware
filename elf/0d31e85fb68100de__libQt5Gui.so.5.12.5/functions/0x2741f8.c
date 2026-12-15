// 功能：功能未能确认；通过 *param_1 + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_002741f8
// address: 0x2741f8
// body: available
// range: 0x2741f8-0x2742cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002741f8(long *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  int local_444;
  undefined1 auStack_440 [8];
  undefined1 *local_438;
  int local_418;
  int local_410;
  int local_40c;
  undefined1 *local_408;
  undefined1 auStack_400 [1024];
  
  iVar2 = (int)param_3;
  local_444 = iVar2;
  local_40c = iVar2;
  if (iVar2 < 0x101) {
    local_408 = auStack_400;
    local_410 = 0x100;
  }
  else {
    local_408 = malloc(-(param_3 >> 0x1f & 1) & 0xfffffffc00000000 | (param_3 & 0xffffffff) << 2);
    local_410 = iVar2;
  }
  local_418 = local_444;
  local_438 = local_408;
  (**(code **)(*param_1 + 0x58))(param_1,param_2,param_3 & 0xffffffff,auStack_440,&local_444,4);
  lVar1 = 0;
  do {
    if (local_444 <= (int)lVar1) {
      uVar3 = 1;
      goto LAB_00274294;
    }
    lVar1 = lVar1 + 1;
  } while (*(int *)(local_408 + lVar1 * 4 + -4) != 0);
  uVar3 = 0;
LAB_00274294:
  FUN_00276b9c(&local_410);
  return uVar3;
}

