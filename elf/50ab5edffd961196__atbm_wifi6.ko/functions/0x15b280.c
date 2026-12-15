// 功能：功能未能确认；可见对 _mcount、ieee80211_remain_on_channel_expired 的调用。
// rea decompile_all
// name: atbm_rem_chan_timeout
// address: 0x15b280
// body: available
// range: 0x15b280-0x15b2bb inclusive
// range: 0x15b2c0-0x15b37b inclusive
// range: 0x15b388-0x15b38b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_rem_chan_timeout(long param_1)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  
  _mcount();
  if (*(int *)(param_1 + 0x60) == 0) {
    return;
  }
  ieee80211_remain_on_channel_expired
            (*(undefined8 *)(param_1 + -0x6d8),*(undefined8 *)(param_1 + 0x80));
  mutex_lock(param_1 + -0x658);
  iVar3 = *(int *)(param_1 + 0x78);
  if (iVar3 == -1 || 2 < iVar3) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x15b37c);
    (*pcVar2)();
  }
  lVar4 = *(long *)(param_1 + (long)iVar3 * 8 + -0x6c0);
  lVar1 = lVar4 + 0x170;
  if (lVar4 == 0) {
    lVar1 = 0;
  }
  if (((*(long *)(param_1 + -0x480) != 0) && (*(int *)(param_1 + -0x478) != 1)) &&
     (*(int *)(param_1 + -0x5cc) != 0)) {
    iVar3 = __atbm_flush(param_1 + -0xbf0,0);
    if (iVar3 != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x15b38c);
      (*pcVar2)();
    }
    wsm_unlock_tx(param_1 + -0xbf0);
    atbm_disable_listening(lVar1);
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  mutex_unlock(param_1 + -0x658);
  up(param_1 + -0x240);
  return;
}

