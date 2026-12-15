// 功能：功能未能确认；可见对 CsrAmAudioPathConnectCfmSend、CsrAmFreeOperationMessage 的调用。
// rea decompile_all
// name: CsrAmAudioPathConnectReqHandler
// address: 0x513fe0
// body: available
// range: 0x513fe0-0x5141d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmAudioPathConnectReqHandler(long param_1)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  ulong uVar5;
  short sVar6;
  long lVar7;
  short sVar8;
  long lVar9;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar9 = *(long *)(param_1 + 0x10);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(lVar9 + 2);
  bVar3 = *(byte *)(lVar9 + 0x28);
  if (bVar3 != 0) {
    uVar5 = 0;
    bVar2 = false;
    do {
      uVar1 = (uint)uVar5;
      if (*(short *)(*(long *)(lVar9 + 0x30) + uVar5 * 6) == 4) {
        bVar2 = true;
        uVar1 = (uint)bVar3;
      }
      uVar5 = (ulong)(byte)(uVar1 + 1);
    } while ((uVar1 + 1 & 0xff) < (uint)bVar3);
    if (bVar2) goto LAB_00514060;
  }
  if ((*(short *)(param_1 + 0x1c) == 0x1761) && (*(short *)(lVar9 + 8) != 4)) {
    CsrAmAudioPathConnectCfmSend(param_1,1,0xffffffff);
    CsrAmFreeOperationMessage(param_1);
    return;
  }
LAB_00514060:
  local_10 = 0;
  local_8 = 0;
  cVar4 = CsrAmIsSrcInUse(param_1,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x10),&local_10
                         );
  if (cVar4 != '\0') {
    CsrAmAudioPathConnectCfmSend(param_1,3,0xffffffff);
    CsrAmFreeOperationMessage(param_1);
    return;
  }
  uVar5 = 0;
  if (*(char *)(lVar9 + 0x28) != '\0') {
    do {
      lVar7 = uVar5 * 6;
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)(byte)uVar1;
      cVar4 = CsrAmIsSinkInUse(param_1,*(undefined8 *)(*(long *)(lVar9 + 0x30) + lVar7),&local_8);
      if (cVar4 != '\0') {
        CsrAmAudioPathConnectCfmSend(param_1,2,0xffffffff);
        CsrAmFreeOperationMessage(param_1);
        return;
      }
    } while ((uVar1 & 0xff) < (uint)*(byte *)(lVar9 + 0x28));
  }
  CsrAmChangeState("W:/workCode/ChunFeng/Svn_Sink/Profile/jni/gsp/bluecore/am/csr_am_sef.c",0x105,
                   param_1,"inst->myState",2,"AM_BUSY_STATE");
  sVar6 = *(short *)(lVar9 + 10);
  if (sVar6 == -1) {
    *(undefined2 *)(lVar9 + 10) = 0;
    sVar6 = 0;
  }
  sVar8 = *(short *)(lVar9 + 0xc);
  if (sVar8 == -1) {
    *(undefined2 *)(lVar9 + 0xc) = 0;
    sVar8 = 0;
  }
  CsrAmIssueBccmdSetSource(*(undefined2 *)(lVar9 + 8),sVar6,sVar8);
  *(code **)(param_1 + 0x58) = CsrAmSrcAllocCfm;
  CsrAmCreateNewStreamElement(param_1,lVar9);
  return;
}

