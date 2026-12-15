// 功能：功能未能确认；可见对 _mcount、wsm_release_buffer_to_fw 的调用。
// rea decompile_all
// name: atbm_bh_suspend
// address: 0x17d038
// body: available
// range: 0x17d038-0x17d15b inclusive
// range: 0x17d160-0x17d19b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_bh_suspend(long param_1)

{
  bool bVar1;
  undefined4 uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined1 auStack_28 [40];
  
  _mcount();
  if (*(int *)(param_1 + 0x778) == 0) {
    plVar6 = (long *)(param_1 + 0x530);
    lVar3 = *plVar6;
    iVar5 = 0;
    bVar1 = false;
    if (lVar3 == 0) goto LAB_0017d0a4;
    while (!bVar1) {
      if ((*(int *)(lVar3 + 0x330) != 0) && (*(int *)(lVar3 + 0x3b0) == 5)) {
        wsm_release_buffer_to_fw(lVar3 + 0x170,*(ushort *)(param_1 + 0x804) - 1);
        break;
      }
      while( true ) {
        plVar6 = plVar6 + 1;
        lVar3 = *plVar6;
        iVar5 = iVar5 + 1;
        bVar1 = iVar5 == 2;
        if (lVar3 != 0) break;
LAB_0017d0a4:
        if (bVar1) goto LAB_0017d0a8;
      }
    }
LAB_0017d0a8:
    *(undefined4 *)(param_1 + 0x760) = 1;
    __wake_up(param_1 + 0x780,3,1,0);
    if ((*(int *)(param_1 + 0x778) == 0) && (*(int *)(param_1 + 0x760) != 2)) {
      lVar3 = param_1 + 0x798;
      lVar7 = 15000;
      init_wait_entry(auStack_28,0);
      while ((prepare_to_wait_event(lVar3,auStack_28,2), *(int *)(param_1 + 0x778) == 0 &&
             (*(int *)(param_1 + 0x760) != 2))) {
        if (lVar7 == 0) {
          finish_wait(lVar3,auStack_28);
          return 0xffffff92;
        }
        lVar7 = schedule_timeout(lVar7);
      }
      finish_wait(lVar3,auStack_28);
    }
    pcVar4 = *(code **)(*(long *)(param_1 + 0x5c0) + 0x108);
    uVar2 = 0;
    if (pcVar4 != (code *)0x0) {
      uVar2 = (*pcVar4)(*(undefined8 *)(param_1 + 0x5c8));
    }
  }
  else {
    uVar2 = 0xffffffea;
    printk(&DAT_002c7540,atbm_log);
  }
  return uVar2;
}

