// 功能：功能未能确认；可见对 _mcount、ieee80211_if_change_type 的调用。
// rea decompile_all
// name: FUN_001172d8
// address: 0x1172d8
// body: available
// range: 0x1172d8-0x1173e3 inclusive
// range: 0x1173e8-0x117407 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001172d8(undefined8 param_1,long param_2,int param_3,uint *param_4,int *param_5)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  
  lVar1 = param_2 + 0x880;
  _mcount();
  uVar3 = ieee80211_if_change_type(lVar1,param_3);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if ((param_5 == (int *)0x0 || param_3 != 4) || (*param_5 != 0)) {
    if ((param_5 != (int *)0x0 && param_3 == 2) && (-1 < *param_5)) {
      *(char *)(param_2 + 0xf24) = (char)*param_5;
    }
  }
  else {
    *(undefined8 *)(param_2 + 0xd10) = 0;
  }
  if (*(int *)(param_2 + 0x14f0) == 6 && param_4 != (uint *)0x0) {
    if ((*(ulong *)(param_2 + 0x9f0) & 1) == 0) {
      uVar2 = *param_4;
      *(uint *)(param_2 + 0xd00) = uVar2;
    }
    else {
      if (((*param_4 ^ *(uint *)(param_2 + 0xd00)) >> 5 & 1) != 0) {
        return 0xfffffff0;
      }
      ieee80211_adjust_monitor_flags(lVar1,0xffffffff);
      *(uint *)(param_2 + 0xd00) = *param_4;
      ieee80211_adjust_monitor_flags(lVar1,1);
      ieee80211_configure_filter(lVar1);
      uVar2 = *(uint *)(param_2 + 0xd00);
    }
    if ((uVar2 >> 5 & 1) != 0) {
      *(undefined2 *)(*(long *)(param_2 + 0x9d8) + 0x244) = 0x323;
      return 0;
    }
  }
  return 0;
}

