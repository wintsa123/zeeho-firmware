// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_003a1c54
// address: 0x3a1c54
// body: available
// range: 0x3a1c54-0x3a1f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003a1c54(long param_1,undefined8 param_2,undefined2 param_3,byte *param_4)

{
  char cVar1;
  char *param0;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  if ((param_4[3] & 0xf) == 0xd) {
    bVar2 = param_4[0xd];
    if ((bVar2 == 0xc) && (*(char *)(param_1 + 0x1ca) == '\x05')) {
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
        param0 = local_240 + 0x40;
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
        memset(param0,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s %s%s",local_240,"goc Stack",
                "csrBtAvrcpCtRegisterNotificationRspHandler",
                "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_ct_msg_handlers.c"
                ,"\n");
        snprintf(param0,0x200,"[%s]: [I][%s] : %s %s",local_240,"goc Stack",
                 "csrBtAvrcpCtRegisterNotificationRspHandler",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_ct_msg_handlers.c"
                );
        printf_file_limit_size(param0);
      }
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 0x201;
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(param_1 + 0x18);
      *(undefined1 *)((long)puVar8 + 3) = 1;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar8);
    }
    cVar6 = CsrBtAvrcpCtMatchNotificationLabel(param_1,bVar2,*param_4 >> 4);
    if (cVar6 != '\0') {
      uVar9 = (uint)bVar2;
      uVar4 = uVar9 - 1;
      if (((*(uint *)(param_1 + 0x144) >> ((ulong)uVar4 & 0x3f) & 1) == 0) ||
         ((*(uint *)(param_1 + 0x14c) & 1) != 0)) {
        if ((uVar4 & 0xff) < 0xd) {
          FUN_003a0f48(param_1,uVar9);
        }
      }
      else {
        uVar3 = *(undefined1 *)(param_1 + 0x27);
        *(undefined1 *)(param_1 + 0x27) = *(undefined1 *)(param_1 + (int)uVar4 + 0x150);
        CsrBtAvrcpCtRegisterNotificationCmdSend
                  (param_1,param_2,uVar9,*(undefined4 *)(param_1 + 0x148));
        *(undefined1 *)(param_1 + 0x27) = uVar3;
      }
      CsrBtAvrcpCtNotiIndSend(param_1,param_3,param_4,0);
    }
  }
  else if ((param_4[3] & 0xf) == 0xf) {
    bVar2 = param_4[0xd];
    cVar6 = CsrBtAvrcpCtMatchNotificationLabel(param_1,bVar2,*param_4 >> 4);
    if (cVar6 == '\0') {
      if ((byte)(bVar2 - 1) < 0xd) {
        FUN_003a0f48(param_1,bVar2);
      }
    }
    else {
      CsrBtAvrcpCtNotiIndSend(param_1,param_3,param_4,1);
    }
  }
  else {
    bVar2 = *param_4;
    cVar6 = '\x01';
    do {
      cVar5 = CsrBtAvrcpCtMatchNotificationLabel(param_1,cVar6,bVar2 >> 4);
      cVar1 = cVar6 + '\x01';
      if (cVar5 != '\0') {
        FUN_003a0f48(param_1,cVar6);
        return;
      }
      cVar6 = cVar1;
    } while (cVar1 != '\x0e');
  }
  return;
}

