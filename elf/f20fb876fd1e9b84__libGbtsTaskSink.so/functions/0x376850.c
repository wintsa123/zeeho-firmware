// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// rea decompile_all
// name: CsrBtHiddCmConnectConnectingHandler
// address: 0x376850
// body: available
// range: 0x376850-0x376c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHiddCmConnectConnectingHandler(undefined8 *param_1)

{
  char *param0;
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  puVar7 = (undefined2 *)*param_1;
  if (*(int *)(puVar7 + 0xc) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(puVar7 + 8),*(undefined4 *)(puVar7 + 2));
    CsrBtCmMsgTransport();
    if (puVar7[4] == 0x11) {
      uVar6 = *(undefined4 *)(puVar7 + 2);
      uVar2 = puVar7[5];
      *(undefined2 *)((long)param_1 + 0x6a) = puVar7[6];
      *(undefined4 *)((long)param_1 + 0x6c) = uVar6;
      *(undefined2 *)(param_1 + 0xd) = uVar2;
      if ((param_1[0x15] & 0xffff000000) == 0) {
        *(undefined1 *)((long)param_1 + 0xa7) = 0;
        FUN_00374da4(*(undefined2 *)((long)param_1 + 0x1a),*(undefined8 *)((long)param_1 + 0x1c),
                     *(undefined2 *)((long)param_1 + 0xba),0x13);
        return;
      }
    }
    else {
      if (puVar7[4] != 0x13) {
        return;
      }
      if ((param_1[0x15] & 0xffff000000) == 0) {
        uVar2 = puVar7[5];
        uVar3 = puVar7[6];
        iVar5 = *(int *)((long)param_1 + 0x6c);
        *(undefined4 *)((long)param_1 + 0x94) = *(undefined4 *)(puVar7 + 2);
        *(undefined2 *)(param_1 + 0x12) = uVar2;
        *(undefined2 *)((long)param_1 + 0x92) = uVar3;
        if (iVar5 == 0) {
          return;
        }
        *(undefined1 *)((long)param_1 + 0xaa) = 0;
        if (*(short *)((long)param_1 + 0x9e) == 4) {
          *(undefined1 *)((long)param_1 + 0x66) = 0;
          *(undefined1 *)((long)param_1 + 0x8e) = 0;
          CsrBtCml2caModeChangeReq_struct(iVar5,*(undefined1 *)(param_1 + 0x14),0);
          CsrBtCmPutMessageDownstream();
          return;
        }
        *(undefined4 *)((long)param_1 + 0xb4) = 6;
        *(undefined1 *)((long)param_1 + 0xa7) = 0;
        CsrBtHiddStatusIndSend(param_1,1,iVar5);
        return;
      }
      if (*(int *)((long)param_1 + 0x6c) == 0) {
        return;
      }
      uVar6 = *(undefined4 *)((long)param_1 + 0x94);
    }
    CsrBtCml2caDisconnectReq_struct(uVar6,0);
    CsrBtCmPutMessageDownstream();
    return;
  }
  if (*(int *)(puVar7 + 0xc) == 0xc0003) {
    if (*(char *)((long)param_1 + 0xab) == '\0') {
      return;
    }
    if (puVar7[4] == 0x11) {
      CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
      CsrBtHiddCleanUpToIdle(param_1);
      return;
    }
    return;
  }
  if ((*(char *)((long)param_1 + 0xaa) == '\0') || (0x3b < *(byte *)((long)param_1 + 0xa7))) {
    if (*(int *)((long)param_1 + 0x6c) != 0) {
      uVar2 = puVar7[0xc];
      *(undefined2 *)((long)param_1 + 0xa4) = puVar7[0xd];
      *(undefined2 *)((long)param_1 + 0xa2) = uVar2;
      CsrBtCml2caDisconnectReq_struct(*(int *)((long)param_1 + 0x6c),0);
      CsrBtCmPutMessageDownstream();
      return;
    }
    if (*(int *)((long)param_1 + 0x94) != 0) {
      CsrGeneralExceptionWithInfo
                (&DAT_005ae310,*(undefined2 *)((long)param_1 + 0xb4),*puVar7,
                 "Only interrupt channel connected",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/device/code/csr_bt_hidd_sef.c"
                 ,0x48e);
      return;
    }
    if (*(char *)((long)param_1 + 0xac) != '\0') {
      return;
    }
    if (*(short *)((long)param_1 + 0x9e) == 4) {
      CsrBtHiddModeChangeIndSend(param_1,4,puVar7[0xc],puVar7[0xd]);
      CsrBtHiddCleanUpToIdle(param_1);
      return;
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s %d%s",local_240,"goc Stack",
              "CsrBtHiddCmConnectConnectingHandler",0x49c,"\n");
      snprintf(param0,0x200,"[%s]: [I][%s] : %s %d",local_240,"goc Stack",
               "CsrBtHiddCmConnectConnectingHandler",0x49c);
      printf_file_limit_size(param0);
    }
    CsrBtHiddStatusIndSend(param_1,2,0);
    CsrBtHiddCleanUpToIdle(param_1);
    return;
  }
  sVar1 = puVar7[4];
  if (sVar1 == 0x11) {
    if ((param_1[0x15] & 0xffff000000) != 0) {
      CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
      CsrBtHiddCleanUpToIdle(param_1);
      goto LAB_0037693c;
    }
  }
  else {
    if (sVar1 != 0x13) {
      return;
    }
    if (*(int *)((long)param_1 + 0x6c) == 0) {
      return;
    }
    if ((param_1[0x15] & 0xffff000000) != 0) {
      CsrBtCml2caDisconnectReq_struct(*(int *)((long)param_1 + 0x6c),0);
      CsrBtCmPutMessageDownstream();
      goto LAB_0037693c;
    }
  }
  uVar6 = CsrSchedTimerSet(500000,&LAB_00374efc,sVar1,param_1);
  *(undefined4 *)(param_1 + 0x13) = uVar6;
LAB_0037693c:
  *(char *)((long)param_1 + 0xa7) = *(char *)((long)param_1 + 0xa7) + '\x01';
  return;
}

