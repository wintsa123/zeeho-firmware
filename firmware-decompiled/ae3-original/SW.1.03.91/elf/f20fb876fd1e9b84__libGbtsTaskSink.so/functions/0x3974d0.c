// 功能：功能未能确认；可见对 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtAvCmL2caDataIndHandler
// address: 0x3974d0
// body: available
// range: 0x3974d0-0x3977cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39754c to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x397608 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x397744 to 0x243e50 CsrBtAvAddFragment (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39778c to 0x243e50 CsrBtAvAddFragment (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvCmL2caDataIndHandler(long param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  int *piVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  int iVar8;
  ushort uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  
  lVar11 = *(long *)(param_1 + 0xdf8);
  uVar10 = 0;
  CsrBtCmL2caDataRes_struct(*(undefined4 *)(lVar11 + 4));
  CsrBtCmPutMessageDownstream();
  iVar8 = *(int *)(lVar11 + 4);
  piVar5 = (int *)(param_1 + 0x328);
  do {
    iVar2 = *piVar5;
    piVar5 = piVar5 + 0xd4;
    if (iVar8 == iVar2) {
      puVar7 = (undefined8 *)CsrPmemAlloc(0x18);
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *(char *)((long)puVar7 + 2) = (char)uVar10;
      *(undefined2 *)puVar7 = 0x800d;
      sVar4 = *(short *)(param_1 + 0xe24);
      uVar12 = *(undefined8 *)(lVar11 + 0x10);
      *(undefined2 *)((long)puVar7 + 6) = *(undefined2 *)(lVar11 + 8);
      puVar7[1] = uVar12;
      if (sVar4 == -1) {
        sVar4 = *(short *)(param_1 + 0xe22);
      }
      CsrBtAvMessagePut(sVar4);
      param_1 = param_1 + uVar10 * 0x350;
      *(short *)(param_1 + 0x336) = *(short *)(param_1 + 0x336) + 1;
      if (*(char *)(param_1 + 0x345) == '\0') {
        return;
      }
      if (*(char *)(param_1 + 0x348) == '\0') {
        *(undefined1 *)(param_1 + 0x344) = 0;
        CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(lVar11 + 4),0,0);
        CsrBtCmPutMessageDownstream();
        return;
      }
      return;
    }
    uVar1 = (int)uVar10 + 1;
    uVar10 = (ulong)uVar1;
  } while (uVar1 != 4);
  uVar9 = *(ushort *)(lVar11 + 8);
  if (uVar9 == 0) {
    return;
  }
  if (iVar8 == *(int *)(param_1 + 0xd78)) {
    uVar12 = 0;
  }
  else {
    if (iVar8 != *(int *)(param_1 + 0xdc8)) {
      pbVar6 = *(byte **)(lVar11 + 0x10);
      goto LAB_00397540;
    }
    uVar12 = 1;
  }
  pbVar6 = *(byte **)(lVar11 + 0x10);
  bVar3 = *pbVar6 & 0xc;
  if ((*pbVar6 & 0xc) != 0) {
    if (bVar3 == 8) {
      if (*(long *)(param_1 + 0xe10) != 0) {
        CsrBtAvAddFragment(*(long *)(param_1 + 0xe10),iVar8,uVar9,pbVar6);
        return;
      }
      goto LAB_00397540;
    }
    if (bVar3 == 0xc) {
      if (*(long *)(param_1 + 0xe10) == 0) goto LAB_00397540;
      pbVar6 = (byte *)CsrBtAvDefragment(param_1 + 0xe10,iVar8,lVar11 + 8,pbVar6);
      *(byte **)(lVar11 + 0x10) = pbVar6;
      if (pbVar6 == (byte *)0x0) {
        return;
      }
      uVar9 = *(ushort *)(lVar11 + 8);
    }
    else if (bVar3 == 4) {
      if (*(long *)(param_1 + 0xe10) != 0) {
        CsrBtAvFreeFragments(param_1 + 0xe10);
        iVar8 = *(int *)(lVar11 + 4);
      }
      CsrBtAvAllocFragmentHead(param_1 + 0xe10,iVar8);
      CsrBtAvAddFragment(*(undefined8 *)(param_1 + 0xe10),*(undefined4 *)(lVar11 + 4),
                         *(undefined2 *)(lVar11 + 8),*(undefined8 *)(lVar11 + 0x10));
      return;
    }
  }
  if (1 < uVar9) {
    bVar3 = *pbVar6 & 3;
    uVar1 = pbVar6[1] & 0x3f;
    if ((*pbVar6 & 3) == 0) {
      if ((uVar1 - 1 & 0xff) < 0xd) {
        (**(code **)(&DAT_006e44d8 + (long)(int)uVar1 * 8))(param_1,uVar12);
        pbVar6 = *(byte **)(lVar11 + 0x10);
      }
      else {
        pbVar6 = (byte *)CsrPmemAlloc(2);
        bVar3 = **(byte **)(lVar11 + 0x10);
        pbVar6[1] = (byte)uVar1;
        *pbVar6 = bVar3 & 0xf0 | 1;
        FUN_00393c20(param_1,uVar12,2,pbVar6);
        pbVar6 = *(byte **)(lVar11 + 0x10);
      }
    }
    else if (bVar3 == 2) {
      if ((uVar1 - 1 & 0xff) < 0xd) {
        (**(code **)(&DAT_006e4548 + (long)(int)uVar1 * 8))(param_1,uVar12);
        pbVar6 = *(byte **)(lVar11 + 0x10);
      }
    }
    else if ((bVar3 == 3) && ((uVar1 - 1 & 0xff) < 0xd)) {
      (**(code **)(&DAT_006e45b8 + (long)(int)uVar1 * 8))(param_1,uVar12);
      pbVar6 = *(byte **)(lVar11 + 0x10);
    }
  }
LAB_00397540:
  CsrPmemFree(pbVar6);
  return;
}

