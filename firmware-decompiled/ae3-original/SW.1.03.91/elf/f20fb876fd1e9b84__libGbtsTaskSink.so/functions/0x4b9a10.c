// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtConvertHciEvent 的调用。
// rea decompile_all
// name: CsrBtDmHciHandler
// address: 0x4b9a10
// body: available
// range: 0x4b9a10-0x4b9b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtDmHciHandler(void)

{
  short *psVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  short local_a;
  short *local_8;
  
  cVar2 = CsrSchedMessageGet(&local_a,&local_8);
  psVar1 = local_8;
  if (cVar2 == '\0') {
    return;
  }
  if (local_a == 0x600) {
    if (*local_8 == -0x7ff9) {
      lVar3 = CsrBtConvertHciEvent(*(undefined8 *)(local_8 + 4));
      lVar4 = *(long *)(local_8 + 4);
      if ((*(char *)(lVar4 + 3) == 'q') && (*(char *)(lVar4 + 4) == -4)) {
        if (gn340_vendor_hci_event_cb != (code *)0x0) {
          (*gn340_vendor_hci_event_cb)(lVar4,local_8[1]);
        }
      }
      else if (lVar3 != 0) {
        dm_hci_event_handler(lVar3);
        CsrPmemFree(lVar3);
      }
    }
    else if (*local_8 == -0x7ff8) {
      cVar2 = dm_hci_l2cap_data(local_8[1],*(undefined8 *)(local_8 + 4));
      if (cVar2 == '\0') {
        CsrMblkDestroy(*(undefined8 *)(psVar1 + 4));
      }
      psVar1[4] = 0;
      psVar1[5] = 0;
      psVar1[6] = 0;
      psVar1[7] = 0;
    }
    CsrHciFreeUpstreamMessageContents(local_a,local_8);
  }
  CsrPmemFree(local_8);
  return;
}

