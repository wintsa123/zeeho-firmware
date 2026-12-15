// 功能：功能未能确认；可见对 _mcount、ieee80211_csa_busy 的调用。
// rea decompile_all
// name: ieee80211_start_next_roc
// address: 0x14bbb8
// body: available
// range: 0x14bbb8-0x14bc5b inclusive
// range: 0x14bc60-0x14bc77 inclusive
// range: 0x14bc80-0x14bc9b inclusive
// range: 0x14bca0-0x14bcff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_start_next_roc(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  
  _mcount();
  iVar1 = ieee80211_csa_busy(param_1);
  if (iVar1 == 0) {
    if (param_1 + 0x1458 == *(long *)(param_1 + 0x1458)) {
      iVar1 = ieee80211_work_busy(param_1);
      if (iVar1 != 0) {
        ieee80211_queue_work(param_1,param_1 + 0x178);
      }
      ieee80211_run_pending_scan(param_1);
      __ieee80211_recalc_idle(param_1);
    }
    else {
      lVar5 = *(long *)(param_1 + 0x1458);
      if (*(char *)(lVar5 + 0x90) == '\0') {
        pcVar4 = *(code **)(*(long *)(param_1 + 0x100) + 0x168);
        if (pcVar4 == (code *)0x0) {
          uVar2 = round_jiffies_relative(0x7d);
          ieee80211_queue_delayed_work(param_1,lVar5 + 0x20,uVar2);
        }
        else {
          lVar3 = *(long *)(lVar5 + 0xc0);
          iVar1 = *(int *)(lVar5 + 0xa8);
          if (iVar1 == 0) {
            iVar1 = 10;
          }
          if (lVar3 == 0) {
            lVar3 = *(long *)(lVar5 + 0xb8);
          }
          iVar1 = (*pcVar4)(param_1,*(long *)(lVar5 + 0x80) + 0xc70,*(undefined8 *)(lVar5 + 0x88),0,
                            iVar1,lVar3);
          *(undefined1 *)(lVar5 + 0x90) = 1;
          if (iVar1 == 0) {
            *(undefined8 *)(param_1 + 0x14c0) = *(undefined8 *)(lVar5 + 0x88);
          }
          else {
            printk(&DAT_002bf728,atbm_log);
            lVar3 = *(long *)(lVar5 + 0xc0);
            if (lVar3 == 0) {
              lVar3 = *(long *)(lVar5 + 0xb8);
            }
            *(long *)(param_1 + 0x14c8) = lVar3;
            ieee80211_queue_work(param_1,param_1 + 0x1488);
          }
        }
      }
      else if (DAT_002d09a3 == '\0') {
        DAT_002d09a3 = 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x14bc78);
        (*pcVar4)();
      }
    }
  }
  return;
}

