// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrMessageQueuePush 的调用。
// rea decompile_all
// name: CsrBtHfgHandler
// address: 0x3c4344
// body: available
// range: 0x3c4344-0x3c4803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgHandler(long *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  ulong uVar4;
  ushort *puVar5;
  ushort uVar6;
  code *pcVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  short local_1c;
  undefined2 local_1a;
  ushort *local_18;
  long local_10;
  undefined8 local_8;
  
  lVar9 = *param_1;
  local_1c = 0;
  lVar10 = lVar9 + 0xb8;
  do {
    local_18 = (ushort *)0x0;
    if (*(char *)(lVar10 + -6) != '\0') {
      cVar3 = CsrMessageQueuePop(lVar10,&local_1c,&local_18);
      if (cVar3 != '\0') break;
      *(undefined1 *)(lVar10 + -6) = 0;
    }
    local_18 = (ushort *)0x0;
    lVar10 = lVar10 + 0x140;
  } while (lVar10 != lVar9 + 0x338);
  if (local_18 == (ushort *)0x0) {
    if (*(char *)(lVar9 + 0x2f8) != '\0') {
      if (*(int *)(lVar9 + 0x284) == 0) {
        local_10 = 0;
        while (cVar3 = CsrMessageQueuePop(lVar9 + 0x300,&local_1c,&local_18), cVar3 != '\0') {
          if ((*local_18 == 0) && (local_1c == 0x10d)) {
            bVar2 = true;
            if (local_10 == 0) goto LAB_003c4758;
            goto LAB_003c4718;
          }
          CsrMessageQueuePush(&local_10);
        }
        bVar2 = false;
        if (local_10 == 0) goto LAB_003c4690;
LAB_003c4718:
        while (cVar3 = CsrMessageQueuePop(&local_10,&local_1a,&local_8), cVar3 != '\0') {
          CsrMessageQueuePush(lVar9 + 0x300,local_1a,local_8);
        }
        if (!bVar2) goto LAB_003c4690;
      }
      else {
LAB_003c4690:
        local_18 = (ushort *)0x0;
        local_1c = 0;
        cVar3 = CsrMessageQueuePop(lVar9 + 0x300,&local_1c,&local_18);
        if (cVar3 == '\0') {
          *(undefined1 *)(lVar9 + 0x2f8) = 0;
          local_18 = (ushort *)0x0;
          goto LAB_003c461c;
        }
      }
LAB_003c4758:
      if (local_18 != (ushort *)0x0) goto LAB_003c4394;
    }
LAB_003c461c:
    CsrSchedMessageGet(&local_1c,&local_18);
  }
LAB_003c4394:
  puVar5 = local_18;
  *(ushort **)(lVar9 + 0x290) = local_18;
  *(short *)(lVar9 + 0x298) = local_1c;
  if (local_1c == 0x10d) {
    uVar6 = *local_18;
    if (uVar6 < 0x21) {
      uVar4 = (ulong)*(uint *)(lVar9 + 0x284);
      pcVar7 = (code *)(&PTR_CsrBtHfgMainNullHfgActivateReqHandler_006e8148)
                       [uVar4 * 0x21 + (long)(int)(uint)uVar6];
      if (pcVar7 != (code *)0x0) {
LAB_003c4574:
        (*pcVar7)(lVar9);
        puVar5 = *(ushort **)(lVar9 + 0x290);
        goto switchD_003c4598_caseD_0;
      }
    }
    else {
      if (uVar6 == 0x100) goto LAB_003c43ec;
      uVar4 = (ulong)*(uint *)(lVar9 + 0x284);
    }
    CsrGeneralExceptionWithInfo
              (&DAT_005e09a0,uVar4,uVar6,"Unknown HFG prim or undefined state",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hfg/code/csr_bt_hfg_top.c"
               ,0x21e);
    puVar5 = *(ushort **)(lVar9 + 0x290);
switchD_003c4598_caseD_0:
    if (puVar5 == (ushort *)0x0) goto LAB_003c43f4;
  }
  else {
    if (local_1c == -1) {
      switch(*(undefined4 *)(lVar9 + 0x284)) {
      case 0:
      case 3:
        break;
      case 1:
      case 2:
        CsrBtHfgMainIdleActiveEnvCleanupHandler(lVar9);
        puVar5 = *(ushort **)(lVar9 + 0x290);
        break;
      default:
        CsrGeneralExceptionWithInfo
                  (&DAT_005e09a0,*(undefined4 *)(lVar9 + 0x284),0xffffffff,"Unknown state",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hfg/code/csr_bt_hfg_top.c"
                   ,0x29b);
        puVar5 = *(ushort **)(lVar9 + 0x290);
      }
      goto switchD_003c4598_caseD_0;
    }
    if (local_1c != 0x104) {
      CsrGeneralExceptionWithInfo
                (&DAT_005e09a0,*(undefined2 *)(lVar9 + 0x284),0xffffffff,
                 "Unknown primitive type received in main",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hfg/code/csr_bt_hfg_top.c"
                 ,0x2a9);
      puVar5 = *(ushort **)(lVar9 + 0x290);
      goto switchD_003c4598_caseD_0;
    }
    uVar6 = *local_18;
    if (0xd < (ushort)(uVar6 + 0x8000)) {
      if (uVar6 != 0x8717) goto LAB_003c4458;
LAB_003c4764:
      CsrBtHfgMainXSecondCm(lVar9);
      puVar5 = *(ushort **)(lVar9 + 0x290);
      goto switchD_003c4598_caseD_0;
    }
    pcVar7 = *(code **)(&DAT_006e8568 +
                       ((ulong)*(uint *)(lVar9 + 0x284) * 0xe +
                       (long)(int)(uint)(ushort)(uVar6 + 0x8000)) * 8);
    if (pcVar7 != (code *)0x0) goto LAB_003c4574;
LAB_003c4458:
    if ((uVar6 != 0x872b && uVar6 != 0x8106) && ((uVar6 + 0x78fb & 0xfffb) != 0)) {
      if (uVar6 == 0x8107) {
        iVar1 = *(int *)(lVar9 + 0x284);
        if (iVar1 == 1) {
          CsrBtHfgMainIdleCmSdsRegisterCfmHandler(lVar9);
          puVar5 = *(ushort **)(lVar9 + 0x290);
        }
        else if (iVar1 == 2) {
          CsrBtHfgMainActiveCmSdsRegisterCfmHandler(lVar9);
          puVar5 = *(ushort **)(lVar9 + 0x290);
        }
        else if (iVar1 == 0) {
          CsrBtHfgMainNullCmSdsRegisterCfmHandler(lVar9);
          puVar5 = *(ushort **)(lVar9 + 0x290);
        }
        else if (iVar1 == 3) {
          CsrBtHfgMainDeactivateCmSdsRegisterCfmHandler(lVar9);
          puVar5 = *(ushort **)(lVar9 + 0x290);
        }
        else {
          CsrGeneralExceptionWithInfo
                    (&DAT_005e09a0,iVar1,0xffff8107,"Unknown CM prim",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hfg/code/csr_bt_hfg_top.c"
                     ,600);
          puVar5 = *(ushort **)(lVar9 + 0x290);
        }
      }
      else if (uVar6 == 0x8108) {
        if (*(int *)(lVar9 + 0x284) == 2) {
          CsrBtHfgMainActiveCmSdsUnregisterCfmHandler(lVar9);
          puVar5 = *(ushort **)(lVar9 + 0x290);
        }
        else if (*(int *)(lVar9 + 0x284) == 3) {
          CsrBtHfgMainDeactivateCmSdsUnregisterCfmHandler(lVar9);
          puVar5 = *(ushort **)(lVar9 + 0x290);
        }
        else {
          CsrBtHfgMainXCmSdsUnregisterCfmHandler();
          puVar5 = *(ushort **)(lVar9 + 0x290);
        }
      }
      else {
        if (uVar6 == 0x8752) goto LAB_003c43ec;
        uVar8 = *(uint *)(lVar9 + 0x284);
        if (1 < uVar8) {
          cVar3 = CsrBtUtilRfcConVerifyCmMsg(local_18);
          if (cVar3 != '\0') goto LAB_003c4764;
          uVar8 = *(uint *)(lVar9 + 0x284);
          uVar6 = *puVar5;
        }
        CsrGeneralExceptionWithInfo
                  (&DAT_005e09a0,uVar8,uVar6,"Unknown CM prim or undefined state",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hfg/code/csr_bt_hfg_top.c"
                   ,0x27b);
        puVar5 = *(ushort **)(lVar9 + 0x290);
      }
      goto switchD_003c4598_caseD_0;
    }
  }
LAB_003c43ec:
  CsrBtHfgFreeMessage(*(undefined2 *)(lVar9 + 0x298));
LAB_003c43f4:
  *(undefined8 *)(lVar9 + 0x290) = 0;
  *(undefined2 *)(lVar9 + 0x298) = 0;
  return;
}

