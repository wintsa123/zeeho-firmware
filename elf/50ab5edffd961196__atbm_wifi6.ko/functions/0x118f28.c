// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00118f28
// address: 0x118f28
// body: available
// range: 0x118f28-0x118f7b inclusive
// range: 0x118f80-0x11901b inclusive
// range: 0x119020-0x1190fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00118f28(long param_1,undefined8 param_2,undefined8 param_3,int param_4,uint *param_5,
                 undefined8 param_6)

{
  long *plVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long *plVar5;
  byte bVar6;
  long lVar7;
  long local_8;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x119084);
    (*pcVar3)();
  }
  plVar5 = *(long **)(param_1 + 0x1238);
  plVar1 = (long *)(param_1 + 0x1238);
  if (plVar1 == plVar5) {
    printk(&DAT_002b7fb8,atbm_log,param_4,0,param_5);
  }
  else {
    bVar6 = 0;
    do {
      while (((int)plVar5[0x18e] != 6 || ((*(uint *)(plVar5 + 0x90) >> 5 & 1) == 0))) {
        plVar5 = (long *)*plVar5;
        bVar6 = bVar6 + 1;
        if (plVar5 == plVar1) goto LAB_00118fb4;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != plVar1);
LAB_00118fb4:
    printk(&DAT_002b7fb8,atbm_log,param_4,bVar6,param_5);
    if (1 < bVar6) {
      if (param_4 != 6) {
        printk(&DAT_002b7fe8,atbm_log,param_4);
        return -0xc;
      }
      if ((param_5 == (uint *)0x0) || ((*param_5 >> 5 & 1) == 0)) {
        printk(&DAT_002b8010,atbm_log);
        return -0xc;
      }
    }
  }
  if (*(int *)(param_1 + 0x688) == 0) {
    iVar4 = ieee80211_if_add(param_1 + 0x440,param_2,&local_8,param_4,param_6);
    lVar7 = (long)iVar4;
    if (iVar4 == 0) {
      if ((param_4 == 6 && param_5 != (uint *)0x0) &&
         (uVar2 = *param_5, *(uint *)(local_8 + 0xd00) = uVar2, (uVar2 >> 5 & 1) != 0)) {
        *(undefined2 *)(*(long *)(local_8 + 0x9d8) + 0x244) = 0x323;
      }
      if (local_8 != 0) {
        return *(long *)(local_8 + 0x300);
      }
      lVar7 = 0;
    }
  }
  else {
    lVar7 = -0xc;
    if (*(long *)(param_1 + 0x690) != 0) {
      printk(&DAT_002b8038,atbm_log,*(long *)(param_1 + 0x690) + 0x180);
    }
  }
  return lVar7;
}

