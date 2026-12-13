// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtGattResetPrivateCentralTimer 的调用。
// rea decompile_all
// name: CsrBtGattDeinit
// address: 0x584788
// body: available
// range: 0x584788-0x58494f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattDeinit(long *param_1)

{
  char cVar1;
  long lVar2;
  ushort local_2;
  
  lVar2 = *param_1;
  local_2 = 0;
  cVar1 = CsrSchedMessageGet(&local_2,lVar2 + 0x18);
  do {
    if (cVar1 == '\0') {
      CsrBtGattResetPrivateCentralTimer(lVar2);
      CsrCmnListDeinit(lVar2 + 0x20);
      CsrCmnListDeinit(lVar2 + 0x48);
      CsrCmnListDeinit(lVar2 + 0xe8);
      CsrCmnListDeinit(lVar2 + 0x70);
      CsrCmnListDeinit(lVar2 + 0x98);
      CsrCmnListDeinit(lVar2 + 0xc0);
      CsrBtUtilSdcRfcDeinit(lVar2 + 0x110);
      CsrPmemFree(*(undefined8 *)(lVar2 + 0x10));
      CsrPmemFree(lVar2);
      *param_1 = 0;
      return;
    }
    if (local_2 == 0x102) {
      CsrBtScFreeUpstreamMessageContents(0x102,*(undefined8 *)(lVar2 + 0x18));
      CsrPmemFree(*(undefined8 *)(lVar2 + 0x18));
    }
    else if (local_2 < 0x103) {
      if (local_2 == 4) {
        dm_free_upstream_primitive(*(undefined8 *)(lVar2 + 0x18));
        *(undefined8 *)(lVar2 + 0x18) = 0;
        CsrPmemFree(0);
      }
      else if (local_2 == 0x12) {
        attlib_free(*(undefined8 *)(lVar2 + 0x18));
        *(undefined8 *)(lVar2 + 0x18) = 0;
        CsrPmemFree(0);
      }
      else {
LAB_00584800:
        CsrStateEventExceptionWithInfo
                  ("GATT deinit - unknown event class",local_2,0,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                   ,0xf6);
        CsrPmemFree(*(undefined8 *)(lVar2 + 0x18));
      }
    }
    else if (local_2 == 0x11e) {
      CsrBtSdFreeUpstreamMessageContents(0x11e,*(undefined8 *)(lVar2 + 0x18));
      CsrBtSdPrivateFreeUpstreamMessageContents(0x11e,*(undefined8 *)(lVar2 + 0x18));
      CsrPmemFree(*(undefined8 *)(lVar2 + 0x18));
    }
    else if (local_2 == 0x131) {
      CsrBtGattFreeDownstreamMessageContents(0x131,*(undefined8 *)(lVar2 + 0x18));
      CsrPmemFree(*(undefined8 *)(lVar2 + 0x18));
    }
    else {
      if (local_2 != 0x104) goto LAB_00584800;
      CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined8 *)(lVar2 + 0x18));
      CsrPmemFree(*(undefined8 *)(lVar2 + 0x18));
    }
    cVar1 = CsrSchedMessageGet(&local_2,lVar2 + 0x18);
  } while( true );
}

