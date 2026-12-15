// 功能：功能未能确认；可见对 CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrInsertLocalServerChannel 的调用。
// rea decompile_all
// name: CsrBtHfgStartSdcSearch
// address: 0x3c0dcc
// body: available
// range: 0x3c0dcc-0x3c0f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgStartSdcSearch(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined2 local_2;
  
  if ((char)param_1[0x1c] != '\0') {
    return;
  }
  *(undefined2 *)((long)param_1 + 0xa4) = 0;
  *(undefined2 *)((long)param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 3) = 1;
  *(undefined4 *)((long)param_1 + 0x14) = 2;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  if ((char)param_1[4] == '\x02') {
    lVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x1108,&local_2);
  }
  else {
    uVar1 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x111e,&local_2);
    CsrBtUtilSdrInsertLocalServerChannel(uVar1,local_2,(char)param_1[5]);
    CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_2,0x311,0,0);
    CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_2,0x100,0,0);
    CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_2,9,0,0);
    lVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(uVar1,0x1108,&local_2);
  }
  if (lVar2 == 0) {
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  else {
    CsrBtUtilSdrInsertLocalServerChannel(lVar2,local_2,(char)param_1[5]);
    CsrBtUtilSdrCreateAndInsertAttribute(lVar2,local_2,0x302,0,0);
  }
  lVar3 = *param_1;
  CsrBtUtilRfcConStart
            (param_1,*(undefined8 *)(lVar3 + 0x330),lVar2,*(undefined8 *)((long)param_1 + 0x2c),
             *(undefined2 *)(lVar3 + 0x32c),0,0,0,*(undefined1 *)(lVar3 + 0x348),0);
  return;
}

