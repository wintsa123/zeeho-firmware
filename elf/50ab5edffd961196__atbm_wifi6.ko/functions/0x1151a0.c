// 功能：功能未能确认；可见对 _mcount、ieee80211_free_keys 的调用。
// rea decompile_all
// name: FUN_001151a0
// address: 0x1151a0
// body: available
// range: 0x1151a0-0x11524b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001151a0(long param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  
  plVar6 = (long *)(param_1 + 0xaa8);
  _mcount();
  uVar7 = *(undefined8 *)(param_1 + 0x9e0);
  ieee80211_free_keys(param_1 + 0x880);
  do {
    plVar5 = (long *)*plVar6;
    if (plVar6 != plVar5 && plVar5 != (long *)0x0) {
      do {
        *(int *)(plVar6 + 2) = (int)plVar6[2] + -1;
        lVar1 = *plVar5;
        plVar2 = (long *)plVar5[1];
        *plVar5 = 0;
        plVar5[1] = 0;
        *(long **)(lVar1 + 8) = plVar2;
        *plVar2 = lVar1;
        kfree_skb(plVar5);
        plVar5 = (long *)*plVar6;
      } while (plVar6 != plVar5 && plVar5 != (long *)0x0);
    }
    plVar6 = plVar6 + 9;
  } while ((long *)(param_1 + 0xbc8) != plVar6);
  *(undefined4 *)(param_1 + 0xbb0) = 0;
  iVar4 = sta_info_flush(uVar7,param_1 + 0x880);
  if (iVar4 != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11524c);
    (*pcVar3)();
  }
  return;
}

