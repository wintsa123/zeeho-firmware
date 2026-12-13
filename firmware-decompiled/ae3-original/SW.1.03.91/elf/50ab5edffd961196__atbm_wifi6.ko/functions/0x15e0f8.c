// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: atbm_suspend_resume
// address: 0x15e0f8
// body: available
// range: 0x15e0f8-0x15e153 inclusive
// range: 0x15e158-0x15e193 inclusive
// range: 0x15e198-0x15e1bb inclusive
// range: 0x15e1c0-0x15e233 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_suspend_resume(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  
  lVar1 = param_1 + 0x674;
  _mcount();
  lVar5 = *(long *)(param_1 + 0x730);
  if (*(char *)((long)param_2 + 5) == '\0') {
    _raw_spin_lock_bh(lVar1);
    if (*param_2 < 0x11) {
      FUN_0015b638(param_1,*(byte *)(param_2 + 1) ^ 1);
      _raw_spin_unlock_bh(lVar1);
      cVar3 = (char)param_2[1];
    }
    else {
      _raw_spin_unlock_bh(lVar1);
      cVar3 = (char)param_2[1];
    }
    if (cVar3 == '\0') {
      atbm_bh_wakeup(lVar5);
      return;
    }
  }
  else {
    _raw_spin_lock_bh(lVar1);
    if ((char)param_2[1] == '\0') {
      iVar4 = (*(int *)(param_1 + 0x104) + 0x14) * *(int *)(param_1 + 0x24c) * 0xfa;
      iVar2 = iVar4 + 0x3ff;
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
      atbm_pm_stay_awake(lVar5 + 0x630,(long)(iVar2 >> 10));
      if ((*(char *)(param_1 + 0x670) != '\0') && (*(char *)(param_1 + 0x678) != '\0')) {
        *(undefined1 *)(param_1 + 0x679) = 1;
        atbm_bh_wakeup(lVar5);
        _raw_spin_unlock_bh(lVar1);
        del_timer_sync(param_1 + 0x6e0);
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x679) = 0;
    _raw_spin_unlock_bh(lVar1);
  }
  return;
}

