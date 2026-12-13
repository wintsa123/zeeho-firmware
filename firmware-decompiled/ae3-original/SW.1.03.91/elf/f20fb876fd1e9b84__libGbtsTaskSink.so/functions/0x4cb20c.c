// 功能：处理 hci_cs_fail。
// rea decompile_all
// name: handle_hci_cs_fail
// address: 0x4cb20c
// body: available
// range: 0x4cb20c-0x4cb923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4cb920 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_hci_cs_fail(long param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  char *__format;
  timeval tStack_288;
  tm local_278;
  char local_240 [4];
  undefined2 uStack_23c;
  undefined2 uStack_23a;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [4];
  ushort local_1fc;
  char local_1fa;
  undefined8 local_1f8;
  
  uVar2 = _local_240;
  local_1fc = *(ushort *)(param_1 + 4);
  cVar1 = *(char *)(param_1 + 2);
  if (local_1fc == 0x41f) goto LAB_004cb434;
  if (local_1fc < 0x420) {
    if (local_1fc == 0x411) {
      dm_sm_hci_auth_failure(*(undefined2 *)(param_2 + 4),cVar1);
      return;
    }
    if (local_1fc < 0x412) {
      if (local_1fc == 0x406) {
        lVar6 = dm_acl_find_by_handle(*(undefined2 *)(param_2 + 4));
        if (lVar6 != 0) {
          dm_acl_hci_disconnect_failure(*(undefined2 *)(param_2 + 4),*(undefined1 *)(param_2 + 6));
          return;
        }
        lVar6 = dm_sync_find_by_handle(*(undefined2 *)(param_2 + 4),0);
        if (lVar6 == 0) {
          return;
        }
        dm_sync_hci_disconnect_failure
                  (*(undefined2 *)(param_2 + 4),cVar1,*(undefined1 *)(param_2 + 6));
        return;
      }
      if (local_1fc < 0x407) {
        if (local_1fc == 0x401) goto LAB_004cb434;
        if (local_1fc == 0x405) {
          tpbdaddr_copy_from_bd_addr(acStack_200,0,0,param_2 + 4);
          dm_acl_hci_connect_failed(acStack_200,cVar1);
          if (1 < DAT_00726530) {
            write_reset_status(1);
                    /* WARNING: Subroutine does not return */
            CsrPanic(1,0x14,"command disallow/connection limited reset chip");
          }
          if ((cVar1 == '\t') || (cVar1 == '\f')) {
            DAT_00726530 = DAT_00726530 + 1;
            return;
          }
          DAT_00726530 = 0;
          return;
        }
      }
      else {
        if (local_1fc == 0x40a) {
          return;
        }
        if (local_1fc == 0x40f) {
          local_240._0_3_ = CONCAT12(cVar1,local_240._0_2_);
          uVar3 = _local_240;
          uStack_23a = SUB82(uVar2,6);
          _local_240 = CONCAT24(*(undefined2 *)(param_2 + 4),SUB84(uVar3,0));
          lVar6 = dm_acl_find_by_handle();
          if (lVar6 == 0) {
            dm_sync_hci_connection_packet_type_changed(local_240);
            return;
          }
          tbdaddr_copy_to_bd_addr(acStack_200,lVar6 + 0xc);
          DM_SendBDADDRCommandComplete(0x353,local_240[2],acStack_200);
          return;
        }
        if (local_1fc == 0x409) {
          CsrGeneralWarningWithInfo
                    (0,0x301,0,"BLUESTACK_WARNING",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/core_stack/hci/blue_stack/dm/dm_hci_interface_han_cc_cs.c"
                     ,0x86);
          return;
        }
      }
      goto LAB_004cb274;
    }
    if (local_1fc == 0x419) {
      Send_DM_HCI_Remote_Name_Cfm(cVar1,param_2 + 4,0);
      return;
    }
    if (0x419 < local_1fc) {
      if (local_1fc == 0x41c) {
        dm_sm_hci_remote_host_supported_features(*(undefined2 *)(param_2 + 4),cVar1,0);
      }
      else if ((local_1fc != 0x41d) && (local_1fc != 0x41b)) goto LAB_004cb274;
LAB_004cb434:
      dm_unhandled_command(param_2,cVar1);
      return;
    }
    if ((local_1fc == 0x415) || (local_1fc == 0x417)) goto LAB_004cb434;
    if (local_1fc != 0x413) goto LAB_004cb274;
    cVar4 = ap_is_log_enable();
    if ((cVar4 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_004cb408;
    _local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : HCI_SET_CONN_ENCRYPTION%s",local_240,"goc Stack","\n");
    __format = "[%s]: [I][%s] : HCI_SET_CONN_ENCRYPTION";
  }
  else {
    if (local_1fc == 0x80b) {
      dm_acl_hci_role_change(param_2 + 4,cVar1,0);
      return;
    }
    if (local_1fc < 0x80c) {
      if (local_1fc == 0x801) {
LAB_004cb500:
        Send_DM_Mode_Change_Event(cVar1,param_2 + 8,0,0);
        return;
      }
      if (local_1fc < 0x802) {
        if (local_1fc == 0x429) {
          dm_sync_hci_connect_response_failed(param_2 + 4,cVar1,1);
          return;
        }
        if (local_1fc == 0x42a) {
          dm_sync_hci_connect_response_failed(param_2 + 4,cVar1,0);
          return;
        }
        if (local_1fc == 0x428) {
          dm_sync_hci_connect_failed(*(undefined2 *)(param_2 + 4),cVar1,1);
          return;
        }
      }
      else if (0x802 < local_1fc) {
        if (local_1fc < 0x807) {
          lVar6 = dm_acl_find_connected_by_bd_addr(param_2 + 8);
          if (lVar6 != 0) {
            dm_acl_hci_mode_change(lVar6,cVar1,*(undefined1 *)(lVar6 + 0x28),0);
            return;
          }
          goto LAB_004cb500;
        }
        if (local_1fc == 0x807) goto LAB_004cb434;
      }
LAB_004cb274:
      local_1f8 = 0;
      local_1fa = cVar1;
      if ((*(byte *)(param_2 + 2) & 1) == 0) {
        handle_hci_cc_bluestack(acStack_200,param_2);
      }
      else {
        handle_hci_cc_application(acStack_200,param_2);
      }
      return;
    }
    if (local_1fc == 0x200d) {
      tpbdaddr_copy_from_bd_addr(acStack_200,1,*(undefined1 *)(param_2 + 9),param_2 + 0xc);
      dm_acl_hci_connect_failed(acStack_200,cVar1);
      return;
    }
    if (local_1fc < 0x200e) {
      if (local_1fc == 0xc53) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          _local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : HCI_REFRESH_ENCRYPTION_KEY%s",local_240,"goc Stack","\n")
          ;
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : HCI_REFRESH_ENCRYPTION_KEY",local_240,
                   "goc Stack");
          printf_file_limit_size(acStack_200);
        }
        dm_unhandled_command(param_2,cVar1);
        dm_sm_hci_enc_complete(*(undefined2 *)(param_2 + 4),cVar1,1);
        return;
      }
      if ((local_1fc == 0xc5f) || (local_1fc == 0x810)) goto LAB_004cb434;
      goto LAB_004cb274;
    }
    if (local_1fc == 0x2016) goto LAB_004cb434;
    if (local_1fc != 0x2019) {
      if (local_1fc == 0x2013) {
        send_dm_ble_update_connection_parameters_cfm(cVar1,param_2 + 8);
        return;
      }
      goto LAB_004cb274;
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_004cb408;
    _local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : HCI_ULP_START_ENCRYPTION%s",local_240,"goc Stack","\n");
    __format = "[%s]: [I][%s] : HCI_ULP_START_ENCRYPTION";
  }
  snprintf(acStack_200,0x200,__format,local_240,"goc Stack");
  printf_file_limit_size(acStack_200);
LAB_004cb408:
  dm_sm_hci_enc_complete(*(undefined2 *)(param_2 + 4),cVar1,0);
  return;
}

