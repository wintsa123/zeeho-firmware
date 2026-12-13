// 功能：功能未能确认；可见对 CsrAmFindStreamByAppConnId、CsrAmAudioPathConfigCfmSend 的调用。
// rea decompile_all
// name: CsrAmAudioPathConfigReqHandler
// address: 0x5143e4
// body: available
// range: 0x5143e4-0x514777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmAudioPathConfigReqHandler(long param_1)

{
  undefined2 uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  undefined2 local_2;
  
  lVar7 = *(long *)(param_1 + 0x10);
  uVar1 = *(undefined2 *)(lVar7 + 4);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(lVar7 + 2);
  lVar3 = CsrAmFindStreamByAppConnId(param_1,uVar1);
  *(long *)(param_1 + 0x28) = lVar3;
  if (lVar3 == 0) {
    CsrAmAudioPathConfigCfmSend(param_1,7,*(undefined2 *)(lVar7 + 4));
    CsrAmFreeOperationMessage(param_1);
    return;
  }
  switch(*(undefined2 *)(lVar7 + 6)) {
  case 0:
  case 1:
  case 2:
    CsrAmChangeState("W:/workCode/ChunFeng/Svn_Sink/Profile/jni/gsp/bluecore/am/csr_am_sef.c",0x19b,
                     param_1,"inst->myState",2,"AM_BUSY_STATE");
    *(char *)(*(long *)(param_1 + 0x28) + 0x38) = (char)(*(ushort *)(lVar7 + 10) >> 3);
    lVar8 = *(long *)(param_1 + 0x28);
    uVar5 = CsrPmemAlloc(*(undefined2 *)(lVar7 + 10));
    lVar3 = *(long *)(param_1 + 0x28);
    *(undefined8 *)(lVar8 + 0x40) = uVar5;
    memcpy(*(void **)(lVar3 + 0x40),*(void **)(lVar7 + 0x10),(ulong)*(ushort *)(lVar7 + 10));
    cVar2 = CsrAmNonAudioGainConfigPresent
                      (*(undefined2 *)(lVar7 + 10),*(undefined8 *)(lVar7 + 0x10));
    if (cVar2 == '\0') goto LAB_00514434;
    goto LAB_005144b4;
  case 3:
  case 4:
  case 5:
    lVar3 = CsrAmGetEndpointToConfigBySinkType(lVar3 + 0x58,*(undefined2 *)(lVar7 + 8));
    if (lVar3 == 0) {
      CsrAmAudioPathConfigCfmSend(param_1,5,*(undefined2 *)(lVar7 + 4));
      CsrAmFreeOperationMessage(param_1);
      return;
    }
    CsrAmChangeState("W:/workCode/ChunFeng/Svn_Sink/Profile/jni/gsp/bluecore/am/csr_am_sef.c",0x1a9,
                     param_1,"inst->myState",2,"AM_BUSY_STATE");
    *(char *)(lVar3 + 0x20) = (char)(*(ushort *)(lVar7 + 10) >> 3);
    pvVar6 = (void *)CsrPmemAlloc(*(undefined2 *)(lVar7 + 10));
    *(void **)(lVar3 + 0x28) = pvVar6;
    memcpy(pvVar6,*(void **)(lVar7 + 0x10),(ulong)*(ushort *)(lVar7 + 10));
    cVar2 = CsrAmNonAudioGainConfigPresent
                      (*(undefined2 *)(lVar7 + 10),*(undefined8 *)(lVar7 + 0x10));
    break;
  case 6:
  case 7:
  case 8:
    plVar4 = (long *)CsrCmnListElementGetFirst(lVar3 + 0x58);
    if (plVar4 != (long *)0x0) {
      CsrAmChangeState("W:/workCode/ChunFeng/Svn_Sink/Profile/jni/gsp/bluecore/am/csr_am_sef.c",
                       0x1c4,param_1,"inst->myState",2,"AM_BUSY_STATE");
      do {
        *(char *)(plVar4 + 4) = (char)(*(ushort *)(lVar7 + 10) >> 3);
        pvVar6 = (void *)CsrPmemAlloc(*(undefined2 *)(lVar7 + 10));
        plVar4[5] = (long)pvVar6;
        memcpy(pvVar6,*(void **)(lVar7 + 0x10),(ulong)*(ushort *)(lVar7 + 10));
        plVar4 = (long *)*plVar4;
      } while (plVar4 != (long *)0x0);
      cVar2 = CsrAmNonAudioGainConfigPresent
                        (*(undefined2 *)(lVar7 + 10),*(undefined8 *)(lVar7 + 0x10));
      break;
    }
    goto LAB_00514724;
  case 9:
  case 10:
  case 0xb:
    plVar4 = (long *)CsrCmnListElementGetFirst(lVar3 + 0x58);
    CsrAmChangeState("W:/workCode/ChunFeng/Svn_Sink/Profile/jni/gsp/bluecore/am/csr_am_sef.c",0x1d5,
                     param_1,"inst->myState",2,"AM_BUSY_STATE");
    *(char *)(*(long *)(param_1 + 0x28) + 0x38) = (char)(*(ushort *)(lVar7 + 10) >> 3);
    lVar8 = *(long *)(param_1 + 0x28);
    uVar5 = CsrPmemAlloc(*(undefined2 *)(lVar7 + 10));
    lVar3 = *(long *)(param_1 + 0x28);
    *(undefined8 *)(lVar8 + 0x40) = uVar5;
    memcpy(*(void **)(lVar3 + 0x40),*(void **)(lVar7 + 0x10),(ulong)*(ushort *)(lVar7 + 10));
    if (plVar4 == (long *)0x0) goto switchD_005144b0_default;
    do {
      *(char *)(plVar4 + 4) = (char)(*(ushort *)(lVar7 + 10) >> 3);
      pvVar6 = (void *)CsrPmemAlloc(*(undefined2 *)(lVar7 + 10));
      plVar4[5] = (long)pvVar6;
      memcpy(pvVar6,*(void **)(lVar7 + 0x10),(ulong)*(ushort *)(lVar7 + 10));
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
    cVar2 = CsrAmNonAudioGainConfigPresent
                      (*(undefined2 *)(lVar7 + 10),*(undefined8 *)(lVar7 + 0x10));
    break;
  default:
switchD_005144b0_default:
    cVar2 = CsrAmNonAudioGainConfigPresent
                      (*(undefined2 *)(lVar7 + 10),*(undefined8 *)(lVar7 + 0x10));
  }
  if (cVar2 == '\0') {
LAB_00514434:
    if ((*(char *)(param_1 + 0x62) != '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
      lVar3 = CsrAmGetEndpointToConfig
                        (*(undefined8 *)(param_1 + 0x28),&local_2,*(undefined2 *)(lVar7 + 6),0);
      if (lVar3 == 0) {
LAB_00514724:
        CsrAmAudioPathConfigCfmSend(param_1,0xffffffff,*(undefined2 *)(lVar7 + 4));
        CsrAmFreeOperationMessage(param_1);
      }
      else {
        lVar7 = (ulong)*(byte *)(lVar3 + 0x20) * 8 + -8;
        CsrAmIssueBccmdConfigStream
                  (local_2,*(undefined4 *)(*(long *)(lVar3 + 0x28) + lVar7),
                   *(undefined4 *)(*(long *)(lVar3 + 0x28) + lVar7 + 4));
        *(code **)(param_1 + 0x58) = CsrAmStreamConfigCfm;
      }
      return;
    }
  }
  else {
LAB_005144b4:
    if ((*(char *)(param_1 + 0x62) != '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
      CsrAmIssueBccmdStreamDisconnect(*(undefined2 *)(*(long *)(param_1 + 0x28) + 0x80));
      *(code **)(param_1 + 0x58) = CsrAmStreamDisconnectCfm;
      return;
    }
  }
  CsrAmIssueBccmdStreamTransStart();
  *(code **)(param_1 + 0x58) = CsrAmStreamTransStartCfm;
  return;
}

