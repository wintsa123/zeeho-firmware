// 功能：功能未能确认；可见对 CsrStateEventExceptionWithInfo、CsrBtCmSmLockQueue 的调用。
// rea decompile_all
// name: FUN_00409e7c
// address: 0x409e7c
// body: available
// range: 0x409e7c-0x409f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409f04 to 0x243da0 CsrStateEventExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00409e7c(short *param_1)

{
  long lVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined2 *puVar12;
  undefined8 uVar13;
  undefined8 unaff_x19;
  short sVar14;
  long lVar15;
  undefined8 unaff_x20;
  short *unaff_x21;
  ushort *puVar16;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined2 uVar17;
  undefined4 in_stack_fffffffffffffd20;
  ulong in_stack_fffffffffffffd30;
  timeval tStack_288;
  tm tStack_278;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  char acStack_200 [104];
  ushort uStack_198;
  ushort uStack_158;
  short sVar18;
  undefined8 uStack_8;
  
  uVar17 = (undefined2)((uint)in_stack_fffffffffffffd20 >> 0x10);
  puVar16 = *(ushort **)param_1;
  uVar4 = *puVar16;
  if ((0x125 < uVar4) ||
     ((&PTR_CsrBtCmRfcRegisterReqHandler_006e3fa0)[(int)(uVar4 - 0x100)] == (undefined *)0x0)) {
    uVar13 = CsrStateEventExceptionWithInfo
                       (&DAT_005de8f8,0x104,uVar4,param_1[6],
                        "W:/workCode/ChunFeng/Svn_New/Profile/jni/profile_managers/cm/code/csr_bt_cm_service_manager_provider.c"
                        ,0xc3);
    return uVar13;
  }
  CsrBtCmSmLockQueue();
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*puVar16) {
  case 0:
    lVar15 = *(long *)(param_1 + 0x10);
    if (((char)param_1[2] == '\x02') &&
       (cVar6 = CsrBtBdAddrEq(lVar15 + 4,param_1 + 0x2e), cVar6 != '\0')) {
      sVar14 = *(short *)(lVar15 + 2);
      if ((*param_1 == sVar14) && (*(char *)((long)param_1 + 0x155) == '\x01')) {
        cVar6 = *(char *)((long)param_1 + 0x39);
        lVar15 = *(long *)(param_1 + 0x10);
        puVar12 = (undefined2 *)CsrPmemAlloc(0x10);
        *puVar12 = 0x218;
        *(undefined8 *)(puVar12 + 2) = *(undefined8 *)(lVar15 + 4);
        *(bool *)(puVar12 + 6) = cVar6 == '\x05';
        *(undefined1 *)((long)puVar12 + 0xd) = *(undefined1 *)(lVar15 + 0xc);
        CsrBtCmPutMessageDownstream();
        CsrBtScCancelUiS(param_1);
        CsrBtScStopBondTimer(param_1);
        *(undefined1 *)(param_1 + 0x4d) = 0;
        *(undefined1 *)(param_1 + 0x4c) = 0;
        CsrBtScRejectPendingMsg(param_1);
        *(undefined1 *)((long)param_1 + 0x155) = 2;
        CsrBtScBondReqCancelHandler(param_1,*(undefined2 *)(lVar15 + 2),0);
        return 1;
      }
    }
    else {
      sVar14 = *(short *)(lVar15 + 2);
    }
    bVar5 = false;
    uStack_8 = 0;
    while (cVar6 = CsrMessageQueuePop(param_1 + 0x14,(long)register0x00000008 + -0x1a,
                                      (long)register0x00000008 + -0x10), cVar6 != '\0') {
      sVar18 = (short)((ulong)unaff_x19 >> 0x30);
      if ((((bVar5) || (sVar18 != 0x102)) || (*unaff_x21 != 1)) ||
         ((unaff_x21[1] != sVar14 ||
          (cVar6 = CsrBtBdAddrEq(unaff_x21 + 2,(long)register0x00000008 + -0x18), cVar6 == '\0'))))
      {
        CsrMessageQueuePush(&uStack_8,sVar18);
      }
      else {
        CsrPmemFree(unaff_x21);
        bVar5 = true;
      }
    }
    *(undefined8 *)(param_1 + 0x14) = uStack_8;
    if (bVar5) {
      sVar14 = *param_1;
      if ((char)param_1[0xb0] != '\0') {
        if (param_1[0xc6] != -1) {
          sVar14 = param_1[0xc6];
        }
      }
      puVar11 = (undefined8 *)CsrPmemAlloc(0x24);
      *(undefined4 *)(puVar11 + 4) = 0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      *(undefined2 *)puVar11 = 0x11;
      *(undefined8 *)((long)puVar11 + 4) = *(undefined8 *)(param_1 + 0x2e);
      *(undefined4 *)(puVar11 + 2) = 2;
      uVar2 = 0;
      if ((char)param_1[0xb0] != '\0') {
        uVar2 = (undefined1)param_1[0x32];
      }
      *(undefined1 *)((long)puVar11 + 0x14) = uVar2;
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar11);
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      *(undefined1 *)((long)param_1 + 0x9b) = 0x1f;
      *(undefined1 *)(param_1 + 0x4c) = 0;
      *(undefined1 *)((long)param_1 + 0x125) = 0;
      CsrBtScNotifyUpperBondCfm(param_1,sVar14,2,0x21);
      CsrBtScPairingFailedCleanupDeviceReset(param_1);
      CsrBtScDbRemove(param_1 + 0x2e);
    }
    return 1;
  case 1:
    if ((char)param_1[2] == '\x01') {
      lVar15 = *(long *)(param_1 + 0x10);
      *param_1 = *(short *)(lVar15 + 2);
      *(undefined1 *)((long)param_1 + 0x127) = 3;
      *(undefined1 *)(param_1 + 0x4d) = 1;
      *(undefined1 *)(param_1 + 0x4c) = 1;
      *(undefined1 *)((long)param_1 + 0x157) = 1;
      *(undefined1 *)((long)param_1 + 0x155) = 1;
      *(undefined1 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(param_1 + 2) = 5;
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(lVar15 + 4);
      CsrBtCmScDmAuthenticateReq(*(undefined8 *)(lVar15 + 4));
      return 1;
    }
    return 0;
  case 2:
    bVar3 = *(byte *)(*(long *)(param_1 + 0x10) + 2);
    if ((bVar3 < 5) && (*(byte *)(param_1 + 0x8c) = bVar3, ((ushort)param_1[0xc9] >> 5 & 1) != 0)) {
      *(byte *)(param_1 + 0x8c) = bVar3 | 0x80;
      return 1;
    }
    return 1;
  case 3:
    cVar6 = (char)param_1[2];
    if (cVar6 == '\x02') {
      CsrBtScSspPasskeyResLocalBondingS();
    }
    else if ((cVar6 == '\x03') || ((byte)(cVar6 - 5U) < 2)) {
      CsrBtScSspPasskeyResBondingS(param_1);
      return 1;
    }
    return 1;
  case 4:
    cVar6 = (char)param_1[2];
    if (cVar6 == '\x02') {
      CsrBtScSspNotificationResLocalBondingS();
    }
    else if (cVar6 == '\x03') {
      CsrBtScSspNotificationResRemoteBondingS();
    }
    else if ((byte)(cVar6 - 5U) < 2) {
      CsrBtScSspNotificationResBondingS();
      return 1;
    }
    return 1;
  case 5:
    cVar6 = (char)param_1[2];
    if (cVar6 == '\x02') {
      CsrBtScSspCompareResLocalBondingS();
    }
    else if ((cVar6 == '\x03') || ((byte)(cVar6 - 5U) < 2)) {
      CsrBtScSspCompareResBondingS(param_1);
      return 1;
    }
    return 1;
  case 6:
    cVar6 = (char)param_1[2];
    if (cVar6 == '\x02') {
      CsrBtScSspCompareResLocalBondingS();
    }
    else if ((cVar6 == '\x03') || ((byte)(cVar6 - 5U) < 2)) {
      CsrBtScSspCompareResBondingS(param_1);
      return 1;
    }
    return 1;
  case 7:
    if (((byte)((char)param_1[2] - 5U) < 2) || ((byte)((char)param_1[2] - 2U) < 2)) {
      CsrBtScSspKeypressNotificationReqBondingS();
      return 1;
    }
    return 1;
  case 8:
    uVar13 = 0;
    if (*(byte *)(param_1 + 2) < 2) {
      lVar15 = *(long *)(param_1 + 0x10);
      uVar13 = 1;
      bVar3 = *(byte *)(lVar15 + 8);
      if ((bVar3 < 3) &&
         ((*(byte *)(param_1 + 0xaa) != bVar3 ||
          (*(byte *)(param_1 + 0xa5) != *(byte *)(param_1 + 0xaa))))) {
        *(byte *)(param_1 + 0xaa) = bVar3;
        if (*(int *)(lVar15 + 4) == 0) {
          *(undefined1 *)(param_1 + 0xa5) = *(undefined1 *)(lVar15 + 8);
          CsrBtScStopBondableTimer(param_1);
        }
        else {
          CsrBtScStopBondableTimer(param_1);
          uVar8 = CsrSchedTimerSet(*(undefined4 *)(lVar15 + 4),FUN_003c5f4c,CSR_BT_SC_IFACEQUEUE,
                                   param_1);
          *(undefined4 *)(param_1 + 0xa6) = uVar8;
        }
        puVar12 = (undefined2 *)CsrPmemAlloc(4);
        *puVar12 = 0x8012;
        *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(lVar15 + 8);
        CsrSchedMessagePut(param_1[1],0x102,puVar12);
        return 1;
      }
    }
    return uVar13;
  case 9:
    cVar6 = ap_is_log_enable();
    if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      uStack_240 = 0;
      uStack_238 = 0;
      uStack_230 = 0;
      uStack_228 = 0;
      uStack_220 = 0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      uVar8 = (undefined4)(in_stack_fffffffffffffd30 >> 0x20);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&tStack_278);
      in_stack_fffffffffffffd30 = CONCAT44(uVar8,tStack_278.tm_sec);
      snprintf((char *)&uStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
               (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
               (ulong)tStack_278._0_8_ >> 0x20,in_stack_fffffffffffffd30,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BtScReadLocalOobDataReqHandler%s",&uStack_240,"goc Stack",
              "\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtScReadLocalOobDataReqHandler",&uStack_240,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    if ((char)param_1[2] == '\x01') {
      lVar15 = *(long *)(param_1 + 0x10);
      if (*(int *)(lVar15 + 4) != 1) {
        *param_1 = *(short *)(lVar15 + 2);
        *(undefined1 *)(param_1 + 2) = 7;
        *(undefined1 *)(param_1 + 0x1c) = 0;
        puVar12 = (undefined2 *)CsrPmemAlloc(8);
        *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(lVar15 + 4);
        *puVar12 = 0x3a;
        CsrBtCmPutMessageDownstream();
        return 1;
      }
      FUN_003cec60(acStack_200);
      CsrBtScReadLocalOobDataCfmSend
                (*(undefined2 *)(lVar15 + 2),param_1 + 6,0,1,acStack_200,0,0,0,
                 in_stack_fffffffffffffd30 & 0xffffffffffff0000,0x21,unaff_x29,unaff_x30,unaff_x19,
                 unaff_x20,unaff_x21);
      uVar13 = 1;
    }
    else {
      uVar13 = 0;
    }
    return uVar13;
  case 10:
    lVar15 = *(long *)(param_1 + 0x10);
    CsrBtScResetOobInstData();
    *(undefined8 *)(param_1 + 0xca) = *(undefined8 *)(lVar15 + 4);
    *(undefined4 *)(param_1 + 0xce) = *(undefined4 *)(lVar15 + 0xc);
    iVar7 = *(int *)(lVar15 + 0x10);
    uVar13 = *(undefined8 *)(lVar15 + 0x18);
    *(int *)(param_1 + 0xd0) = iVar7;
    *(undefined8 *)(param_1 + 0xd4) = uVar13;
    if (iVar7 == 1) {
      param_1[0xd8] = 0;
      param_1[0xd9] = 0;
      param_1[0xda] = 0;
      param_1[0xdb] = 0;
      CsrPmemFree();
    }
    else {
      *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(lVar15 + 0x20);
    }
    uVar13 = *(undefined8 *)(lVar15 + 0x30);
    *(undefined8 *)(param_1 + 0xdc) = *(undefined8 *)(lVar15 + 0x28);
    *(undefined8 *)(param_1 + 0xe0) = uVar13;
    *(undefined8 *)(lVar15 + 0x18) = 0;
    *(undefined8 *)(lVar15 + 0x20) = 0;
    *(undefined8 *)(lVar15 + 0x28) = 0;
    *(undefined8 *)(lVar15 + 0x30) = 0;
    return 1;
  case 0xc:
    if ((char)param_1[2] == '\b') {
      lVar15 = *(long *)(param_1 + 0x10);
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
        uStack_240 = 0;
        uStack_238 = 0;
        uStack_230 = 0;
        uStack_228 = 0;
        uStack_220 = 0;
        uStack_218 = 0;
        uStack_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&tStack_278);
        snprintf((char *)&uStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
                 (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
                 (ulong)tStack_278._0_8_ >> 0x20,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
        uVar17 = (undefined2)((uint)tStack_278.tm_sec >> 0x10);
        fprintf(_stdout,"[%s]: [I][%s] : GocBtScRebondResHandler state:%d%s",&uStack_240,"goc Stack"
                ,(ulong)*(byte *)(param_1 + 2),"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : GocBtScRebondResHandler state:%d",&uStack_240,
                 "goc Stack",(ulong)*(byte *)(param_1 + 2));
        printf_file_limit_size(acStack_200);
      }
      lVar1 = lVar15 + 4;
      cVar6 = CsrBtBdAddrEq(lVar1,param_1 + 0x2e);
      if ((cVar6 != '\0') && ((char)param_1[0xac] == '\x01')) {
        cVar6 = CsrBtScDbRead(lVar1,acStack_200);
        if ((cVar6 == '\0') ||
           (((((ushort)param_1[0xb1] >> 2 & 7) - 2 < 2 || ((uStack_198 >> 3 & 1) == 0)) ||
            ((uStack_158 >> 0xe & 1) == 0)))) {
          *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(lVar15 + 2);
          if (*(char *)(lVar15 + 2) == '\0') {
            if ((char)param_1[0xb0] == '\0') {
              CsrBtCmSmSendRepairRes
                        (*(undefined8 *)(param_1 + 0x2e),0,param_1[0xe8],(char)param_1[0x32]);
            }
            *(undefined1 *)((long)param_1 + 0x99) = 0;
            CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
          }
          else {
            *(undefined1 *)(param_1 + 0xac) = 0;
            *(undefined1 *)((long)param_1 + 0x157) = 1;
            *(undefined1 *)(param_1 + 0xab) = 0;
            CsrBtScStopBondTimer(param_1);
            *(undefined1 *)((long)param_1 + 0x39) = 0;
            CsrBtCmScDmDeleteStoredLinkKeyReq(*(undefined8 *)(lVar15 + 4),0);
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(lVar15 + 2);
          if (*(char *)(lVar15 + 2) == '\0') {
            if ((char)param_1[0xb0] == '\0') {
              CsrBtCmSmSendRepairRes
                        (*(undefined8 *)(param_1 + 0x2e),0,param_1[0xe8],(char)param_1[0x32]);
            }
            CsrBtCmScDmIoCapabilityRequestNegRes
                      (*(undefined8 *)(param_1 + 0x2e),(char)param_1[0x32],1,0x18);
          }
          else {
            tStack_278.tm_sec = 0;
            tStack_278.tm_min = 0;
            uStack_240 = 0;
            uVar8 = CsrBtScCombineOobData
                              (param_1,lVar1,(char)param_1[0x32],1,&tStack_278,&uStack_240);
            *(undefined1 *)((long)param_1 + 0x157) = 3;
            *(undefined1 *)(param_1 + 2) = 2;
            CsrBtScUpdateAssocModel(param_1,1);
            sVar14 = param_1[0x32];
            uVar9 = CsrBtScIoLimitier(param_1,(char)param_1[0x8c]);
            uVar10 = CsrBtScGetCompatibleAuthRequirement(param_1,1);
            CsrBtCmScDmIoCapabilityRequestRes
                      (*(undefined8 *)(param_1 + 0x2e),(char)sVar14,1,uVar9,uVar10,uVar8,
                       tStack_278._0_8_,uStack_240,CONCAT22(uVar17,param_1[0xad]));
          }
        }
      }
    }
    return 1;
  case 0xd:
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 4);
    return 1;
  case 0xe:
    if (((byte)((char)param_1[2] - 2U) < 2) || ((byte)((char)param_1[2] - 5U) < 2)) {
      CsrBtScSspPairingResBondingS();
      return 1;
    }
    return 1;
  }
  bVar3 = *(byte *)(*(long *)(param_1 + 0x10) + 2);
  if (bVar3 < 6) {
    *(byte *)(param_1 + 0x8d) = bVar3;
  }
  sVar14 = *(short *)(*(long *)(param_1 + 0x10) + 4);
  if (((sVar14 == 0x1000) || (sVar14 == -1)) || (param_1[0xaf] = sVar14, 1 < *(byte *)(param_1 + 2))
     ) {
    return 1;
  }
  param_1[0xae] = sVar14;
  return 1;
}

