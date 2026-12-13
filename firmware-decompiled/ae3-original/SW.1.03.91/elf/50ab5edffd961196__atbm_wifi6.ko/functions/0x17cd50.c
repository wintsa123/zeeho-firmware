// 功能：功能未能确认；可见对 _mcount、__wake_up 的调用。
// rea decompile_all
// name: atbm_bh_resume
// address: 0x17cd50
// body: available
// range: 0x17cd50-0x17ce8b inclusive
// range: 0x17ce90-0x17ced3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_bh_resume(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  long *plVar6;
  long lVar7;
  undefined1 local_28 [40];
  
  _mcount();
  if (*(int *)(param_1 + 0x778) == 0) {
    *(undefined4 *)(param_1 + 0x760) = 3;
    __wake_up(param_1 + 0x780,3,1,0);
    if ((*(int *)(param_1 + 0x778) == 0) && (*(int *)(param_1 + 0x760) != 0)) {
      lVar4 = param_1 + 0x798;
      lVar7 = 0xfa;
      init_wait_entry(local_28,0);
      while ((prepare_to_wait_event(lVar4,local_28,2), *(int *)(param_1 + 0x778) == 0 &&
             (*(int *)(param_1 + 0x760) != 0))) {
        if (lVar7 == 0) {
          iVar2 = -0x6e;
          finish_wait(lVar4,local_28);
          goto LAB_0017cda4;
        }
        lVar7 = schedule_timeout(lVar7);
      }
      finish_wait(lVar4,local_28);
    }
    iVar2 = 0;
LAB_0017cda4:
    plVar6 = (long *)(param_1 + 0x530);
    lVar4 = *plVar6;
    iVar3 = 0;
    bVar1 = false;
    if (lVar4 == 0) goto LAB_0017cde4;
    while (!bVar1) {
      if ((*(int *)(lVar4 + 0x3b0) == 5) && (*(int *)(lVar4 + 0x330) != 0)) {
        local_28[0] = 0;
        iVar3 = wsm_request_buffer_request();
        if (iVar3 != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x17ce8c);
          (*pcVar5)();
        }
        break;
      }
      while( true ) {
        plVar6 = plVar6 + 1;
        lVar4 = *plVar6;
        iVar3 = iVar3 + 1;
        bVar1 = iVar3 == 2;
        if (lVar4 != 0) break;
LAB_0017cde4:
        if (bVar1) goto LAB_0017cde8;
      }
    }
LAB_0017cde8:
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar5 = *(code **)(*(long *)(param_1 + 0x5c0) + 0x110);
    iVar2 = 0;
    if (pcVar5 != (code *)0x0) {
      iVar2 = (*pcVar5)(*(undefined8 *)(param_1 + 0x5c8));
    }
  }
  else {
    iVar2 = -0x16;
    printk(&DAT_002c7500,atbm_log);
  }
  return iVar2;
}

