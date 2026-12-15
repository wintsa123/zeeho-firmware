// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: wsm_force_free_tx
// address: 0x151890
// body: available
// range: 0x151890-0x1518e3 inclusive
// range: 0x1518e8-0x151a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void wsm_force_free_tx(long param_1,long param_2)

{
  long lVar1;
  ushort uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_10 [8];
  long local_8;
  
  _mcount();
  if ((param_2 != 0) && (uVar2 = *(ushort *)(param_2 + 0x1e) & 0x3f, uVar2 != 2)) {
    if (uVar2 != 4) {
      printk(&DAT_002c01a8,atbm_log);
      wsm_release_tx_buffer(param_1,1);
      _raw_spin_lock_bh(param_1 + 0x8f8);
      if (*(short *)(param_1 + 0x924) != -1) {
        *(undefined2 *)(param_1 + 0x924) = 0xffff;
        *(undefined4 *)(param_1 + 0x8fc) = 1;
        *(undefined4 *)(param_1 + 0x920) = 0xffffffff;
        *(undefined8 *)(param_1 + 0x908) = 0;
        *(undefined8 *)(param_1 + 0x918) = 0;
        __wake_up(param_1 + 0x930,3,1,0);
      }
      _raw_spin_unlock_bh(param_1 + 0x8f8);
      return;
    }
    if ((*(uint *)(param_2 + 0x34) >> 8 & 1) != 0) {
      printk(&DAT_002c0158,atbm_log);
      uVar4 = *(uint *)(param_2 + 0x20) >> 0x10 & 0xf;
      if (3 < uVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1519e4);
        (*pcVar3)();
      }
      lVar1 = param_1 + (long)(int)uVar4 * 0x130 + 8;
      if (lVar1 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x151a18);
        (*pcVar3)();
      }
      iVar5 = atbm_queue_get_skb(lVar1,*(uint *)(param_2 + 0x20),auStack_10,&local_8);
      if (iVar5 == 0) {
        wsm_release_vif_tx_buffer(param_1,*(undefined1 *)(local_8 + 5),1);
        atbm_queue_remove(lVar1,*(undefined4 *)(param_2 + 0x20));
      }
      else {
        printk(&DAT_002c0180,atbm_log,*(undefined4 *)(param_1 + 0x7d8),
               *(undefined4 *)(param_1 + 0x7f0),*(undefined4 *)(param_1 + 0x7f4));
        wsm_release_vif_tx_buffer(param_1,*(uint *)(param_2 + 0x20) >> 0x14 & 7,1);
      }
      wsm_release_tx_buffer(param_1,1);
    }
  }
  return;
}

