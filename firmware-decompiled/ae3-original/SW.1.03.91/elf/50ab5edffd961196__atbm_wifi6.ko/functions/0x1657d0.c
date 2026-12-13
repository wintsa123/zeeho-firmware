// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: atbm_internal_cmd_req_iftype
// address: 0x1657d0
// body: available
// range: 0x1657d0-0x1658bb inclusive
// range: 0x1658c0-0x1658cb inclusive
// range: 0x1658d0-0x1658f3 inclusive
// range: 0x1658f8-0x165913 inclusive
// range: 0x165918-0x165953 inclusive
// range: 0x165958-0x16595f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool atbm_internal_cmd_req_iftype(long param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  uVar1 = *(undefined4 *)(param_1 + 0xc70);
  lVar6 = *(long *)(param_1 + 0x160);
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_002c2170,"drivers/net/wireless/GN340/hal_apollo/internal_cmd.c",0x1295);
    dump_stack();
  }
  iVar3 = *(int *)(param_1 + 0xc70);
  if (iVar3 == 2) {
    if (*(long *)(param_1 + 0x560) != 0) {
      return false;
    }
    if (*param_2 == 0) {
      return true;
    }
    if (*param_2 != 1) {
      return false;
    }
  }
  else {
    if ((iVar3 == 3) && (*(long *)(param_1 + 0x480) != 0)) {
      return false;
    }
    if (*param_2 == 0) {
      iVar3 = ieee80211_if_change_type(param_1,2);
      return iVar3 == 0;
    }
    if (*param_2 != 1) {
      return false;
    }
    if (iVar3 == 6) goto LAB_0016583c;
  }
  iVar3 = ieee80211_if_change_type(param_1,6);
  if (iVar3 != 0) {
    return false;
  }
LAB_0016583c:
  bVar2 = *(byte *)(param_2 + 1);
  if (bVar2 != 0) {
    uVar4 = (uint)bVar2;
    if (uVar4 < 0xe) {
      iVar3 = (bVar2 - 1) * 5 + 0x96c;
    }
    else if (uVar4 == 0xe) {
      iVar3 = 0x9b4;
    }
    else {
      iVar3 = uVar4 * 5 + 5000;
    }
    lVar5 = __ieee80211_get_channel(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),iVar3);
    if ((lVar5 != 0) &&
       (iVar3 = ieee80211_set_channel
                          (*(undefined8 *)(lVar6 + 0x20),*(undefined8 *)(param_1 + 0x158),lVar5,1),
       iVar3 == 0)) {
      return true;
    }
  }
  ieee80211_if_change_type(param_1,uVar1);
  return false;
}

