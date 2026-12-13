// 功能：功能未能确认；可见对 CsrBtHiddDataCfmSend、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtHiddCmDataCfmConnectedHandler
// address: 0x377164
// body: available
// range: 0x377164-0x3773d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x377294 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3773bc to 0x23a560 CsrBtHiddDataCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3773d0 to 0x23a560 CsrBtHiddDataCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHiddCmDataCfmConnectedHandler(long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  long lVar7;
  
  lVar7 = *param_1;
  if (*(int *)((long)param_1 + 0x94) == *(int *)(lVar7 + 4)) {
    if (param_1[0x10] == 0) {
      if ((*(short *)(lVar7 + 10) == 0) && (*(short *)(lVar7 + 0xc) == 0xc)) {
        CsrBtHiddDataCfmSend(param_1,0,0x19);
        return;
      }
      CsrBtHiddDataCfmSend(param_1);
      return;
    }
    uVar4 = (uint)*(ushort *)((long)param_1 + 0x8a) - (uint)*(ushort *)((long)param_1 + 0x8c);
    if ((int)uVar4 < (int)(*(ushort *)(param_1 + 0x12) - 1)) {
      iVar1 = (uVar4 & 0xffff) + 1;
      puVar6 = (undefined1 *)CsrPmemAlloc(iVar1);
      *puVar6 = 0xb1;
      if ((uVar4 & 0xffff) != 0) {
        memcpy(puVar6 + 1,(void *)(param_1[0x10] + (ulong)*(ushort *)((long)param_1 + 0x8c)),
               (ulong)(ushort)uVar4);
      }
      CsrBtCml2caDataReq_struct(*(undefined4 *)((long)param_1 + 0x94),iVar1,puVar6,0);
      CsrBtCmPutMessageDownstream();
      CsrPmemFree(param_1[0x10]);
      param_1[0x10] = 0;
      return;
    }
    pbVar5 = (byte *)CsrPmemAlloc(*(ushort *)(param_1 + 0x12));
    *pbVar5 = 0xb1;
    memcpy(pbVar5 + 1,(void *)(param_1[0x10] + (ulong)*(ushort *)((long)param_1 + 0x8c)),
           (long)(int)(*(ushort *)(param_1 + 0x12) - 1));
    sVar3 = (short)param_1[0x12];
    uVar2 = *(undefined4 *)((long)param_1 + 0x94);
    *(short *)((long)param_1 + 0x8c) = sVar3 + *(short *)((long)param_1 + 0x8c) + -1;
LAB_00377284:
    CsrBtCml2caDataReq_struct(uVar2,sVar3,pbVar5,0);
    CsrBtCmPutMessageDownstream();
    return;
  }
  if (param_1[0xb] != 0) {
    uVar4 = (uint)*(ushort *)((long)param_1 + 0x62) - (uint)*(ushort *)((long)param_1 + 100);
    if ((int)(*(ushort *)(param_1 + 0xd) - 1) <= (int)uVar4) {
      pbVar5 = (byte *)CsrPmemAlloc(*(ushort *)(param_1 + 0xd));
      *pbVar5 = 0xb0;
      *pbVar5 = *(byte *)param_1[0xb] & 0xf | 0xb0;
      memcpy(pbVar5 + 1,(void *)(param_1[0xb] + (ulong)*(ushort *)((long)param_1 + 100)),
             (long)(int)(*(ushort *)(param_1 + 0xd) - 1));
      sVar3 = (short)param_1[0xd];
      uVar2 = *(undefined4 *)((long)param_1 + 0x6c);
      *(short *)((long)param_1 + 100) = sVar3 + *(short *)((long)param_1 + 100) + -1;
      goto LAB_00377284;
    }
    iVar1 = (uVar4 & 0xffff) + 1;
    pbVar5 = (byte *)CsrPmemAlloc(iVar1);
    *pbVar5 = 0xb0;
    *pbVar5 = *(byte *)param_1[0xb] & 0xf | 0xb0;
    if ((uVar4 & 0xffff) != 0) {
      memcpy(pbVar5 + 1,(void *)(param_1[0xb] + (ulong)*(ushort *)((long)param_1 + 100)),
             (ulong)(ushort)uVar4);
    }
    CsrBtCml2caDataReq_struct(*(undefined4 *)((long)param_1 + 0x6c),iVar1,pbVar5,0);
    CsrBtCmPutMessageDownstream();
    CsrPmemFree(param_1[0xb]);
    param_1[0xb] = 0;
  }
  return;
}

