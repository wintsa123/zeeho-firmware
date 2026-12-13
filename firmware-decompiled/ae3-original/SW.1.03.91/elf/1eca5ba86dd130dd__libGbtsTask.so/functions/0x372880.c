// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// rea decompile_all
// name: CsrBtHiddCmDisconnectHandler
// address: 0x372880
// body: available
// range: 0x372880-0x3730b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHiddCmDisconnectHandler(long *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar5 = *param_1;
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined8 *)((long)param_1 + 0x1c),*(undefined4 *)(lVar5 + 4));
  CsrBtCmMsgTransport();
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
    iVar3 = *(int *)((long)param_1 + 0x94);
    iVar4 = *(int *)(lVar5 + 4);
    if (iVar3 != iVar4) goto LAB_003728d8;
LAB_00372a38:
    iVar3 = *(int *)((long)param_1 + 0x6c);
    *(undefined4 *)((long)param_1 + 0x94) = 0;
    if (iVar3 != 0) {
LAB_00372a44:
      if (*(char *)(lVar5 + 8) != '\0') {
        CsrBtCml2caDisconnectReq_struct(iVar3,0);
        CsrBtCmPutMessageDownstream();
      }
      goto LAB_003728e4;
    }
LAB_00372a64:
    cVar2 = ap_is_log_enable();
    if (cVar2 != '\0') {
      iVar4 = 1;
      goto LAB_00372aec;
    }
  }
  else {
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
    fprintf(_stdout,
            "[%s]: [I][%s] : BtHiddCmDisconnectHandler instData->intrCh.cid:0x%x instData->ctrlCh.cid:0x%x prim->btConnId:0x%x%s"
            ,local_240,"goc Stack",*(uint *)((long)param_1 + 0x94),*(uint *)((long)param_1 + 0x6c),
            *(uint *)(lVar5 + 4),"\n");
    snprintf(pcVar1,0x200,
             "[%s]: [I][%s] : BtHiddCmDisconnectHandler instData->intrCh.cid:0x%x instData->ctrlCh.cid:0x%x prim->btConnId:0x%x"
             ,local_240,"goc Stack",*(uint *)((long)param_1 + 0x94),*(uint *)((long)param_1 + 0x6c),
             *(uint *)(lVar5 + 4));
    printf_file_limit_size(pcVar1);
    iVar3 = *(int *)((long)param_1 + 0x94);
    iVar4 = *(int *)(lVar5 + 4);
    if (iVar3 == iVar4) goto LAB_00372a38;
LAB_003728d8:
    if (iVar4 == *(int *)((long)param_1 + 0x6c)) {
      *(undefined4 *)((long)param_1 + 0x6c) = 0;
      if (iVar3 == 0) goto LAB_00372a64;
      goto LAB_00372a44;
    }
LAB_003728e4:
    cVar2 = ap_is_log_enable();
    if (cVar2 == '\0') {
      return;
    }
    iVar4 = 0;
LAB_00372aec:
    iVar3 = get_log_level();
    if (1 < iVar3) {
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
      fprintf(_stdout,
              "[%s]: [I][%s] : %s disconnected:%d instData->state:%d disconnectReason:0x%x reasonCode:0x%x%s"
              ,local_240,"goc Stack","CsrBtHiddCmDisconnectHandler",iVar4,
              *(int *)((long)param_1 + 0xb4),(uint)*(byte *)(param_1 + 0x15),
              (uint)*(ushort *)(lVar5 + 10),"\n");
      snprintf(pcVar1,0x200,
               "[%s]: [I][%s] : %s disconnected:%d instData->state:%d disconnectReason:0x%x reasonCode:0x%x"
               ,local_240,"goc Stack","CsrBtHiddCmDisconnectHandler",iVar4,
               *(int *)((long)param_1 + 0xb4),(uint)*(byte *)(param_1 + 0x15),
               (uint)*(ushort *)(lVar5 + 10));
      printf_file_limit_size(pcVar1);
    }
    if (iVar4 == 0) {
      return;
    }
  }
  if ((param_1[0x15] & 0xffff000000U) == 0) {
    if (*(short *)(lVar5 + 0xc) == 4) {
      if (*(short *)(lVar5 + 10) != 0x80c) goto LAB_00372a98;
    }
    else if ((*(short *)(lVar5 + 0xc) != 0) || (*(short *)(lVar5 + 10) != 0x13)) {
LAB_00372a98:
      switch(*(undefined4 *)((long)param_1 + 0xb4)) {
      case 3:
        if (*(short *)((long)param_1 + 0xa2) != 0) {
switchD_00372ae4_caseD_3:
          *(undefined4 *)((long)param_1 + 0xb4) = 5;
          *(undefined1 *)((long)param_1 + 0xa7) = 0;
          CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((long)param_1 + 0x1a),(int)param_1[7],0);
          return;
        }
        goto LAB_00372d9c;
      case 4:
      case 5:
        goto switchD_00372abc_caseD_4;
      case 6:
        goto switchD_00372abc_caseD_6;
      case 7:
switchD_00372abc_caseD_7:
        CsrBtHiddModeChangeIndSend
                  (param_1,*(undefined2 *)((long)param_1 + 0x9e),
                   *(undefined2 *)((long)param_1 + 0xa2),*(undefined2 *)((long)param_1 + 0xa4));
        CsrBtHiddCleanUpToIdle(param_1);
        return;
      default:
        goto switchD_00372abc_default;
      }
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s %d hidFlags:%d reconnect:%d%s",local_240,"goc Stack",
              "CsrBtHiddCmDisconnectHandler",0x698,(uint)*(byte *)((long)param_1 + 0xa6),
              (uint)*(byte *)((long)param_1 + 0xaa),"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s %d hidFlags:%d reconnect:%d",local_240,"goc Stack",
               "CsrBtHiddCmDisconnectHandler",0x698,(uint)*(byte *)((long)param_1 + 0xa6),
               (uint)*(byte *)((long)param_1 + 0xaa));
      printf_file_limit_size(pcVar1);
    }
    if (((*(byte *)((long)param_1 + 0xa6) >> 1 & 1) == 0) &&
       ((*(byte *)((long)param_1 + 0xa6) & 1) == 0)) {
      if (*(char *)((long)param_1 + 0xaa) == '\0') {
LAB_00372d9c:
        *(undefined4 *)((long)param_1 + 0xb4) = 1;
        CsrBtHiddStatusIndSend(param_1,0,0);
        CsrBtHiddReactivateIndSend(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((long)param_1 + 0xaa) = 1;
    }
    *(undefined4 *)((long)param_1 + 0xb4) = 1;
    CsrBtHiddStatusIndSend(param_1,4,0);
    CsrBtHiddReactivateIndSend(param_1);
  }
  else {
    switch(*(undefined4 *)((long)param_1 + 0xb4)) {
    case 3:
      goto switchD_00372ae4_caseD_3;
    case 4:
    case 5:
switchD_00372abc_caseD_4:
      if (*(char *)((long)param_1 + 0xac) == '\0') {
        if (*(char *)((long)param_1 + 0xab) == '\0') {
          if (*(short *)((long)param_1 + 0xa2) == 0) {
            CsrBtHiddStatusIndSend(param_1,0,0);
            CsrBtHiddCleanUpToIdle(param_1);
            return;
          }
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
            fprintf(_stdout,"[%s]: [I][%s] : %s %d%s",local_240,"goc Stack",
                    "CsrBtHiddCmDisconnectHandler",0x6df,"\n");
            snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s %d",local_240,"goc Stack",
                     "CsrBtHiddCmDisconnectHandler",0x6df);
            printf_file_limit_size(pcVar1);
          }
          CsrBtHiddStatusIndSend(param_1,2,0);
          CsrBtHiddCleanUpToIdle(param_1);
          return;
        }
        CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
      }
      break;
    case 6:
switchD_00372abc_caseD_6:
      if (*(char *)((long)param_1 + 0xac) == '\0') {
        if (*(char *)((long)param_1 + 0xab) != '\0') {
          *(undefined1 *)((long)param_1 + 0xa7) = 0;
          *(undefined4 *)((long)param_1 + 0xb4) = 5;
          *(undefined1 *)((long)param_1 + 0xb2) = 0;
          if (*(char *)(lVar5 + 8) == '\0') {
            *(undefined2 *)((long)param_1 + 0xa2) = 5;
          }
          else {
            *(undefined2 *)((long)param_1 + 0xa2) = 6;
          }
          CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((long)param_1 + 0x1a),(int)param_1[7],0);
          return;
        }
        if ((char)param_1[0x15] == '\x02') {
          CsrBtHiddUnplugCfmSend(param_1,0,0x19);
          *(undefined1 *)((long)param_1 + 0xac) = 1;
          CsrBtHiddCleanUpToIdle(param_1);
          *(undefined1 *)(param_1 + 0x15) = 2;
          return;
        }
        if ((char)param_1[0x15] == '\x03') {
          *(undefined4 *)((long)param_1 + 0xb4) = 7;
          *(undefined2 *)((long)param_1 + 0x9e) = 4;
          CsrBtHiddModeChangeIndSend(param_1,4,0,0x19);
          return;
        }
        goto LAB_00372d9c;
      }
      break;
    case 7:
      goto switchD_00372abc_caseD_7;
    default:
      goto switchD_00372abc_default;
    }
    CsrBtHiddCleanUpToIdle(param_1);
  }
switchD_00372abc_default:
  return;
}

