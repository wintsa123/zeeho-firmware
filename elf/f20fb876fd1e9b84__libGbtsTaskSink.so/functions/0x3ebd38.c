// 功能：功能未能确认；可见对 dm_sm_register_req、dm_hci_read_local_version 的调用。
// rea decompile_all
// name: CsrBtCmDmArrivalHandler
// address: 0x3ebd38
// body: available
// range: 0x3ebd38-0x3ecf03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmDmArrivalHandler(long *param_1)

{
  char *pcVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  puVar8 = (ushort *)*param_1;
  uVar3 = *puVar8;
  uVar2 = uVar3 & 0xffc0;
  if (uVar2 == 0x340) {
    switch(uVar3) {
    case 0x340:
      if (*(int *)((long)param_1 + 0xc) == 0xe) {
        dm_sm_register_req(CSR_BT_CM_IFACEQUEUE,0,2,1,1,0,0,0);
        dm_hci_read_local_version(0);
        return;
      }
      return;
    case 0x341:
      puVar7 = (undefined2 *)CsrPmemAlloc(2);
      *puVar7 = 0;
      dm_lp_write_roleswitch_policy_req(0,1,puVar7,0);
      return;
    case 0x342:
      CsrBtCmDmWriteCachedPageModeCfmHandler(param_1);
      return;
    case 0x343:
      CsrBtCmDmWriteCachedClockOffsetCfmHandler(param_1);
      return;
    case 0x344:
      CsrBtCmDmClearParamCacheCfmHandler(param_1);
      return;
    default:
      CsrStateEventExceptionWithInfo
                (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                 ,0x127);
      return;
    case 0x346:
      CsrBtCmDmAclOpenCfmInSdcCloseStateHandler(param_1);
      CsrBtCmDmAclOpenCfmScStateHandler(param_1);
      if (*param_1 != 0) {
        CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x14),4);
      }
      break;
    case 0x348:
      if ((puVar8[9] >> 3 & 1) == 0) {
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateAclDisconnectEvents,2,0,puVar8,puVar8 + 8);
        CsrBtCmDmAclCloseIndHandler(param_1);
        return;
      }
      CsrBtCmLeAclClosedIndHandler(param_1);
      return;
    case 0x349:
      CsrBtCmDmHciRemoteNameCompleteHandler(param_1);
      return;
    case 0x34a:
      CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateRoleSwitchEvents,8,(char)puVar8[2],puVar8,0);
      CsrBtCmDmHciSwitchRoleCompleteHandler(param_1);
      return;
    case 0x34b:
      dm_set_default_link_policy_req(1,1,0);
      return;
    case 0x34e:
      CsrBtCmAlwaysMasterDevicesCfmHandler(param_1);
      return;
    case 0x34f:
      dm_free_upstream_primitive(puVar8);
      *param_1 = 0;
      return;
    case 0x350:
      CsrBtCmCallbackDispatchSimple(param_1,puVar8);
      return;
    case 0x351:
      CsrBtCmCallbackDispatchSimple(param_1,puVar8);
      return;
    case 0x354:
      if ((puVar8[8] >> 3 & 1) != 0) {
        CsrBtCmLeAclConnHandleIndHandler(param_1);
        return;
      }
      if ((char)param_1[0x2d] == '\x01') {
        *(undefined1 *)(param_1 + 0x2d) = 0;
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
      }
      CsrBtCmPropgateEvent
                (param_1,CsrBtCmPropgateAclConnectEvents,2,(char)puVar8[0xc],puVar8,puVar8 + 0xc);
      CsrBtCmDmAclConnHandleIndHandler(param_1);
      if ((puVar8[8] & 1) == 0) {
        CsrBtCmDmHciQosSetupDirect(param_1,0xffffffff,puVar8 + 4,1);
        return;
      }
      return;
    case 0x355:
      CsrBtCmLeAcceptConnparamUpdateIndHandler(param_1);
      return;
    case 0x356:
      if ((puVar8[8] >> 3 & 1) == 0) {
        CsrBtCmDmHciQosSetupDirect(param_1,0xffffffff,puVar8 + 4,0);
        *(undefined1 *)(param_1 + 0x2d) = 1;
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
        return;
      }
      return;
    case 0x357:
      return;
    }
LAB_003ec1f0:
    *param_1 = 0;
    return;
  }
  if (uVar2 != 0x3c0) {
    if (uVar2 == 0x2c0) {
      switch(uVar3) {
      case 0x2c0:
        CsrBtCmDmSyncRegisterCfmHandler(param_1);
        return;
      default:
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                   ,0x187);
        return;
      case 0x2c2:
        local_240[0x40] = 0;
        CsrBtCmPropgateEvent
                  (param_1,CsrBtCmPropgateSyncConnectEvents,4,(char)puVar8[4],puVar8,
                   local_240 + 0x40);
        CsrBtCmDmSyncConnectCfmHandler(param_1);
        return;
      case 0x2c3:
        CsrBtCmDmSyncConnectIndHandler(param_1);
        return;
      case 0x2c4:
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateSyncDiscCfmEvents,4,(char)puVar8[4],puVar8,0);
        CsrBtCmDmSyncDisconnectCfmHandler(param_1);
        return;
      case 0x2c5:
        CsrBtCmDmSyncRenegotiateCfmHandler(param_1);
        return;
      case 0x2c6:
        local_240[0x40] = 1;
        CsrBtCmPropgateEvent
                  (param_1,CsrBtCmPropgateSyncConnectEvents,4,(char)puVar8[4],puVar8,
                   local_240 + 0x40);
        CsrBtCmDmSyncConnectCompleteIndHandler(param_1);
        return;
      case 0x2c7:
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateSyncDiscIndEvents,4,(char)puVar8[4],puVar8,0);
        CsrBtCmDmSyncDisconnectIndHandler(param_1);
        return;
      case 0x2c8:
        CsrBtCmDmSyncRenegotiateIndHandler(param_1);
        return;
      }
    }
    if (uVar3 == 0x15) {
      CsrBtCmDmHciExtendedInquiryResultIndHandler();
      return;
    }
    if (uVar3 < 0x16) {
      if (uVar3 == 0x12) {
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateModeChangeEvents,0x10,(char)puVar8[2],puVar8,0);
        CsrBtCmDmStoreActualMode(param_1);
        CsrBtCmDmHciModeChangeEventHandler(param_1);
        return;
      }
      if (uVar3 < 0x13) {
        if (uVar3 == 0x10) {
          CsrBtCmDmHciInquiryResultHandler();
          return;
        }
        if (uVar3 == 0x11) goto LAB_003ebfac;
      }
      else {
        if (uVar3 == 0x13) {
          CsrBtCmDmHciInquiryResultWithRssiHandler();
          return;
        }
        if (uVar3 == 0x14) {
          CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateSsrEvents,0x10,(char)puVar8[2],puVar8,0);
          CsrBtCmDmHciSniffSubRatingIndHandler(param_1);
          return;
        }
      }
    }
    else {
      if (uVar3 == 0x18) {
LAB_003ebfac:
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                   ,0x290);
        return;
      }
      if (uVar3 < 0x19) {
        if (uVar3 == 0x16) {
          CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateLstoChangeEvents,0x20,0,puVar8,0);
          CsrBtCmDmHciLinkSupervisionTimeoutIndHandler(param_1);
          return;
        }
        if (uVar3 == 0x17) {
          return;
        }
      }
      else {
        if (uVar3 == 0x19) {
          CsrBtCmLeReportIndHandler(param_1,puVar8);
          dm_free_upstream_primitive(*param_1);
          *param_1 = 0;
          return;
        }
        if (uVar3 == 0x2013) {
          CsrBtCmLeConnectionUpdateCmpIndHandler(param_1,puVar8);
          dm_free_upstream_primitive(*param_1);
          *param_1 = 0;
          return;
        }
      }
    }
    uVar2 = uVar3 & 0xfc00;
    if (uVar2 == 0x1000) {
LAB_003ec790:
      switch(uVar3) {
      case 0x1201:
        CsrBtCmDmHciReadLocalVersionCompleteHandler(param_1);
        return;
      default:
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                   ,0x410);
        return;
      case 0x1203:
        CsrBtCmDmHciReadSuppFeaturesCfmHandler(param_1);
        return;
      case 0x1204:
        CsrBtCmDmHciReadLocalExtFeaturesCompleteHandler(param_1);
        return;
      case 0x1209:
        CsrBtCmDmHciReadBdAddrCompleteHandler(param_1);
        return;
      }
    }
    if (uVar2 < 0x1001) {
      if (uVar2 == 0x800) {
LAB_003ec5d0:
        if (uVar3 == 0x80d) {
          CsrBtCmDmHciWriteLpSettingsCompleteHandler(param_1);
          return;
        }
        if (uVar3 < 0x80e) {
          if (uVar3 == 0x807) {
            CsrBtCmDmHciQosSetupCompleteHandler(param_1);
            return;
          }
          if (uVar3 == 0x809) {
            CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateRoleSwitchEvents,8,(char)puVar8[2],puVar8,0)
            ;
            CsrBtCmDmHciRoleDiscoveryCompleteHandler(param_1);
            return;
          }
        }
        else {
          if (uVar3 == 0x811) {
            CsrBtCmDmHciSniffSubRateCompleteHandler(param_1);
            return;
          }
          if (uVar3 == 0xa0f) {
            CsrBtCmDmHciWriteDefaultLinkPolicySettingsCompleteHandler(param_1);
            return;
          }
        }
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                   ,0x322);
        return;
      }
      if (uVar2 < 0x801) {
        if ((uVar2 == 0x400) || (uVar2 == 0x600)) {
          if (uVar3 == 0x41f) {
            CsrBtCmDmHciReadClockOffsetCompleteHandler(param_1);
            return;
          }
          if (uVar3 < 0x420) {
            if (uVar3 == 0x41c) {
              CsrBtCmDmHciReadRemoteExtFeaturesCompleteHandler(param_1);
              return;
            }
            if (uVar3 == 0x41d) {
              CsrBtCmPropgateEvent
                        (param_1,CsrBtCmPropgateReadRemoteVersionEvents,0x200,(char)puVar8[2],puVar8
                         ,0);
              CsrBtCmDmHciReadRemoteVersionCompleteHandler(param_1);
              return;
            }
            if (uVar3 == 0x41b) {
              CsrBtCmDmHciReadRemoteFeaturesCompleteHandler(param_1);
              return;
            }
          }
          else {
            if (uVar3 == 0x602) {
              CsrBtCmDmHciInquiryCancelCompleteHandler(param_1);
              return;
            }
            if (uVar3 < 0x603) {
              if (uVar3 == 0x601) {
                CsrBtCmDmHciInquiryCompleteHandler(param_1);
                return;
              }
            }
            else {
              if (uVar3 == 0x608) {
                CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
LAB_003ecbf4:
                *param_1 = 0;
                return;
              }
              if (uVar3 == 0x61a) {
                cVar4 = ap_is_log_enable();
                if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
                  pcVar1 = local_240 + 0x40;
                  local_240[0] = '\0';
                  local_240[1] = '\0';
                  local_240[2] = '\0';
                  local_240[3] = '\0';
                  local_240[4] = '\0';
                  local_240[5] = '\0';
                  local_240[6] = '\0';
                  local_240[7] = '\0';
                  local_240[8] = '\0';
                  local_240[9] = '\0';
                  local_240[10] = '\0';
                  local_240[0xb] = '\0';
                  local_240[0xc] = '\0';
                  local_240[0xd] = '\0';
                  local_240[0xe] = '\0';
                  local_240[0xf] = '\0';
                  local_240[0x10] = '\0';
                  local_240[0x11] = '\0';
                  local_240[0x12] = '\0';
                  local_240[0x13] = '\0';
                  local_240[0x14] = '\0';
                  local_240[0x15] = '\0';
                  local_240[0x16] = '\0';
                  local_240[0x17] = '\0';
                  local_240[0x18] = '\0';
                  local_240[0x19] = '\0';
                  local_240[0x1a] = '\0';
                  local_240[0x1b] = '\0';
                  local_240[0x1c] = '\0';
                  local_240[0x1d] = '\0';
                  local_240[0x1e] = '\0';
                  local_240[0x1f] = '\0';
                  local_240[0x20] = '\0';
                  local_240[0x21] = '\0';
                  local_240[0x22] = '\0';
                  local_240[0x23] = '\0';
                  local_240[0x24] = '\0';
                  local_240[0x25] = '\0';
                  local_240[0x26] = '\0';
                  local_240[0x27] = '\0';
                  local_240[0x28] = '\0';
                  local_240[0x29] = '\0';
                  local_240[0x2a] = '\0';
                  local_240[0x2b] = '\0';
                  local_240[0x2c] = '\0';
                  local_240[0x2d] = '\0';
                  local_240[0x2e] = '\0';
                  local_240[0x2f] = '\0';
                  local_240[0x30] = '\0';
                  local_240[0x31] = '\0';
                  local_240[0x32] = '\0';
                  local_240[0x33] = '\0';
                  local_240[0x34] = '\0';
                  local_240[0x35] = '\0';
                  local_240[0x36] = '\0';
                  local_240[0x37] = '\0';
                  local_240[0x38] = '\0';
                  local_240[0x39] = '\0';
                  local_240[0x3a] = '\0';
                  local_240[0x3b] = '\0';
                  local_240[0x3c] = '\0';
                  local_240[0x3d] = '\0';
                  local_240[0x3e] = '\0';
                  local_240[0x3f] = '\0';
                  memset(pcVar1,0,0x200);
                  gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_288.tv_sec,&local_278);
                  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                           local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                           tStack_288.tv_usec / 1000);
                  fprintf(_stdout,
                          "[%s]: [I][%s] : DM_HCI_REMOTE_NAME_REQ_CANCEL_CFM no handled. Wait for DM_HCI_REMOTE_NAME_CFM instead%s"
                          ,local_240,"goc Stack","\n");
                  snprintf(pcVar1,0x200,
                           "[%s]: [I][%s] : DM_HCI_REMOTE_NAME_REQ_CANCEL_CFM no handled. Wait for DM_HCI_REMOTE_NAME_CFM instead"
                           ,local_240,"goc Stack");
                  printf_file_limit_size(pcVar1);
                }
                CsrBtCmDmHciCancelRemoteNameCompleteHandler(param_1);
                return;
              }
            }
          }
          CsrStateEventExceptionWithInfo
                    (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                     ,0x2ec);
          return;
        }
      }
      else {
        if ((uVar2 == 0xc00) || (uVar2 == 0xe00)) {
          if (uVar3 == 0xe1c) {
            CsrBtCmDmHciWritePageScanActivityCompleteHandler(param_1);
            return;
          }
          if (uVar3 < 0xe1d) {
            if (uVar3 == 0xe12) {
              CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
              *param_1 = 0;
              CsrBtCmDmLocalQueueHandler();
              return;
            }
            if (uVar3 < 0xe13) {
              if (uVar3 == 0xc37) {
                CsrBtCmDmHciWriteLinkSuperVisionTimeoutCompleteHandler(param_1);
                return;
              }
              if (uVar3 < 0xc38) {
                if (uVar3 == 0xc28) {
                  CsrBtCmDmHciWriteAutoFlushTimeoutCompleteHandler(param_1);
                  return;
                }
                if (uVar3 == 0xc2d) {
                  CsrBtCmDmHciReadTxPowerLevelCompleteHandler(param_1);
                  return;
                }
              }
              else {
                if (uVar3 == 0xc53) {
                  CsrBtCmPropgateEvent
                            (param_1,CsrBtCmPropagateEncryptionRefreshIndStatusEvents,0x2000,0,
                             puVar8,0);
                  if (*param_1 != 0) {
                    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4);
                    *param_1 = 0;
                    return;
                  }
                  goto LAB_003ecbf4;
                }
                if (uVar3 == 0xe05) {
                  if ((char)param_1[8] == '\0') {
                    CsrBtCmSetEventFilterCommonCfmHandler(param_1);
                    return;
                  }
                  if ((char)puVar8[2] != '\0') {
                    CsrBtCmSendDeviceUnderTestComplete
                              (*(undefined2 *)((long)param_1 + 0x14),(char)puVar8[2],1);
                    return;
                  }
                  *(undefined1 *)((long)param_1 + 0xe9) = 3;
                  cVar4 = ap_is_log_enable();
                  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
                    pcVar1 = local_240 + 0x40;
                    local_240[0] = '\0';
                    local_240[1] = '\0';
                    local_240[2] = '\0';
                    local_240[3] = '\0';
                    local_240[4] = '\0';
                    local_240[5] = '\0';
                    local_240[6] = '\0';
                    local_240[7] = '\0';
                    local_240[8] = '\0';
                    local_240[9] = '\0';
                    local_240[10] = '\0';
                    local_240[0xb] = '\0';
                    local_240[0xc] = '\0';
                    local_240[0xd] = '\0';
                    local_240[0xe] = '\0';
                    local_240[0xf] = '\0';
                    local_240[0x10] = '\0';
                    local_240[0x11] = '\0';
                    local_240[0x12] = '\0';
                    local_240[0x13] = '\0';
                    local_240[0x14] = '\0';
                    local_240[0x15] = '\0';
                    local_240[0x16] = '\0';
                    local_240[0x17] = '\0';
                    local_240[0x18] = '\0';
                    local_240[0x19] = '\0';
                    local_240[0x1a] = '\0';
                    local_240[0x1b] = '\0';
                    local_240[0x1c] = '\0';
                    local_240[0x1d] = '\0';
                    local_240[0x1e] = '\0';
                    local_240[0x1f] = '\0';
                    local_240[0x20] = '\0';
                    local_240[0x21] = '\0';
                    local_240[0x22] = '\0';
                    local_240[0x23] = '\0';
                    local_240[0x24] = '\0';
                    local_240[0x25] = '\0';
                    local_240[0x26] = '\0';
                    local_240[0x27] = '\0';
                    local_240[0x28] = '\0';
                    local_240[0x29] = '\0';
                    local_240[0x2a] = '\0';
                    local_240[0x2b] = '\0';
                    local_240[0x2c] = '\0';
                    local_240[0x2d] = '\0';
                    local_240[0x2e] = '\0';
                    local_240[0x2f] = '\0';
                    local_240[0x30] = '\0';
                    local_240[0x31] = '\0';
                    local_240[0x32] = '\0';
                    local_240[0x33] = '\0';
                    local_240[0x34] = '\0';
                    local_240[0x35] = '\0';
                    local_240[0x36] = '\0';
                    local_240[0x37] = '\0';
                    local_240[0x38] = '\0';
                    local_240[0x39] = '\0';
                    local_240[0x3a] = '\0';
                    local_240[0x3b] = '\0';
                    local_240[0x3c] = '\0';
                    local_240[0x3d] = '\0';
                    local_240[0x3e] = '\0';
                    local_240[0x3f] = '\0';
                    memset(pcVar1,0,0x200);
                    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_288.tv_sec,&local_278);
                    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                             local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                             tStack_288.tv_usec / 1000);
                    fprintf(_stdout,"[%s]: [I][%s] : DM_HCI_SET_EVENT_FILTER_CFM write scan%s",
                            local_240,"goc Stack","\n");
                    snprintf(pcVar1,0x200,"[%s]: [I][%s] : DM_HCI_SET_EVENT_FILTER_CFM write scan",
                             local_240,"goc Stack");
                    printf_file_limit_size(pcVar1);
                  }
                  dm_hci_write_scan_enable(3,0);
                  return;
                }
              }
            }
            else {
              if (uVar3 == 0xe18) {
                CsrBtCmDmHciWritePageToCompleteHandler(param_1);
                return;
              }
              if (uVar3 < 0xe19) {
                if (uVar3 == 0xe13) {
                  CsrBtCmDmHciChangeLocalNameCompleteHandler(param_1);
                  return;
                }
                if (uVar3 == 0xe14) {
                  CsrBtCmDmHciReadLocalNameCompleteHandler(param_1);
                  return;
                }
              }
              else {
                if (uVar3 == 0xe19) {
                  CsrBtCmDmHciReadScanEnableCompleteHandler(param_1);
                  return;
                }
                if (uVar3 == 0xe1a) {
                  CsrBtCmDmHciWriteScanEnableCompleteHandler(param_1);
                  return;
                }
              }
            }
          }
          else {
            if (uVar3 == 0xe43) {
              CsrBtCmDmHciWriteInquiryScanTypeCompleteHandler(param_1);
              return;
            }
            if (uVar3 < 0xe44) {
              if (uVar3 == 0xe24) {
                CsrBtCmDmHciWriteClassOfDeviceCompleteHandler(param_1);
                return;
              }
              if (uVar3 < 0xe25) {
                if (uVar3 == 0xe1e) {
                  CsrBtCmDmHciWriteInquiryScanActivityCompleteHandler(param_1);
                  return;
                }
                if (uVar3 == 0xe23) {
                  CsrBtCmDmHciReadClassOfDeviceCompleteHandler(param_1);
                  return;
                }
              }
              else {
                if (uVar3 == 0xe26) {
                  CsrBtCmDmHciWriteVoiceSettingCompleteHandler(param_1);
                  return;
                }
                if (uVar3 == 0xe3f) {
                  CsrBtCmDmHciSetAfhChannelClassCompleteHandler(param_1);
                  return;
                }
              }
            }
            else {
              if (uVar3 == 0xe48) {
                CsrBtCmDmHciReadAfhChannelAssesModeCompleteHandler(param_1);
                return;
              }
              if (uVar3 < 0xe49) {
                if (uVar3 == 0xe45) {
                  CsrBtCmDmHciWriteInquiryModeCompleteHandler(param_1);
                  return;
                }
                if (uVar3 == 0xe47) {
                  CsrBtCmDmHciWritePageScanTypeCompleteHandler(param_1);
                  return;
                }
              }
              else {
                if (uVar3 == 0xe52) {
                  CsrBtCmDmHciWriteExtendedInquiryResponseDataCompleteHandler(param_1);
                  return;
                }
                if (uVar3 == 0xe59) {
                  CsrBtCmDmHciWriteInquiryTransmitPowerLevelCompleteHandler(param_1);
                  return;
                }
                if (uVar3 == 0xe49) {
                  CsrBtCmDmHciWriteAfhChannelAssesModeCompleteHandler(param_1);
                  return;
                }
              }
            }
          }
          CsrStateEventExceptionWithInfo
                    (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                     ,0x3e9);
          return;
        }
        if (uVar2 == 0xa00) goto LAB_003ec5d0;
      }
    }
    else {
      if (uVar2 == 0x1800) {
LAB_003ec638:
        if (uVar3 == 0x1a03) {
          CsrBtCmDmHciDeviceUnderTestCompleteHandler(param_1);
          return;
        }
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                   ,0x45e);
        return;
      }
      if (uVar2 < 0x1801) {
        if ((uVar2 == 0x1400) || (uVar2 == 0x1600)) {
          switch(uVar3) {
          case 0x1401:
            CsrBtCmDmHciReadFailedContactCounterCompleteHandler(param_1);
            return;
          default:
            CsrStateEventExceptionWithInfo
                      (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
                       "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                       ,0x448);
            return;
          case 0x1403:
            CsrBtCmDmHciGetLinkQualityCompleteHandler(param_1);
            return;
          case 0x1405:
            CsrBtCmDmHciReadRssiCompleteHandler(param_1);
            return;
          case 0x1406:
            CsrBtCmReadAfhChannelMapCfmHandler(param_1);
            return;
          case 0x1407:
            CsrBtCmDmHciReadClockCompleteHandler(param_1);
            return;
          case 0x1408:
            CsrBtCmCallbackDispatchSimple(param_1,puVar8);
            return;
          }
        }
        if (uVar2 == 0x1200) goto LAB_003ec790;
      }
      else {
        if ((uVar2 == 0x2000) || (uVar2 == 0x2200)) {
          CsrBtCmCallbackDispatchSimple(param_1,puVar8);
          return;
        }
        if (uVar2 == 0x1a00) goto LAB_003ec638;
      }
    }
    CsrStateEventExceptionWithInfo
              (&DAT_005e3b68,4,uVar2,*(undefined2 *)((long)param_1 + 0xc),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
               ,0x472);
    return;
  }
  switch(uVar3) {
  case 0x3c0:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    if (*(int *)((long)param_1 + 0xc) == 0xe) {
      CsrBtCmDmSmInitCfmHandler(param_1);
    }
    else {
      CsrBtCmDmLocalQueueHandler();
    }
    break;
  case 0x3c1:
    CsrBtCmDmSmAccessCfmHandler(param_1);
    break;
  case 0x3c2:
  case 0x3c3:
  case 0x3c8:
  case 0x3d3:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    CsrBtCmDmLocalQueueHandler();
    break;
  case 0x3c4:
  case 0x3da:
  case 0x3de:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3c5:
    if (*(char *)((long)param_1 + 0x104) == '\0') {
      *(undefined1 *)((long)param_1 + 0x104) = 0xfe;
    }
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3c6:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3c7:
    CsrBtCmDmAuthoriseIndHandler(param_1);
    break;
  case 0x3c9:
    uVar5 = CsrBtCmDmSmEncryptCfmHandler(param_1);
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateEncryptCfmStatusEvents,0x2000,uVar5,puVar8,0);
    break;
  case 0x3ca:
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateEncryptIndStatusEvents,0x2000,0,puVar8,0);
    CsrBtCmDmSmEncryptionChangeHandler(param_1);
    if (*param_1 == 0) {
      *param_1 = 0;
      return;
    }
    goto LAB_003ec328;
  case 0x3cb:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3cc:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3cd:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3ce:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3cf:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3d0:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3d1:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3d2:
    CsrBtCmDmSmBondingScStateHandler(param_1);
    if (*param_1 == 0) {
      *param_1 = 0;
      return;
    }
    goto LAB_003ec328;
  case 0x3d4:
    CsrBtCmDmSmAccessIndHandler(param_1);
    if (*param_1 == 0) goto LAB_003ec1f0;
LAB_003ec328:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4);
    *param_1 = 0;
    break;
  case 0x3d5:
  case 0x3d6:
  case 0x3d7:
  case 0x3d8:
  case 0x3e4:
    dm_free_upstream_primitive(puVar8);
    *param_1 = 0;
    break;
  case 0x3d9:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    CsrBtCmDmLocalQueueHandler();
    break;
  default:
    CsrStateEventExceptionWithInfo
              (&DAT_005e3b68,4,uVar3,*(undefined2 *)((long)param_1 + 0xc),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
               ,0x234);
    break;
  case 0x3e1:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    CsrBtCmDmLocalQueueHandler();
    break;
  case 0x3e2:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
      pcVar1 = local_240 + 0x40;
      local_240[0] = '\0';
      local_240[1] = '\0';
      local_240[2] = '\0';
      local_240[3] = '\0';
      local_240[4] = '\0';
      local_240[5] = '\0';
      local_240[6] = '\0';
      local_240[7] = '\0';
      local_240[8] = '\0';
      local_240[9] = '\0';
      local_240[10] = '\0';
      local_240[0xb] = '\0';
      local_240[0xc] = '\0';
      local_240[0xd] = '\0';
      local_240[0xe] = '\0';
      local_240[0xf] = '\0';
      local_240[0x10] = '\0';
      local_240[0x11] = '\0';
      local_240[0x12] = '\0';
      local_240[0x13] = '\0';
      local_240[0x14] = '\0';
      local_240[0x15] = '\0';
      local_240[0x16] = '\0';
      local_240[0x17] = '\0';
      local_240[0x18] = '\0';
      local_240[0x19] = '\0';
      local_240[0x1a] = '\0';
      local_240[0x1b] = '\0';
      local_240[0x1c] = '\0';
      local_240[0x1d] = '\0';
      local_240[0x1e] = '\0';
      local_240[0x1f] = '\0';
      local_240[0x20] = '\0';
      local_240[0x21] = '\0';
      local_240[0x22] = '\0';
      local_240[0x23] = '\0';
      local_240[0x24] = '\0';
      local_240[0x25] = '\0';
      local_240[0x26] = '\0';
      local_240[0x27] = '\0';
      local_240[0x28] = '\0';
      local_240[0x29] = '\0';
      local_240[0x2a] = '\0';
      local_240[0x2b] = '\0';
      local_240[0x2c] = '\0';
      local_240[0x2d] = '\0';
      local_240[0x2e] = '\0';
      local_240[0x2f] = '\0';
      local_240[0x30] = '\0';
      local_240[0x31] = '\0';
      local_240[0x32] = '\0';
      local_240[0x33] = '\0';
      local_240[0x34] = '\0';
      local_240[0x35] = '\0';
      local_240[0x36] = '\0';
      local_240[0x37] = '\0';
      local_240[0x38] = '\0';
      local_240[0x39] = '\0';
      local_240[0x3a] = '\0';
      local_240[0x3b] = '\0';
      local_240[0x3c] = '\0';
      local_240[0x3d] = '\0';
      local_240[0x3e] = '\0';
      local_240[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : cm DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM%s",local_240,
              "goc Stack","\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : cm DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM",local_240,
               "goc Stack");
      printf_file_limit_size(pcVar1);
    }
    if (*param_1 != 0) {
      CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4);
    }
    *param_1 = 0;
    CsrBtCmDmLocalQueueHandler();
    break;
  case 0x3e5:
    CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x622),4,puVar8);
    *param_1 = 0;
    break;
  case 0x3e6:
    CsrBtCmDmWriteAuthPayloadTimeoutCompleteHandler(param_1);
  }
  return;
}

