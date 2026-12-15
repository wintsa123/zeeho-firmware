// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrBtAvFreeDownstreamMessageContents 的调用。
// rea decompile_all
// name: CsrBtAvDeinit
// address: 0x390dd8
// body: available
// range: 0x390dd8-0x390f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvDeinit(long *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  short local_a;
  undefined8 local_8;
  
  lVar4 = *param_1;
  local_8 = 0;
  local_a = 0;
  cVar1 = CsrMessageQueuePop(lVar4 + 0xe08,&local_a,&local_8);
  if (cVar1 == '\0') goto LAB_00390e88;
  do {
    do {
      if (local_a == 0x11a) {
        CsrBtAvFreeDownstreamMessageContents(0x11a,local_8);
      }
      else if (local_a != -1) {
        if (local_a == 0x104) {
          CsrBtCmFreeUpstreamMessageContents(0x104,local_8);
        }
        else {
          CsrStateEventExceptionWithInfo
                    (&DAT_005dda90,local_a,0,0,
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/av/code/csr_bt_av_main.c"
                     ,0x199);
        }
      }
      CsrPmemFree(local_8);
      cVar1 = CsrMessageQueuePop(lVar4 + 0xe08,&local_a,&local_8);
    } while (cVar1 != '\0');
LAB_00390e88:
    cVar1 = CsrSchedMessageGet(&local_a,&local_8);
  } while (cVar1 != '\0');
  piVar2 = (int *)(lVar4 + 800);
  iVar3 = 0;
  do {
    if (*piVar2 != 0) {
      piVar2[2] = 0;
      *piVar2 = 0;
      piVar2[1] = -1;
      CsrBtAvClearStream(lVar4,iVar3);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 0xd4;
  } while (iVar3 != 4);
  CsrBtAvClearConnection(lVar4,0);
  CsrBtAvClearConnection(lVar4,1);
  if (*(long *)(lVar4 + 0xe00) != 0) {
    CsrBtUtilSdcRfcDeinit(lVar4 + 0xe00);
  }
  CsrPmemFree(lVar4);
  return;
}

