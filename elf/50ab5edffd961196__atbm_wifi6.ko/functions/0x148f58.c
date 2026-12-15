// 功能：功能未能确认；可见对 _mcount、skb_push 的调用。
// rea decompile_all
// name: ieee80211_ble_bluez_send_frame
// address: 0x148f58
// body: available
// range: 0x148f58-0x149033 inclusive
// range: 0x149038-0x14905b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_ble_bluez_send_frame(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  
  _mcount();
  if ((*(long *)(param_1 + 0xcf0) != 0) &&
     (lVar7 = *(long *)(*(long *)(param_1 + 0xcf0) + 0x18), lVar7 != 0)) {
    cVar2 = *(char *)(param_2 + 0x28);
    if (cVar2 == '\x02') {
      *(int *)(param_1 + 0xc18) = *(int *)(param_1 + 0xc18) + 1;
    }
    else if (cVar2 == '\x03') {
      *(int *)(param_1 + 0xc20) = *(int *)(param_1 + 0xc20) + 1;
    }
    else if (cVar2 == '\x01') {
      *(int *)(param_1 + 0xc10) = *(int *)(param_1 + 0xc10) + 1;
    }
    puVar5 = (undefined1 *)skb_push(param_2,1);
    *puVar5 = *(undefined1 *)(param_2 + 0x28);
    lVar6 = __netdev_alloc_skb(0,*(int *)(param_2 + 0x78) + 0xc0,0x2080020);
    if (lVar6 != 0) {
      lVar1 = *(long *)(lVar6 + 200) + 0xc0;
      *(long *)(*(long *)(lVar6 + 200) + 0x80) = lVar6;
      if (lVar1 != 0) {
        iVar4 = skb_copy_bits(param_2,0,lVar1,*(undefined4 *)(param_2 + 0x78));
        if (iVar4 != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x14905c);
          (*pcVar3)();
        }
        FUN_00148e88(lVar7,lVar1,*(undefined4 *)(param_2 + 0x78));
      }
    }
  }
  kfree_skb(param_2);
  return 0;
}

