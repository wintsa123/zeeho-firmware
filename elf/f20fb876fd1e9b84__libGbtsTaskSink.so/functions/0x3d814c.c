// 功能：功能未能确认；可见对 CsrBtSdUtilDLAddFromAddrOnly、CsrBtSdUtilUpdateTrustedDeviceList 的调用。
// rea decompile_all
// name: CsrBtSdUpdateDeviceReqAllState
// address: 0x3d814c
// body: available
// range: 0x3d814c-0x3d8433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d8230 to 0x240e60 CsrBtSdUtilDLTrim (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d82c0 to 0x240e60 CsrBtSdUtilDLTrim (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d8398 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d8430 to 0x2391f0 CsrBtSdUpdateChangedDbHandleRange (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdUpdateDeviceReqAllState(long *param_1)

{
  uint uVar1;
  short sVar2;
  char cVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  
  lVar9 = *param_1;
  uVar1 = *(uint *)(lVar9 + 0x10);
  if ((uVar1 & 1) != 0) {
    lVar4 = CsrBtSdUtilDLAddFromAddrOnly(param_1,lVar9 + 4);
    if (*(int *)(lVar9 + 0xc) != 0) {
      *(int *)(lVar4 + 0x18) = *(int *)(lVar9 + 0xc);
    }
    uVar1 = *(uint *)(lVar4 + 0x20);
    if (*(char *)(lVar9 + 0x14) == '\x01') {
      uVar1 = uVar1 | 0x800;
      *(uint *)(lVar4 + 0x20) = uVar1;
    }
    if ((*(uint *)(lVar9 + 0x10) >> 2 & 1) != 0) {
      uVar1 = uVar1 | 4;
      *(uint *)(lVar4 + 0x20) = uVar1;
    }
    if ((uVar1 >> 1 & 1) == 0) {
      iVar7 = *(int *)((long)param_1 + 0x54);
      sVar2 = *(short *)(lVar4 + 0xe8);
      *(uint *)(lVar4 + 0x20) = uVar1 | 2;
      *(int *)((long)param_1 + 0x54) = iVar7 + 1;
      if (sVar2 != 0) {
        *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + -1;
        *(int *)(param_1 + 0xb) = (int)param_1[0xb] + 1;
        CsrBtSdUtilUpdateTrustedDeviceList();
      }
    }
    goto LAB_003d8220;
  }
  if ((uVar1 >> 1 & 1) == 0) {
    if ((uVar1 >> 3 & 1) == 0) {
      if ((uVar1 >> 4 & 1) == 0) {
        if ((uVar1 >> 5 & 1) == 0) goto LAB_003d8220;
        cVar3 = CsrBtBdAddrEqZero(lVar9 + 4);
        if (cVar3 == '\0') {
          lVar4 = CsrCmnListSearch(param_1 + 4,CsrBtSdUtilCompareBdaddr,lVar9 + 4);
          if (lVar4 != 0) {
            CsrBtSdUpdateChangedDbHandleRange
                      (lVar4,*(undefined2 *)(lVar9 + 0x1e),*(undefined2 *)(lVar9 + 0x20),0);
            return;
          }
        }
        else {
          for (plVar10 = (long *)param_1[4]; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
            CsrBtSdUpdateChangedDbHandleRange
                      (plVar10,*(undefined2 *)(lVar9 + 0x1e),*(undefined2 *)(lVar9 + 0x20),1);
          }
        }
      }
      else {
        lVar4 = CsrCmnListSearch(param_1 + 4,CsrBtSdUtilCompareBdaddr,lVar9 + 4);
        if (((lVar4 != 0) && ((*(uint *)(lVar4 + 0x20) >> 1 & 1) != 0)) &&
           (*(short *)(lVar4 + 0xc4) != *(short *)(lVar9 + 0x1c))) {
          *(short *)(lVar4 + 0xc4) = *(short *)(lVar9 + 0x1c);
          puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
          uVar8 = *(undefined4 *)(lVar4 + 0xc0);
          uVar6 = *(undefined2 *)(lVar9 + 0x1c);
          goto LAB_003d8358;
        }
      }
    }
    else if (((*(int *)(lVar9 + 0x18) != 0) &&
             (lVar4 = CsrCmnListSearch(param_1 + 4,CsrBtSdUtilCompareBdaddr,lVar9 + 4), lVar4 != 0))
            && (((*(uint *)(lVar4 + 0x20) >> 1 & 1) != 0 &&
                (*(int *)(lVar4 + 0xc0) != *(int *)(lVar9 + 0x18))))) {
      *(int *)(lVar4 + 0xc0) = *(int *)(lVar9 + 0x18);
      puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
      uVar8 = *(undefined4 *)(lVar9 + 0x18);
      uVar6 = *(undefined2 *)(lVar4 + 0xc4);
LAB_003d8358:
      *(undefined4 *)(puVar5 + 8) = uVar8;
      puVar5[10] = uVar6;
      *puVar5 = 0x26;
      *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(lVar9 + 4);
      *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(lVar9 + 0x14);
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
      return;
    }
    return;
  }
  cVar3 = CsrBtBdAddrEqZero(lVar9 + 4);
  if (cVar3 != '\0') {
    CsrBtSdUtilDLCleanPairedList(param_1);
    CsrBtSdUtilDLTrim(param_1);
    return;
  }
  lVar9 = CsrCmnListSearch(param_1 + 4,CsrBtSdUtilCompareBdaddr,lVar9 + 4);
  if (lVar9 == 0) goto LAB_003d8220;
  *(undefined4 *)(lVar9 + 0xc0) = 0;
  *(undefined2 *)(lVar9 + 0xc4) = 0;
  *(undefined2 *)(lVar9 + 0xc6) = 0;
  *(undefined2 *)(lVar9 + 200) = 0;
  if ((*(uint *)(lVar9 + 0x20) >> 1 & 1) == 0) {
    if (*(short *)(lVar9 + 0xe8) != 0) {
      iVar7 = *(int *)((long)param_1 + 0x4c);
LAB_003d8288:
      *(int *)((long)param_1 + 0x4c) = iVar7 + -1;
    }
  }
  else {
    iVar7 = *(int *)((long)param_1 + 0x54);
    sVar2 = *(short *)(lVar9 + 0xe8);
    *(uint *)(lVar9 + 0x20) = *(uint *)(lVar9 + 0x20) & 0xfffffff9;
    *(int *)((long)param_1 + 0x54) = iVar7 + -1;
    if (sVar2 != 0) {
      iVar7 = *(int *)((long)param_1 + 0x4c) + 1;
      *(int *)((long)param_1 + 0x4c) = iVar7;
      *(int *)(param_1 + 0xb) = (int)param_1[0xb] + -1;
      goto LAB_003d8288;
    }
  }
  CsrCmnListElementRemove(param_1 + 4,lVar9);
LAB_003d8220:
  CsrBtSdUtilDLTrim(param_1);
  return;
}

