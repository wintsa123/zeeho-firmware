// 功能：功能未能确认；可见对 _mcount、cancel_work_sync 的调用。
// rea decompile_all
// name: ieee80211_conn_purge
// address: 0x111510
// body: available
// range: 0x111510-0x111613 inclusive
// range: 0x111618-0x11162f inclusive
// range: 0x111634-0x111637 inclusive
// range: 0x11163c-0x111647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_conn_purge(long param_1)

{
  code *pcVar1;
  char *pcVar2;
  
  _mcount();
  if (*(int *)(param_1 + 0xc70) == 2) {
    cancel_work_sync(param_1 + 0x4d0);
    synchronize_rcu();
    mutex_lock(param_1 + 0x58);
    mutex_lock(param_1 + 0x538);
    if (*(uint *)(param_1 + 0x4f0) < 0xd) {
      pcVar2 = (&PTR_DAT_0017ee68)[*(uint *)(param_1 + 0x4f0)];
    }
    else {
      pcVar2 = "UNKOWN";
    }
    printk(&DAT_002b6e38,atbm_log,"ieee80211_conn_purge",pcVar2);
    if (*(int *)(param_1 + 0x4f0) != 0) {
      if (*(int *)(param_1 + 0x4f0) != 0xb) {
        if (*(long *)(param_1 + 0x500) == 0) {
          if (*(long *)(param_1 + 0x508) == 0) {
            *(undefined4 *)(param_1 + 0x4f0) = 0xb;
          }
          else {
            *(undefined4 *)(param_1 + 0x4f0) = 9;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x4f0) = 5;
        }
      }
      FUN_00110108(param_1,0);
      if (*(int *)(param_1 + 0x4f0) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111614);
        (*pcVar1)();
      }
    }
    if (*(long *)(param_1 + 0x500) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111638);
      (*pcVar1)();
    }
    if (*(long *)(param_1 + 0x508) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111630);
      (*pcVar1)();
    }
    del_timer_sync(param_1 + 0x480);
    mutex_unlock(param_1 + 0x538);
    mutex_unlock(param_1 + 0x58);
    flush_work(param_1 + 0x3e0);
  }
  return;
}

