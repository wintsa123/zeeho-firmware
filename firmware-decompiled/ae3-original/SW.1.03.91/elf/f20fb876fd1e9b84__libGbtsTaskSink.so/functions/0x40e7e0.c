// 功能：功能未能确认；可见对 CsrPmemFree、sdc_close_search_req 的调用。
// rea decompile_all
// name: CsrBtCmSdcServiceAttributeCfmHandler
// address: 0x40e7e0
// body: available
// range: 0x40e7e0-0x40ea87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e888 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40e958 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40e9c4 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSdcServiceAttributeCfmHandler(long *param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  char cVar3;
  undefined2 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined2 *puVar7;
  long lVar8;
  
  *(undefined1 *)((long)param_1 + 0x191) = 0;
  lVar6 = *param_1;
  if (param_1[0x2e] == 0) {
    CsrPmemFree(*(undefined8 *)(lVar6 + 0x18));
    sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
    goto LAB_0040e948;
  }
  if (*(char *)((long)param_1 + 0x192) != '\0') {
    sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
    CsrPmemFree(*(undefined8 *)(lVar6 + 0x18));
    CsrPmemFree(*(undefined8 *)(lVar6 + 0x28));
    return;
  }
  if (*(int *)((long)param_1 + 0x18c) == 0x29) {
    uVar2 = *(ushort *)(lVar6 + 0x20);
    *(ushort *)((long)param_1 + 0x1ec) = uVar2;
    *(undefined2 *)((long)param_1 + 0x1ee) = 8;
    if (uVar2 < 0x1808) {
      if (uVar2 < 0x1805) {
        if (uVar2 != 0) goto LAB_0040e98c;
        lVar8 = param_1[0x2f];
        uVar1 = *(undefined4 *)
                 (**(long **)(*(long *)(lVar8 + 0x30) + (ulong)*(ushort *)(param_1 + 0x30) * 8) +
                 (ulong)*(ushort *)((long)param_1 + 0x182) * 4);
        if (*(short *)((long)param_1 + 0x184) == 1) {
          if (*(long *)(lVar8 + 0x10) == 0) {
            cVar3 = CsrBtSdcFindServiceClass128Uuid
                              (*(undefined2 *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 0x18),
                               *(long *)(lVar8 + 0x18) + (ulong)*(byte *)(param_1 + 0x31) * 0x10);
          }
          else {
            cVar3 = CsrBtSdcFindServiceClassUuid
                              (*(undefined2 *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 0x18),
                               *(undefined4 *)
                                (*(long *)(lVar8 + 0x10) + (ulong)*(byte *)(param_1 + 0x31) * 4));
          }
          if ((cVar3 == '\0') || (*(char *)(lVar8 + 0x3a) == '\0')) {
            *(char *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x30) +
                                         (ulong)*(ushort *)(param_1 + 0x30) * 8) + 0x10) +
                     (ulong)*(ushort *)((long)param_1 + 0x182)) = cVar3;
            FUN_0040d680(param_1,lVar8);
          }
          else {
            if (*(char *)(lVar8 + 0x3d) == '\0') {
              uVar5 = 4;
              *(undefined2 *)((long)param_1 + 0x184) = 4;
            }
            else {
              uVar5 = 0xd;
              *(undefined2 *)((long)param_1 + 0x184) = 0xd;
            }
            FUN_0040d1b4(*(undefined8 *)(lVar8 + 4),uVar5,uVar1);
          }
        }
        else {
          if (*(char *)(lVar8 + 0x3d) == '\0') {
            cVar3 = CsrBtSdcGetRfcommServerChannel();
          }
          else {
            cVar3 = CsrBtSdcGetExtendedRfcommServerChannel();
          }
          if (cVar3 != -1) {
            *(char *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x30) +
                                         (ulong)*(ushort *)(param_1 + 0x30) * 8) + 8) +
                     (ulong)*(ushort *)((long)param_1 + 0x182)) = cVar3;
            *(undefined1 *)
             (*(long *)(*(long *)(*(long *)(lVar8 + 0x30) + (ulong)*(ushort *)(param_1 + 0x30) * 8)
                       + 0x10) + (ulong)*(ushort *)((long)param_1 + 0x182)) = 1;
          }
          FUN_0040d680(param_1,lVar8);
        }
      }
      else {
LAB_0040e978:
        sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      }
    }
    else {
      if (uVar2 == 0x180d) goto LAB_0040e978;
LAB_0040e98c:
      FUN_0040d680(param_1,param_1[0x2f]);
    }
  }
  else if (*(int *)((long)param_1 + 0x18c) == 0x2a) {
    puVar7 = (undefined2 *)param_1[0x2f];
    puVar4 = (undefined2 *)CsrPmemAlloc(0x20);
    uVar5 = *(undefined8 *)(lVar6 + 0x18);
    puVar4[8] = *(undefined2 *)(lVar6 + 0x10);
    *(undefined8 *)(puVar4 + 4) = uVar5;
    *puVar4 = 0x8104;
    *(char *)(puVar4 + 9) = (char)param_1[0x32];
    *(undefined8 *)(puVar4 + 10) = *(undefined8 *)(puVar7 + 2);
    if (*(short *)(lVar6 + 0x20) == 0) {
      puVar4[0xe] = 0;
      puVar4[0xf] = 0xc;
    }
    else {
      puVar4[0xe] = *(short *)(lVar6 + 0x20);
      puVar4[0xf] = 8;
    }
    CsrSchedMessagePut(*puVar7,0x104);
    CsrPmemFree(*(undefined8 *)(lVar6 + 0x28));
    return;
  }
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x18));
LAB_0040e948:
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x28));
  return;
}

