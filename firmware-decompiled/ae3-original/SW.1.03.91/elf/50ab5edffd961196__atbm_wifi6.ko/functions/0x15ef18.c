// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: atbm_scan_timeout
// address: 0x15ef18
// body: available
// range: 0x15ef18-0x15f0a7 inclusive
// range: 0x15f0b8-0x15f0db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_scan_timeout(long param_1)

{
  long lVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = param_1 + -0x9c8;
  _mcount();
  if (*(char *)(param_1 + 0x954) == '\0') {
    lVar1 = param_1 + -0x430;
    mutex_lock(lVar1);
    piVar2 = (int *)(param_1 + 0xb8);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar8 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar8 != 0) {
      if (*(int *)(param_1 + 0xb4) < 1) {
        if (*(int *)(param_1 + 0xb4) == 0) {
          printk(&DAT_002c13c0,atbm_log);
          *(undefined4 *)(param_1 + 0xb4) = 0xffffff92;
          iVar8 = wsm_stop_scan(lVar10,*(char *)(param_1 + 0xbc) != '\0');
          if (iVar8 != 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0x15f0a8);
            (*pcVar7)();
          }
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xb4) = 0;
      }
      mutex_unlock(lVar1);
      puVar3 = (undefined4 *)(param_1 + -0x1c8);
      Hint_Prefetch(puVar3,2,0,1);
      do {
        uVar4 = *puVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar6) {
          *puVar3 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      *(undefined1 *)(param_1 + 0xc4) = 0;
      *(undefined8 *)(param_1 + 0x60) = 0;
      wsm_unlock_tx(lVar10,uVar4);
      ieee80211_scan_completed(*(undefined8 *)(param_1 + -0x4b0),*(int *)(param_1 + 0xb4) != 0);
      up(param_1 + -0x18);
      atbm_pm_stay_awake_unlock(param_1 + -0x398);
      mutex_lock(lVar1);
    }
    mutex_unlock(lVar1);
    return;
  }
  if (2 < *(byte *)(param_1 + 0xbc)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x15f0dc);
    (*pcVar7)();
  }
  lVar9 = *(long *)(param_1 + (long)(int)(uint)*(byte *)(param_1 + 0xbc) * 8 + -0x498);
  lVar1 = lVar9 + 0x170;
  if (lVar9 == 0) {
    lVar1 = 0;
  }
  if (*(char *)(param_1 + 0x955) == '\0') {
    wsm_start_scan_etf(lVar10,*(undefined8 *)(lVar1 + 0x728));
    return;
  }
  *(undefined1 *)(param_1 + 0x954) = 0;
  *(undefined1 *)(param_1 + 0x955) = 0;
  if ((*(char *)(param_1 + 0x956) != '\0') && (*(long *)(param_1 + -0x468) != 0)) {
    queue_work_on(4,*(long *)(param_1 + -0x468),param_1 + 0x958);
  }
  return;
}

