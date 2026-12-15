// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrHciRestoreSavedMessages 的调用。
// rea decompile_all
// name: CsrHciHandler
// address: 0x50e768
// body: available
// range: 0x50e768-0x50e873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrHciHandler(undefined8 *param_1)

{
  char cVar1;
  ushort *puVar2;
  byte *pbVar3;
  short local_2;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3[0x28] == 0) {
    CsrSchedMessageGet(&local_2,pbVar3 + 0x30);
    if (local_2 == 0x600) goto LAB_0050e7ec;
LAB_0050e7b0:
    if (local_2 == 0x604) {
      puVar2 = *(ushort **)(pbVar3 + 0x30);
      if (*puVar2 == 0x8000) {
        CsrHciRestoreSavedMessages(pbVar3);
        puVar2 = *(ushort **)(pbVar3 + 0x30);
      }
      goto LAB_0050e7bc;
    }
  }
  else {
    cVar1 = CsrMessageQueuePop(pbVar3 + 0x20,&local_2,pbVar3 + 0x30);
    if (cVar1 == '\0') {
      pbVar3[0x28] = 0;
      CsrSchedMessageGet(&local_2,pbVar3 + 0x30);
    }
    if (local_2 != 0x600) goto LAB_0050e7b0;
LAB_0050e7ec:
    puVar2 = *(ushort **)(pbVar3 + 0x30);
    if ((puVar2 == (ushort *)0x0) || (2 < *pbVar3)) goto LAB_0050e7bc;
    if (0xb < *puVar2) goto LAB_0050e7bc;
    if ((code *)(&PTR_CsrHciRegisterEventHandlerReqHandler_006eac40)
                [(ulong)*pbVar3 * 0xb + (long)(int)(uint)*puVar2] == (code *)0x0) goto LAB_0050e7bc;
    (*(code *)(&PTR_CsrHciRegisterEventHandlerReqHandler_006eac40)
              [(ulong)*pbVar3 * 0xb + (long)(int)(uint)*puVar2])(pbVar3);
  }
  puVar2 = *(ushort **)(pbVar3 + 0x30);
LAB_0050e7bc:
  CsrPmemFree(puVar2);
  pbVar3[0x30] = 0;
  pbVar3[0x31] = 0;
  pbVar3[0x32] = 0;
  pbVar3[0x33] = 0;
  pbVar3[0x34] = 0;
  pbVar3[0x35] = 0;
  pbVar3[0x36] = 0;
  pbVar3[0x37] = 0;
  return;
}

