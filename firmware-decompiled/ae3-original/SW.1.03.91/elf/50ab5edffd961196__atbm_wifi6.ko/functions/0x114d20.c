// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_netdev_ioctrl
// address: 0x114d20
// body: available
// range: 0x114d20-0x114da3 inclusive
// range: 0x114da8-0x114dff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_netdev_ioctrl(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  
  _mcount();
  if (param_3 - 0x89f0U < 3) {
    pcVar4 = (code *)(&ieee80211_netdev_cmd_handle_buff)[(int)(param_3 - 0x89f0U)];
    if (pcVar4 == (code *)0x0) {
      pcVar4 = ieee80211_netdev_cmd_handle_default;
    }
    uVar2 = (*pcVar4)(param_1,param_2);
  }
  else {
    if (param_3 != list_data) {
      if (DAT_002ca570 != -1) {
        iVar3 = 1;
        piVar5 = &DAT_002ca580;
        iVar1 = DAT_002ca570;
        do {
          if (param_3 == iVar1) goto LAB_00114ddc;
          iVar1 = *piVar5;
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 4;
        } while (iVar1 != -1);
      }
      return 0xffffffea;
    }
    iVar3 = 0;
LAB_00114ddc:
    printk(&DAT_002b79b0,atbm_log,(&PTR_s_SIOCSIWNAME_002ca568)[(long)iVar3 * 2],param_3);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}

