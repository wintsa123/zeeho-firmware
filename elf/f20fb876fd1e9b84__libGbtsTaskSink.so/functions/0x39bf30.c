// 功能：功能未能确认；可见对 CsrBtAvrcpUtilPendingDataAddLast、CsrBtCml2caDataReq_struct 的调用。
// rea decompile_all
// name: CsrBtAvrcpControlDataSend
// address: 0x39bf30
// body: available
// range: 0x39bf30-0x39c123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39bf90 to 0x239db0 CsrBtAvrcpUtilPendingDataAddLast (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39c110 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpControlDataSend(long param_1,ushort param_2,byte *param_3)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  lVar1 = param_1 + 0x20;
  uVar3 = *(ushort *)(param_1 + 0x24);
  if (((uint)param_2 <= (uint)uVar3) || (param_2 < 4)) {
    if (*(char *)(param_1 + 0x28) == '\0') {
      CsrBtAvrcpUtilPendingDataAddLast(lVar1,param_2,param_3);
      return;
    }
    CsrBtCml2caDataReq_struct(*(undefined4 *)(param_1 + 0x20),param_2,param_3,0);
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(param_1 + 0x28) = 0;
    return;
  }
  iVar5 = uVar3 - 1;
  uVar4 = 0;
  if (iVar5 != 0) {
    uVar4 = (int)(uint)param_2 / iVar5;
  }
  uVar9 = (uint)param_2 - uVar4 * iVar5;
  uVar8 = uVar9 & 0xffff;
  uVar9 = uVar9 & 0xffff;
  if (uVar9 != 0) {
    uVar4 = uVar4 + 1;
  }
  pbVar6 = (byte *)CsrPmemAlloc(uVar3);
  bVar2 = *param_3;
  pbVar6[1] = (byte)uVar4;
  pbVar6[3] = 0xe;
  pbVar6[2] = 0x11;
  *pbVar6 = bVar2 | 4;
  memcpy(pbVar6 + 4,param_3 + 3,(long)(int)(*(ushort *)(param_1 + 0x24) - 4));
  uVar3 = *(ushort *)(param_1 + 0x24);
  uVar7 = uVar3 - 1;
  if (*(char *)(param_1 + 0x28) == '\0') {
    CsrBtAvrcpUtilPendingDataAddLast(lVar1,uVar3,pbVar6);
  }
  else {
    CsrBtCml2caDataReq_struct(*(undefined4 *)(param_1 + 0x20),uVar3,pbVar6,0);
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  iVar5 = (uVar4 & 0xff) - 1;
  if (1 < iVar5) {
    iVar10 = 1;
    do {
      iVar10 = iVar10 + 1;
      pbVar6 = (byte *)CsrPmemAlloc(*(undefined2 *)(param_1 + 0x24));
      *pbVar6 = *param_3 | 8;
      memcpy(pbVar6 + 1,param_3 + uVar7,(long)(int)(*(ushort *)(param_1 + 0x24) - 1));
      uVar7 = uVar7 + (*(ushort *)(param_1 + 0x24) - 1);
      CsrBtAvrcpUtilPendingDataAddLast(lVar1,*(ushort *)(param_1 + 0x24),pbVar6);
    } while (iVar10 < iVar5);
  }
  if (uVar9 == 0) {
    uVar8 = (uint)(ushort)(*(short *)(param_1 + 0x24) - 1);
  }
  pbVar6 = (byte *)CsrPmemAlloc(uVar8 + 1);
  *pbVar6 = *param_3 | 0xc;
  memcpy(pbVar6 + 1,param_3 + uVar7,(ulong)(ushort)uVar8);
  CsrBtAvrcpUtilPendingDataAddLast(lVar1,uVar8 + 1,pbVar6);
  CsrPmemFree(param_3);
  return;
}

