// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00117c60
// address: 0x117c60
// body: available
// range: 0x117c60-0x117d2b inclusive
// range: 0x117d30-0x117d83 inclusive
// range: 0x117d88-0x117dc3 inclusive
// range: 0x117dc8-0x117ebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00117c60(long param_1,long param_2,char param_3)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  
  lVar1 = param_1 + 0xe58;
  _mcount();
  mutex_lock(lVar1);
  lVar7 = *(long *)(param_1 + 0xf28);
  if ((lVar7 != 0) && (*(long *)(param_1 + 0xf30) != 0)) {
    if (param_3 == '\0') {
      lVar5 = *(long *)(lVar7 + 0xb8);
    }
    else {
      lVar5 = *(long *)(lVar7 + 0xc0);
    }
    if (param_2 == lVar5) {
      *(undefined8 *)(param_1 + 0xf28) = 0;
      *(undefined8 *)(param_1 + 0xf30) = 0;
      mutex_unlock(lVar1);
      ieee80211_roc_notify_destroy(lVar7);
      return 0;
    }
  }
  plVar9 = *(long **)(param_1 + 0x1458);
  plVar8 = (long *)*plVar9;
  if ((long *)(param_1 + 0x1458) != plVar9) {
    while( true ) {
      plVar6 = plVar8;
      plVar8 = (long *)plVar9[2];
      plVar2 = (long *)*plVar8;
      while (plVar8 != plVar9 + 2) {
        if (param_3 == '\0') {
          lVar7 = plVar8[0x17];
        }
        else {
          lVar7 = plVar8[0x18];
        }
        if (param_2 == lVar7) {
          lVar7 = *plVar8;
          plVar9 = (long *)plVar8[1];
          *(long **)(lVar7 + 8) = plVar9;
          *plVar9 = lVar7;
          *plVar8 = -0x2152ffffffffff00;
          plVar8[1] = (long)&DAT_dead000000000200;
          mutex_unlock(lVar1);
          ieee80211_roc_notify_destroy(plVar8);
          return 0;
        }
        plVar8 = plVar2;
        plVar2 = (long *)*plVar2;
      }
      if (param_3 == '\0') {
        lVar7 = plVar9[0x17];
      }
      else {
        lVar7 = plVar9[0x18];
      }
      if (param_2 == lVar7) break;
      if (plVar6 == (long *)(param_1 + 0x1458)) goto LAB_00117ea0;
      plVar8 = (long *)*plVar6;
      plVar9 = plVar6;
    }
    if (plVar9 != (long *)0x0) {
      if (*(long *)(*(long *)(param_1 + 0x100) + 0x168) == 0) {
        *(undefined1 *)((long)plVar9 + 0x91) = 1;
        ieee80211_queue_delayed_work(param_1,plVar9 + 4,0);
        mutex_unlock(lVar1);
        flush_delayed_work(plVar9 + 4);
        return 0;
      }
      if ((char)plVar9[0x12] != '\0') {
        iVar4 = (**(code **)(*(long *)(param_1 + 0x100) + 0x170))(param_1);
        if (iVar4 != 0) {
          if (DAT_002d099e == '\0') {
            DAT_002d099e = 1;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x117ebc);
            (*pcVar3)();
          }
          mutex_unlock(lVar1);
          return iVar4;
        }
        *(undefined8 *)(param_1 + 0x14c0) = 0;
      }
      lVar7 = *plVar9;
      plVar8 = (long *)plVar9[1];
      *(long **)(lVar7 + 8) = plVar8;
      *plVar8 = lVar7;
      *plVar9 = -0x2152ffffffffff00;
      plVar9[1] = (long)&DAT_dead000000000200;
      if ((char)plVar9[0x12] != '\0') {
        ieee80211_start_next_roc(param_1);
      }
      mutex_unlock(lVar1);
      ieee80211_roc_notify_destroy(plVar9);
      return 0;
    }
  }
LAB_00117ea0:
  mutex_unlock(lVar1);
  return -2;
}

