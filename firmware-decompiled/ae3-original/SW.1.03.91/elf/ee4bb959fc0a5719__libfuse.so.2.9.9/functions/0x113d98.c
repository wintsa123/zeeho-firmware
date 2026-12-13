// 功能：功能未能确认；可见对 fputs、fuse_reply_none 的调用。
// rea decompile_all
// name: FUN_00113d98
// address: 0x113d98
// body: available
// range: 0x113d98-0x113e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00113d98(void *param_1,long *param_2,undefined8 param_3,long param_4,long *param_5)

{
  code *pcVar1;
  long lVar2;
  ulong local_40;
  ulong local_38;
  undefined8 uStack_30;
  ulong local_28;
  long local_20;
  long local_18;
  long lStack_10;
  long local_8;
  
  lVar2 = *param_2;
  local_40 = 1;
  local_20 = param_5[1];
  local_18 = param_5[2];
  lStack_10 = param_5[3];
  local_8 = param_5[4];
  local_38 = 0;
  uStack_30 = 0;
  if (((uint)local_20 >> 1 & 1) == 0) {
    local_18 = param_4 + 0x28;
  }
  local_28 = (ulong)*(uint *)(param_4 + 0x10);
  if (*param_5 - 0x50U < local_28) {
    local_28 = *param_5 - 0x50U;
    fputs("fuse: retrieve reply: buffer size too small\n",_stderr);
  }
  else {
    pcVar1 = *(code **)(lVar2 + 0x158);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_2,*(undefined8 *)((long)param_1 + 0x20),param_3,*(undefined8 *)(param_4 + 8),
                &local_40);
      goto LAB_00113e48;
    }
  }
  fuse_reply_none(param_2);
LAB_00113e48:
  free(param_1);
  if (((*(uint *)(param_5 + 1) >> 1 & 1) != 0) && (local_38 < local_40)) {
    FUN_001116a4(lVar2 + 0x35c);
  }
  return;
}

