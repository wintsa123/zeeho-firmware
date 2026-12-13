// 功能：功能未能确认；可见对 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtHiddCmDataIndConnectedHandler
// address: 0x372450
// body: available
// range: 0x372450-0x372733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3725bc to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37260c to 0x2459e0 CsrBtHiddDataIndSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3726a8 to 0x236540 CsrBtHiddControlIndSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHiddCmDataIndConnectedHandler(long *param_1)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  void *pvVar7;
  undefined8 uVar8;
  byte *pbVar9;
  long lVar10;
  long *plVar11;
  
  lVar10 = *param_1;
  plVar11 = param_1 + 9;
  CsrBtCmL2caDataRes_struct(*(undefined4 *)(lVar10 + 4));
  CsrBtCmPutMessageDownstream();
  iVar6 = *(int *)(lVar10 + 4);
  iVar1 = *(int *)((long)param_1 + 0x6c);
  if (iVar6 != iVar1) {
    iVar6 = *(int *)((long)param_1 + 0x94);
    plVar11 = param_1 + 0xe;
  }
  if (plVar11[1] == 0) {
    if (iVar6 != 0) {
      uVar3 = *(ushort *)(lVar10 + 8);
      if (uVar3 < *(ushort *)((long)plVar11 + 0x22)) {
        if (iVar1 == iVar6) {
          bVar2 = **(byte **)(lVar10 + 0x10);
          if ((bVar2 & 0x15) == 0x15) {
            *(undefined1 *)(param_1 + 0x15) = 1;
            CsrBtCml2caDisconnectReq_struct(*(undefined4 *)((long)param_1 + 0x94),0);
            CsrBtCmPutMessageDownstream();
          }
          else {
            if ((bVar2 & 0x50) == 0x50) {
LAB_00372688:
              CsrBtHiddControlIndSend(param_1,bVar2 & 0xf0,bVar2 & 0xf,uVar3);
              return;
            }
            if ((bVar2 >> 6 & 1) == 0) {
              if ((bVar2 & 0x90) == 0x90) goto LAB_00372688;
            }
            else if (uVar3 != 1) goto LAB_00372688;
            CsrBtHiddControlIndSend(param_1,bVar2 & 0xf0,bVar2 & 0xf,0,0);
          }
        }
        else if (*(int *)((long)param_1 + 0x94) == iVar6) {
          CsrBtHiddDataIndSend
                    (param_1,**(byte **)(lVar10 + 0x10) & 0xf,uVar3,*(byte **)(lVar10 + 0x10));
          return;
        }
      }
      else if (uVar3 == *(ushort *)((long)plVar11 + 0x22)) {
        if ((iVar1 == iVar6) && ((**(byte **)(lVar10 + 0x10) & 0x50) == 0x50)) {
          *(byte *)((long)plVar11 + 0x1f) = **(byte **)(lVar10 + 0x10) & 0xf;
        }
        else {
          *(undefined1 *)((long)plVar11 + 0x1f) = 0;
        }
        uVar4 = *(undefined2 *)(lVar10 + 8);
        *(undefined2 *)(plVar11 + 3) = uVar4;
        pvVar7 = (void *)CsrPmemAlloc(uVar4);
        plVar11[1] = (long)pvVar7;
        memcpy(pvVar7,*(void **)(lVar10 + 0x10),(ulong)*(ushort *)(lVar10 + 8));
      }
    }
  }
  else if (iVar6 != 0) {
    uVar3 = *(ushort *)(lVar10 + 8);
    if (uVar3 == 1) {
      CsrPmemFree(*(undefined8 *)(lVar10 + 0x10));
      pbVar9 = (byte *)plVar11[1];
      if (*(int *)((long)plVar11 + 0x24) != *(int *)((long)param_1 + 0x6c)) {
LAB_00372614:
        CsrBtHiddDataIndSend(param_1,*pbVar9 & 0xf,(short)plVar11[3],pbVar9);
        plVar11[1] = 0;
        return;
      }
    }
    else {
      if (*(ushort *)((long)plVar11 + 0x22) < uVar3) goto LAB_003725a8;
      sVar5 = uVar3 + (short)plVar11[3] + -1;
      pvVar7 = (void *)CsrPmemAlloc(sVar5);
      memcpy(pvVar7,(void *)plVar11[1],(ulong)*(ushort *)(plVar11 + 3));
      memcpy((void *)((long)pvVar7 + (ulong)*(ushort *)(plVar11 + 3)),
             (void *)(*(long *)(lVar10 + 0x10) + 1),(long)(int)(*(ushort *)(lVar10 + 8) - 1));
      CsrPmemFree(plVar11[1]);
      plVar11[1] = (long)pvVar7;
      uVar8 = *(undefined8 *)(lVar10 + 0x10);
      *(short *)(plVar11 + 3) = sVar5;
      CsrPmemFree(uVar8);
      if (*(ushort *)((long)plVar11 + 0x22) <= *(ushort *)(lVar10 + 8)) {
        return;
      }
      if (*(int *)((long)plVar11 + 0x24) != *(int *)((long)param_1 + 0x6c)) {
        pbVar9 = (byte *)plVar11[1];
        goto LAB_00372614;
      }
      if (*(char *)((long)plVar11 + 0x1f) != '\0') {
        CsrBtHiddControlIndSend
                  (param_1,0x50,*(char *)((long)plVar11 + 0x1f),(short)plVar11[3],plVar11[1]);
        plVar11[1] = 0;
        return;
      }
      pbVar9 = (byte *)plVar11[1];
    }
    CsrBtHiddControlIndSend(param_1,*pbVar9 & 0xf0,*pbVar9 & 0xf,(short)plVar11[3],pbVar9);
    plVar11[1] = 0;
    return;
  }
LAB_003725a8:
  CsrPmemFree(*(undefined8 *)(lVar10 + 0x10));
  return;
}

