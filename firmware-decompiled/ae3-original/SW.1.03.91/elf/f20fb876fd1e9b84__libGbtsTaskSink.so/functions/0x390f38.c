// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtAvHandler
// address: 0x390f38
// body: available
// range: 0x390f38-0x3912bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvHandler(long *param_1)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  ushort *puVar4;
  code *pcVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  short local_a;
  ushort *local_8;
  
  lVar7 = *param_1;
  local_a = 0;
  local_8 = (ushort *)0x0;
  if (*(char *)(lVar7 + 0xe2d) == '\0') {
    CsrSchedMessageGet(&local_a,&local_8);
LAB_00390f6c:
    *(ushort **)(lVar7 + 0xdf8) = local_8;
    puVar4 = local_8;
  }
  else {
    cVar3 = CsrMessageQueuePop(lVar7 + 0xe08,&local_a,&local_8);
    if (cVar3 != '\0') goto LAB_00390f6c;
    *(undefined1 *)(lVar7 + 0xe2d) = 0;
    CsrSchedMessageGet(&local_a,&local_8);
    *(ushort **)(lVar7 + 0xdf8) = local_8;
    puVar4 = local_8;
  }
  local_8 = puVar4;
  if (local_a == 0x11a) {
    uVar2 = *puVar4;
    if (uVar2 < 0x27) {
      uVar6 = (ulong)*(uint *)(lVar7 + 0xdf0);
      pcVar5 = (code *)(&PTR_CsrBtAvSaveMessage_006e6110)[uVar6 * 0x27 + (long)(int)(uint)uVar2];
      if (pcVar5 != (code *)0x0) goto LAB_003910d8;
    }
    else {
      if (uVar2 == 0x8027) goto LAB_00390fbc;
      uVar6 = (ulong)*(uint *)(lVar7 + 0xdf0);
    }
    CsrStateEventExceptionWithInfo
              (&DAT_005dda90,0x11a,uVar2,uVar6,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/av/code/csr_bt_av_main.c"
               ,0x1f2);
    CsrBtAvFreeDownstreamMessageContents(0x11a,*(undefined8 *)(lVar7 + 0xdf8));
    puVar4 = *(ushort **)(lVar7 + 0xdf8);
    goto LAB_00390fbc;
  }
  if (local_a == -1) {
    if (*puVar4 != 0) {
      CsrStateEventExceptionWithInfo
                (&DAT_005dda90,0xffffffff,*puVar4,*(undefined2 *)(lVar7 + 0xdf0),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/av/code/csr_bt_av_main.c"
                 ,0x27e);
      puVar4 = *(ushort **)(lVar7 + 0xdf8);
      goto LAB_00390fbc;
    }
    if (puVar4[1] != *(ushort *)(lVar7 + 0xe22)) goto LAB_00390fbc;
    if ((*(int *)(lVar7 + 0xd48) == 0) && (*(int *)(lVar7 + 0xd98) == 0)) {
      if (*(int *)(lVar7 + 0xdf0) == 2) goto LAB_00391234;
    }
    else {
      *(undefined4 *)(lVar7 + 0xdf0) = 2;
LAB_00391234:
      iVar8 = 0;
      do {
        iVar1 = iVar8 + 1;
        CsrBtAvClearStream(lVar7,iVar8);
        iVar8 = iVar1;
      } while (iVar1 != 4);
      piVar11 = (int *)(lVar7 + 0xd48);
      do {
        if (*piVar11 == 3) {
          CsrBtCml2caDisconnectReq_struct(piVar11[0xc],0);
          CsrBtCmPutMessageDownstream();
          *piVar11 = 4;
        }
        piVar11 = piVar11 + 0x14;
      } while (piVar11 != (int *)(lVar7 + 0xde8));
    }
    pcVar9 = (char *)(lVar7 + 0xe18);
    cVar3 = getNumActivations(pcVar9);
    if (cVar3 != '\0') {
      *(undefined4 *)(lVar7 + 0xdf0) = 2;
      if (*(char *)(lVar7 + 0xe2f) != '\0') {
        CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_AV_IFACEQUEUE,0x19,0);
        CsrBtCmPutMessageDownstream();
      }
      puVar10 = (undefined4 *)(lVar7 + 0xde0);
      do {
        if (*pcVar9 != '\0') {
          CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_AV_IFACEQUEUE,*puVar10,0);
          *pcVar9 = '\0';
        }
        puVar10 = puVar10 + 1;
        pcVar9 = pcVar9 + 1;
      } while (puVar10 != (undefined4 *)(lVar7 + 0xdf0));
    }
  }
  else {
    if (local_a == 0x104) {
      uVar2 = *puVar4 + 0x7f00;
      if (uVar2 < 9) {
        pcVar5 = *(code **)(&DAT_006e64b8 +
                           ((ulong)*(uint *)(lVar7 + 0xdf0) * 9 + (long)(int)(uint)uVar2) * 8);
        if (pcVar5 != (code *)0x0) goto LAB_003910d8;
        cVar3 = CsrBtUtilSdcVerifyCmMsg();
        if (cVar3 == '\0') {
          CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined8 *)(lVar7 + 0xdf8));
          puVar4 = *(ushort **)(lVar7 + 0xdf8);
        }
        else {
          CsrBtUtilSdcCmMsgHandler
                    (lVar7,*(undefined8 *)(lVar7 + 0xe00),*(undefined8 *)(lVar7 + 0xdf8));
          puVar4 = *(ushort **)(lVar7 + 0xdf8);
        }
      }
      else {
        uVar2 = *puVar4 + 0x7e00;
        if ((uVar2 < 0xe) &&
           (pcVar5 = (code *)(&PTR_CsrBtAvCmL2caRegisterCfmHandler_006e6590)
                             [(ulong)*(uint *)(lVar7 + 0xdf0) * 0xe + (long)(int)(uint)uVar2],
           pcVar5 != (code *)0x0)) {
LAB_003910d8:
          (*pcVar5)(lVar7);
          CsrPmemFree(*(undefined8 *)(lVar7 + 0xdf8));
          return;
        }
        CsrBtCmFreeUpstreamMessageContents(0x104,puVar4);
        puVar4 = *(ushort **)(lVar7 + 0xdf8);
      }
      goto LAB_00390fbc;
    }
    CsrStateEventExceptionWithInfo
              (&DAT_005dda90,local_a,0,*(undefined2 *)(lVar7 + 0xdf0),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/av/code/csr_bt_av_main.c"
               ,0x28c);
  }
  puVar4 = *(ushort **)(lVar7 + 0xdf8);
LAB_00390fbc:
  CsrPmemFree(puVar4);
  return;
}

