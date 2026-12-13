// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrSchedMessageGet 的调用。
// rea decompile_all
// name: CsrBtScDeinit
// address: 0x3d35ac
// body: available
// range: 0x3d35ac-0x3d3757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScDeinit(long *param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ushort local_a;
  undefined8 local_8;
  
  lVar4 = *param_1;
  local_a = 0;
  local_8 = 0;
LAB_003d3618:
  while ((cVar1 = CsrMessageQueuePop(lVar4 + 0x28,&local_a,&local_8), cVar1 != '\x01' &&
         (cVar1 = CsrMessageQueuePop(lVar4 + 0x30,&local_a,&local_8), cVar1 != '\x01'))) {
    cVar1 = CsrSchedMessageGet(&local_a,&local_8);
    if (cVar1 == '\x01') break;
    if (cVar1 == '\0') {
      CsrBtScStopBondTimer(lVar4);
      CsrBtScStopBondableTimer(lVar4);
      lVar2 = *(long *)(lVar4 + 0x40);
      while (lVar2 != 0) {
        lVar2 = *(long *)(lVar2 + 8);
        CsrPmemFree();
      }
      lVar2 = *(long *)(lVar4 + 0x48);
      while (lVar2 != 0) {
        lVar2 = *(long *)(lVar2 + 8);
        CsrPmemFree();
      }
      CsrPmemFree(*(undefined8 *)(lVar4 + 0x168));
      CsrPmemFree(*(undefined8 *)(lVar4 + 0x170));
      CsrPmemFree(*(undefined8 *)(lVar4 + 0x178));
      plVar3 = *(long **)(lVar4 + 0x1e8);
      while (plVar3 != (long *)0x0) {
        plVar3 = (long *)*plVar3;
        CsrPmemFree();
        *(long **)(lVar4 + 0x1e8) = plVar3;
      }
      CsrPmemFree(lVar4);
      return;
    }
  }
  if (local_a == 0x104) {
    CsrBtCmFreeUpstreamMessageContents(0x104,local_8);
    CsrPmemFree(local_8);
    goto LAB_003d3618;
  }
  if (local_a < 0x105) {
    if (local_a == 4) {
      dm_free_upstream_primitive(local_8);
      local_8 = 0;
      CsrPmemFree(0);
      goto LAB_003d3618;
    }
  }
  else {
    if (local_a == 0x11e) {
      CsrBtSdFreeUpstreamMessageContents(0x11e,local_8);
      CsrBtSdPrivateFreeUpstreamMessageContents(local_a,local_8);
      CsrPmemFree(local_8);
      goto LAB_003d3618;
    }
    if (local_a == 0x131) {
      CsrBtGattFreeUpstreamMessageContents(0x131,local_8);
      CsrBtGattPrivateFreeUpstreamMessageContents(local_a,local_8);
    }
  }
  CsrPmemFree(local_8);
  goto LAB_003d3618;
}

