// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_001175a4
// address: 0x1175a4
// body: available
// range: 0x1175a4-0x1176fb inclusive
// range: 0x117700-0x117793 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001175a4(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  long *plVar5;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x117734);
    (*pcVar3)();
  }
  lVar1 = param_1 + 0x440;
  plVar5 = *(long **)(param_1 + 0x1238);
  if (((long *)(param_1 + 0x1238) != plVar5) && ((int)plVar5[0x18e] != 9 && (int)plVar5[0x18e] != 3)
     ) {
    do {
      plVar5 = (long *)*plVar5;
      if (plVar5 == (long *)(param_1 + 0x1238)) break;
    } while (*(int *)(plVar5 + 0x18e) != 3 && *(int *)(plVar5 + 0x18e) != 9);
  }
  if (plVar5 == (long *)0x0) {
    printk(&DAT_002b7e48,atbm_log,"ieee80211_set_wiphy_params",0xbab);
    iVar2 = -0x5f;
  }
  else if ((((param_2 >> 2 & 1) == 0) ||
           (pcVar3 = *(code **)(*(long *)(param_1 + 0x540) + 0xd0), pcVar3 == (code *)0x0)) ||
          (iVar2 = (*pcVar3)(lVar1,*(undefined4 *)(param_1 + 0x74)), iVar2 == 0)) {
    if ((param_2 >> 4 & 1) != 0) {
      pcVar3 = *(code **)(*(long *)(param_1 + 0x540) + 0x138);
      if (pcVar3 == (code *)0x0) {
        printk(&DAT_002b7e48,atbm_log,"ieee80211_set_wiphy_params",0xbbd);
        return -0x5f;
      }
      (*pcVar3)(lVar1,*(undefined1 *)(param_1 + 0x7c));
    }
    if ((((param_2 >> 3 & 1) == 0) ||
        (pcVar3 = *(code **)(*(long *)(param_1 + 0x540) + 0xd8), pcVar3 == (code *)0x0)) ||
       (iVar2 = (*pcVar3)(lVar1,plVar5 + 0x18e,*(undefined4 *)((long)plVar5 + 0xd44)), iVar2 == 0))
    {
      uVar4 = 0;
      if ((param_2 & 3) == 0) {
        pcVar3 = *(code **)(*(long *)(param_1 + 0x540) + 0x48);
      }
      else {
        uVar4 = 0x40000;
        *(undefined1 *)(plVar5 + 0x1a8) = *(undefined1 *)(param_1 + 0x70);
        *(undefined1 *)((long)plVar5 + 0xd41) = *(undefined1 *)(param_1 + 0x71);
        pcVar3 = *(code **)(*(long *)(param_1 + 0x540) + 0x48);
      }
      if (pcVar3 == (code *)0x0) {
        return 0;
      }
      (*pcVar3)(lVar1,plVar5 + 0x18e,plVar5 + 399,uVar4);
      iVar2 = 0;
    }
    else {
      printk(&DAT_002b7e48,atbm_log,"ieee80211_set_wiphy_params",0xbc7);
    }
  }
  else {
    printk(&DAT_002b7e48,atbm_log,"ieee80211_set_wiphy_params",0xbb4);
  }
  return iVar2;
}

