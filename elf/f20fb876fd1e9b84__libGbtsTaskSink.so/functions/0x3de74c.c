// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtSdHandler
// address: 0x3de74c
// body: available
// range: 0x3de74c-0x3deb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdHandler(undefined8 *param_1)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  ushort *puVar4;
  byte bVar5;
  ushort local_2;
  
  param_1 = (undefined8 *)*param_1;
  local_2 = 0;
  if (*(char *)((long)param_1 + 0xe) == '\0') {
    CsrSchedMessageGet(&local_2,param_1);
  }
  else {
    cVar3 = CsrMessageQueuePop(param_1 + 2,&local_2,param_1);
    if (cVar3 == '\0') {
      CsrSchedMessageGet(&local_2,param_1);
      *(undefined1 *)((long)param_1 + 0xe) = 0;
    }
    else {
      *(undefined1 *)((long)param_1 + 0xe) = 0;
    }
  }
  if (local_2 == 0x11e) {
    puVar4 = (ushort *)*param_1;
    uVar1 = *puVar4;
    if (uVar1 < 0x14) {
      bVar5 = *(byte *)((long)param_1 + 0xc);
      if ((bVar5 < 4) &&
         ((code *)(&PTR_CsrBtSdMemoryConfigReqIdleState_006e8ec8)
                  [(long)(int)(uint)bVar5 * 0x14 + (long)(int)(uint)uVar1] != (code *)0x0)) {
        (*(code *)(&PTR_CsrBtSdMemoryConfigReqIdleState_006e8ec8)
                  [(long)(int)(uint)bVar5 * 0x14 + (long)(int)(uint)uVar1])(param_1);
        puVar4 = (ushort *)*param_1;
        goto LAB_003de888;
      }
    }
    else {
      if (uVar1 == 0x100) goto LAB_003de888;
      bVar5 = *(byte *)((long)param_1 + 0xc);
    }
    CsrGeneralExceptionWithInfo
              (&DAT_005e2e50,bVar5,uVar1,"Unknown SD prim or undefined state",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
               ,0x184);
    CsrBtSdFreeDownstreamMessageContents(local_2,*param_1);
    puVar4 = (ushort *)*param_1;
  }
  else if (local_2 < 0x11e) {
    if (local_2 == 0x102) {
      sVar2 = *(short *)*param_1;
      if (sVar2 == -0x7ff8) {
        CsrBtSdScReadDeviceRecordCfmHandler(param_1);
        puVar4 = (ushort *)*param_1;
      }
      else if (sVar2 == -0x7ff7) {
        CsrBtSdScUpdateTrustLevelIndHandler(param_1);
        puVar4 = (ushort *)*param_1;
      }
      else if (sVar2 == -0x7ff9) {
        CsrBtSdScReadDeviceRecordIndHandler(param_1);
        puVar4 = (ushort *)*param_1;
      }
      else {
        CsrGeneralExceptionWithInfo
                  (&DAT_005e2e50,*(undefined1 *)((long)param_1 + 0xc),sVar2,
                   "Unknown SC prim or undefined state",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
                   ,0x16f);
        CsrBtScFreeUpstreamMessageContents(local_2,*param_1);
        puVar4 = (ushort *)*param_1;
      }
    }
    else {
      if (local_2 != 0x104) goto LAB_003de8ac;
      uVar1 = *(ushort *)*param_1;
      if (uVar1 == 0x8402) {
        CsrBtSdCmReadRemoteNameCfmHandler(param_1);
        puVar4 = (ushort *)*param_1;
        goto LAB_003de888;
      }
      if (uVar1 < 0x8403) {
        if (uVar1 == 0x8108) {
          CsrBtSdCmSdsUnregisterCfmHandler(param_1);
          puVar4 = (ushort *)*param_1;
          goto LAB_003de888;
        }
        if (uVar1 < 0x8109) {
          if (uVar1 == 0x8107) {
            CsrBtSdCmSdsRegisterCfmHandler(param_1);
            puVar4 = (ushort *)*param_1;
            goto LAB_003de888;
          }
        }
        else {
          if (uVar1 == 0x8400) {
            CsrBtSdCmInquiryResultIndHandler(param_1);
            puVar4 = (ushort *)*param_1;
            goto LAB_003de888;
          }
          if (uVar1 == 0x8401) {
            CsrBtSdCmInquiryCfmHandler(param_1);
            puVar4 = (ushort *)*param_1;
            goto LAB_003de888;
          }
        }
      }
      else {
        if (uVar1 == 0x8704) {
          CsrBtSdCmReadRemoteNameIndHandler(param_1);
          puVar4 = (ushort *)*param_1;
          goto LAB_003de888;
        }
        if (uVar1 < 0x8705) {
          if (uVar1 == 0x8404) {
            CsrBtSdCmCancelReadRemoteNameCfmHandler(param_1);
            puVar4 = (ushort *)*param_1;
            goto LAB_003de888;
          }
        }
        else {
          if (uVar1 == 0x870d) {
            CsrBtSdCmSetEventFilterCodCfm(param_1);
            puVar4 = (ushort *)*param_1;
            goto LAB_003de888;
          }
          if (uVar1 == 0x870e) {
            CsrBtSdCmClearEventFilterCfm(param_1);
            puVar4 = (ushort *)*param_1;
            goto LAB_003de888;
          }
        }
      }
      cVar3 = CsrBtUtilSdcVerifyCmMsg();
      if (cVar3 == '\0') {
        CsrGeneralExceptionWithInfo
                  (&DAT_005e2e50,*(undefined1 *)((long)param_1 + 0xc),uVar1,
                   "Unknown CM prim or undefined state",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
                   ,0x1ce);
        CsrBtCmFreeUpstreamMessageContents(0x104,*param_1);
        puVar4 = (ushort *)*param_1;
      }
      else {
        CsrBtUtilSdcCmMsgHandler(param_1,param_1[0x19],*param_1);
        puVar4 = (ushort *)*param_1;
      }
    }
  }
  else {
    if (local_2 == 0x131) {
      CsrBtSdGattHandler(param_1);
      CsrBtGattFreeUpstreamMessageContents(local_2,*param_1);
      CsrPmemFree(*param_1);
      return;
    }
    if (local_2 != 0xffff) {
LAB_003de8ac:
      CsrGeneralExceptionWithInfo
                (&DAT_005e2e50,*(undefined1 *)((long)param_1 + 0xc),local_2,
                 "Unknown primitive class received in main",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
                 ,0x1f2);
      CsrPmemFree(*param_1);
      return;
    }
    if (*(short *)*param_1 == 0) {
      CsrBtSdEnvCleanupHandler(param_1);
      puVar4 = (ushort *)*param_1;
    }
    else {
      CsrGeneralExceptionWithInfo
                (&DAT_005e2e50,*(undefined1 *)((long)param_1 + 0xc),*(short *)*param_1,
                 "Unknown CSR_SCHED_PRIM or undefined state",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
                 ,0x1ea);
      puVar4 = (ushort *)*param_1;
    }
  }
LAB_003de888:
  CsrPmemFree(puVar4);
  return;
}

