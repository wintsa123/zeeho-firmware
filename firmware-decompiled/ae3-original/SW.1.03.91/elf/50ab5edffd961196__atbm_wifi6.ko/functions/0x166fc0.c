// 功能：功能未能确认；可见对 _mcount、__ieee80211_get_channel 的调用。
// rea decompile_all
// name: atbm_internal_update_ap_conf
// address: 0x166fc0
// body: available
// range: 0x166fc0-0x16701b inclusive
// range: 0x167020-0x167077 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 atbm_internal_update_ap_conf(long param_1,long param_2,undefined1 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0x170) & 1) == 0) {
    return 0;
  }
  if ((param_2 != 0) && (bVar1 = *(byte *)(param_2 + 0x27), bVar1 != 0)) {
    uVar4 = (uint)bVar1;
    if (uVar4 < 0xe) {
      iVar5 = (uVar4 - 1) * 5 + 0x96c;
    }
    else if (uVar4 == 0xe) {
      iVar5 = 0x9b4;
    }
    else {
      iVar5 = (uint)bVar1 + uVar4 * 4 + 5000;
    }
    lVar3 = __ieee80211_get_channel(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),iVar5);
    if (lVar3 == 0) {
      return 0;
    }
  }
  uVar2 = ieee80211_update_ap_config(param_1,param_2,param_3);
  return uVar2;
}

