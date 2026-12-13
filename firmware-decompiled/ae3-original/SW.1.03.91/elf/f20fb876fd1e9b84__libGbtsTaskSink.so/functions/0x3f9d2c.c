// 功能：调用 CsrBtCmDmSmAccessReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmSmRepairResHandler
// address: 0x3f9d2c
// body: available
// range: 0x3f9d2c-0x3fa087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSmRepairResHandler(long *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  plVar1 = param_1 + 0x34;
  lVar10 = *param_1;
  CsrMutexLock(plVar1);
  if ((*(short *)(lVar10 + 0xc) == *(short *)((long)param_1 + 0x114)) &&
     (*(char *)((long)param_1 + 0x19a) != '\0')) {
    CsrMutexUnlock(plVar1);
    uVar4 = (undefined2)param_1[0x3d];
    switch(uVar4) {
    case 0x101:
    case 0x107:
      if ((param_1[200] == 0) || (lVar9 = *(long *)(param_1[200] + 0x18), lVar9 == 0)) {
        CsrGeneralExceptionWithInfo
                  (&DAT_005e3b68,0x104,uVar4,"No cmRfcConnElement in CsrBtCmSmRepairResHandler",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                   ,0x105);
      }
      else if (*(int *)((long)param_1 + 0x63c) == 3) {
        if (*(char *)(lVar10 + 0xe) == '\0') {
          *(undefined2 *)((long)param_1 + 0x1ec) = 0xc;
          *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
          *(undefined4 *)((long)param_1 + 0x63c) = 2;
          CsrBtCmRfcCommonErrorHandler(param_1,lVar9);
        }
        else {
          *(undefined4 *)((long)param_1 + 0x63c) = 0;
          returnAclConnectionElement(param_1,*(undefined8 *)(lVar9 + 0x10),&local_8);
          lVar10 = CONCAT26(uStack_2,CONCAT24(uStack_4,CONCAT22(uStack_6,local_8)));
          if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x10) >> 3 & 1) == 0)) {
            *(undefined4 *)(lVar9 + 0x24) = 2;
            CsrBtCmRfcStartInitiateConnection(param_1,lVar9);
          }
          else {
            *(undefined4 *)(lVar9 + 0x24) = 3;
            CsrBtCmDmSmAccessReqMsgSend();
          }
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,0x104,uVar4,*(int *)((long)param_1 + 0x63c),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                   ,0x100);
      }
      break;
    default:
      CsrStateEventExceptionWithInfo
                (&DAT_005e3b68,0x104,uVar4,*(undefined2 *)((long)param_1 + 0xc),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                 ,0x154);
      break;
    case 0x109:
      if (*(int *)((long)param_1 + 0x6b4) == 3) {
        lVar9 = param_1[0xd5];
        if ((lVar9 == 0) || (lVar8 = *(long *)(lVar9 + 0x18), lVar8 == 0)) {
          CsrGeneralExceptionWithInfo
                    (&DAT_005e3b68,0x104,0x109,"No cmL2caConnElement in CsrBtCmSmRepairResHandler",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                     ,299);
        }
        else if (*(char *)(lVar10 + 0xe) == '\0') {
          CsrBtCmL2CaConnectCfmErrorHandler(param_1,lVar9,0xc);
        }
        else {
          uVar3 = *(ushort *)(lVar8 + 0x48);
          uVar6 = *(undefined8 *)(lVar8 + 0x40);
          *(undefined4 *)((long)param_1 + 0x6b4) = 1;
          uVar4 = *(undefined2 *)(lVar8 + 0xc);
          uVar5 = *(undefined2 *)(lVar8 + 10);
          uVar6 = CsrMemDup(uVar6,(ulong)uVar3 << 1);
          L2CA_AutoConnectReq(0,uVar5,lVar8 + 0x50,uVar4,1,0,0,(ulong)uVar3,uVar6);
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,0x104,0x109,*(int *)((long)param_1 + 0x6b4),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                   ,0x130);
      }
      break;
    case 0x10f:
      if (*(int *)((long)param_1 + 0x86c) == 2) {
        lVar9 = param_1[0x10a];
        uVar6 = CsrBtBdAddrToEtherAddr(lVar9 + 4);
        uStack_6 = (undefined2)((ulong)uVar6 >> 0x10);
        local_8 = (undefined2)uVar6;
        uStack_4 = (undefined2)((ulong)uVar6 >> 0x20);
        if (*(char *)(lVar10 + 0xe) == '\0') {
          CsrBtCmBnepConnectErrorIndHandler
                    (param_1,*(undefined8 *)(lVar9 + 4),lVar9,1,0,0,CONCAT26(uStack_2,(int6)uVar6),
                     0xc,0xc);
        }
        else {
          *(undefined4 *)((long)param_1 + 0x86c) = 1;
          puVar7 = (undefined2 *)CsrPmemAlloc(0x10);
          uVar2 = *(undefined4 *)((long)param_1 + 0x864);
          *puVar7 = 0x103;
          *(undefined4 *)(puVar7 + 2) = uVar2;
          *(uint *)(puVar7 + 4) = CONCAT22(uStack_6,local_8);
          *(uint *)(puVar7 + 5) = CONCAT22(uStack_4,uStack_6);
          CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar7);
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,0x104,0x10f,*(int *)((long)param_1 + 0x86c),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                   ,0x14d);
      }
    }
  }
  else {
    CsrMutexUnlock(plVar1);
    CsrStateEventExceptionWithInfo
              (&DAT_005e3b68,0x104,(short)param_1[0x3d],*(undefined2 *)((long)param_1 + 0xc),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
               ,0x15c);
  }
  return;
}

