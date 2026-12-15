// 功能：功能未能确认；可见对 _mcount、ieee80211_hw_config 的调用。
// rea decompile_all
// name: ieee80211_set_channel
// address: 0x11a5c8
// body: available
// range: 0x11a5c8-0x11a69b inclusive
// range: 0x11a6a0-0x11a723 inclusive
// range: 0x11a728-0x11a74b inclusive
// range: 0x11a750-0x11a797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_set_channel(long param_1,long param_2,long param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long unaff_x21;
  long unaff_x22;
  uint unaff_w23;
  int unaff_w26;
  
  _mcount();
  if (param_1 == 0) {
    FUN_00119958();
    lVar6 = 0;
LAB_0011a738:
    if ((*(int *)(lVar6 + 0x10) != unaff_w26) || (unaff_w23 != 0)) {
LAB_0011a6d0:
      ieee80211_hw_config(unaff_x21,unaff_w23 | 0x40);
    }
    if (*(int *)(param_2 + 0xc70) == 6) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      if (param_4 != *(int *)(param_2 + 0xcd0)) {
        ieee80211_bss_info_change_notify(param_2,0x800000);
      }
    }
  }
  else {
    unaff_x21 = param_1 + 0x440;
    unaff_x22 = param_1 + 0x1298;
    mutex_lock(unaff_x22);
    if (param_2 == 0) {
      param_2 = *(long *)(param_1 + 0x690);
    }
    else {
      param_2 = param_2 + 0x880;
    }
    if (param_2 == 0) {
      uVar5 = 0xffffffa1;
      goto LAB_0011a678;
    }
    unaff_w23 = 0;
    if (*(int *)(param_2 + 0xc70) == 6) {
      unaff_w23 = (uint)((*(uint *)(param_2 + 0x480) & 0x20) == 0) << 3;
    }
    iVar3 = ieee80211_get_channel_mode(unaff_x21,param_2);
    if (iVar3 != 1) {
      lVar6 = param_1 + 0x1800;
      if (iVar3 == 2) {
        if ((param_3 == *(long *)(param_1 + 0x1818)) &&
           ((unaff_w26 = *(int *)(param_1 + 0x1810), param_4 == unaff_w26 ||
            (bVar1 = param_4 - 2U < 2, !bVar1 || unaff_w26 - 2U < 2 != bVar1)))) goto LAB_0011a6a4;
      }
      else {
        unaff_w26 = *(int *)(param_1 + 0x1810);
LAB_0011a6a4:
        iVar3 = *(int *)(param_2 + 0xcd0);
        cVar2 = ieee80211_set_channel_type(unaff_x21,param_2,param_4);
        if (cVar2 != '\0') {
          lVar4 = *(long *)(param_1 + 0x1818);
          *(long *)(param_1 + 0x1818) = param_3;
          param_4 = iVar3;
          if (param_3 == lVar4) goto LAB_0011a738;
          goto LAB_0011a6d0;
        }
      }
      if (*(int *)(param_2 + 0xc70) == 3) {
        uVar5 = 0;
        ieee80211_queue_delayed_work(*(undefined8 *)(param_2 + 0x160),param_2 + 0x770,500);
        goto LAB_0011a678;
      }
    }
    uVar5 = 0xfffffff0;
  }
LAB_0011a678:
  mutex_unlock(unaff_x22);
  return uVar5;
}

