// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_mgd_deauth
// address: 0x10db48
// body: available
// range: 0x10db48-0x10dc33 inclusive
// range: 0x10dc38-0x10dd63 inclusive
// range: 0x10dd68-0x10dd73 inclusive
// range: 0x10dd78-0x10dd7b inclusive
// range: 0x10dd80-0x10dd83 inclusive
// range: 0x10dd88-0x10dd8b inclusive
// range: 0x10dd90-0x10dd93 inclusive
// range: 0x10dd98-0x10de07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_mgd_deauth(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  short local_8;
  short sStack_6;
  short local_4;
  
  _mcount();
  bVar2 = *(byte *)((long)param_2 + 0x1a);
  lVar5 = *(long *)(param_1 + 0x160);
  if (param_2 == (undefined8 *)0x0) {
    mutex_lock(param_1 + 0x58);
  }
  mutex_lock(param_1 + 0x538);
  local_8 = (short)*(undefined4 *)*param_2;
  uVar1 = *(undefined4 *)((long)*param_2 + 2);
  sStack_6 = (short)uVar1;
  local_4 = (short)((uint)uVar1 >> 0x10);
  ieee80211_work_purge(param_1,&local_8,0x1a,1);
  lVar4 = *(long *)(param_1 + 0x560);
  if ((lVar4 == 0) ||
     ((local_8 != *(short *)(lVar4 + 0x38) || *(short *)(lVar4 + 0x3a) != sStack_6) ||
      *(short *)(lVar4 + 0x3c) != local_4)) {
    lVar4 = *(long *)(param_1 + 0x500);
    if ((lVar4 != 0) &&
       ((*(short *)(lVar4 + 0x1c) == local_8 && *(short *)(lVar4 + 0x1e) == sStack_6) &&
        *(short *)(lVar4 + 0x20) == local_4)) {
      printk(&DAT_002b6c50,atbm_log,"ieee80211_mgd_deauth");
      FUN_0010af98(param_1,*(undefined8 *)(param_1 + 0x500));
      del_timer_sync(param_1 + 0x480);
      *(undefined4 *)(param_1 + 0x4f0) = 0;
      *(undefined8 *)(param_1 + 0x530) = 0;
      *(undefined4 *)(param_1 + 0x570) = 0;
      *(undefined4 *)(param_1 + 0x574) = 0;
    }
    lVar4 = *(long *)(param_1 + 0x508);
    if ((lVar4 != 0) &&
       ((*(short *)(lVar4 + 0x3a) == local_8 && *(short *)(lVar4 + 0x3c) == sStack_6) &&
        *(short *)(lVar4 + 0x3e) == local_4)) {
      printk(&DAT_002b6c68,atbm_log,"ieee80211_mgd_deauth");
      FUN_0010b010(param_1,*(undefined8 *)(param_1 + 0x508));
      del_timer_sync(param_1 + 0x480);
      *(undefined4 *)(param_1 + 0x4f0) = 0;
      *(undefined8 *)(param_1 + 0x530) = 0;
      *(undefined4 *)(param_1 + 0x570) = 0;
      *(undefined4 *)(param_1 + 0x574) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x4f0) != 0xc) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10dd84);
      (*pcVar3)();
    }
    if (*(long *)(param_1 + 0x530) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10dd8c);
      (*pcVar3)();
    }
    if (*(long *)(param_1 + 0x500) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10dd94);
      (*pcVar3)();
    }
    if (*(long *)(param_1 + 0x508) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10dd7c);
      (*pcVar3)();
    }
    FUN_0010c348(param_1,0,1);
  }
  printk(&DAT_002b6c80,atbm_log,param_1 + 0x180,&local_8,*(undefined2 *)(param_2 + 3));
  FUN_0010b058(param_1,&local_8,0xc0,*(undefined2 *)(param_2 + 3),bVar2 ^ 1);
  sta_info_flush(lVar5,param_1);
  mutex_lock(lVar5 + 0xe58);
  ieee80211_recalc_idle(lVar5);
  mutex_unlock(lVar5 + 0xe58);
  mutex_unlock(param_1 + 0x538);
  if (param_2 == (undefined8 *)0x0) {
    mutex_unlock(param_1 + 0x58);
    return 0;
  }
  return 0;
}

