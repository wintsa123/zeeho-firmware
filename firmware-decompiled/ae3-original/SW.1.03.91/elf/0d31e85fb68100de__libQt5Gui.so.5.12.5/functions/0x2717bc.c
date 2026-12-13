// 功能：功能未能确认；可见对 QChar::mirroredChar 的调用。
// rea decompile_all
// name: FUN_002717bc
// address: 0x2717bc
// body: available
// range: 0x2717bc-0x2718af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002717bc(long param_1,ulong param_2,ulong param_3,undefined4 *param_4,undefined4 *param_5,
                 char param_6)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined4 local_4c;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  undefined1 auStack_30 [8];
  undefined4 *local_28;
  undefined4 local_8;
  
  plVar5 = *(long **)(param_1 + 0x18);
  local_4c = *param_5;
  local_28 = param_4;
  local_8 = local_4c;
  cVar1 = (**(code **)(*plVar5 + 0x58))(plVar5,param_2,param_3,auStack_30,&local_4c,4);
  *param_5 = local_4c;
  if ((param_6 != '\0' && cVar1 != '\0') && (*(char *)((long)plVar5 + 0x76) == '\0')) {
    local_38 = param_2 + (param_3 & 0xffffffff) * 2;
    local_48 = param_2;
    local_40 = param_2;
    while (local_40 < local_38) {
      uVar2 = FUN_00276974(&local_48,0xfffd);
      uVar3 = QChar::mirroredChar(uVar2);
      if (uVar2 != uVar3) {
        uVar4 = (**(code **)(*plVar5 + 0x50))(plVar5,uVar3);
        *param_4 = uVar4;
      }
      param_4 = param_4 + 1;
    }
  }
  return cVar1;
}

