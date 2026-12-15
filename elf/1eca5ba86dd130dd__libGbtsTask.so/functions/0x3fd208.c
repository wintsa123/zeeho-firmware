// 功能：功能未能确认；可见对 ap_get_dual_mode、has_other_connection 的调用。
// rea decompile_all
// name: FUN_003fd208
// address: 0x3fd208
// body: available
// range: 0x3fd208-0x3fd693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fd208(long *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  timeval tStack_288;
  tm local_278;
  char local_240 [64];
  long local_200 [64];
  
  lVar5 = *param_1;
  if ((param_1[0xd5] == 0) || (lVar6 = *(long *)(param_1[0xd5] + 0x18), lVar6 == 0)) {
    FUN_003fbcfc(param_1,*(undefined2 *)(lVar5 + 4));
    return;
  }
  cVar3 = ap_get_dual_mode();
  if (((cVar3 == '\0') && (cVar3 = has_other_connection(lVar5 + 0xc), cVar3 != '\0')) &&
     (((*(ushort *)(lVar5 + 0x14) & 0xfffd) == 0x19 || (*(ushort *)(lVar5 + 0x14) == 0x17)))) {
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : signal connect mode,other addr is connected%s",local_240,
              "goc Stack","\n");
      snprintf((char *)local_200,0x200,"[%s]: [E][%s] : signal connect mode,other addr is connected"
               ,local_240,"goc Stack");
      printf_file_limit_size(local_200);
    }
    uVar2 = *(undefined2 *)(lVar5 + 4);
    *(undefined2 *)((long)param_1 + 0x1ec) = 3;
    *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
    L2CA_DisconnectReq(uVar2);
    FUN_003fd184(param_1,param_1[0xd5],2);
    return;
  }
  iVar4 = *(int *)(lVar5 + 0x18);
  if (iVar4 != 1) {
    if (iVar4 == 0) {
      uVar1 = *(ushort *)(lVar5 + 4);
      *(undefined4 *)((long)param_1 + 0x6b4) = 0;
      *(uint *)(lVar6 + 0x10) = uVar1 | 0x10000;
      CsrBtCmDmSmClearRebondData(param_1);
      if ((char)param_1[0xd6] != '\0') {
        uVar2 = *(undefined2 *)(lVar5 + 4);
        *(undefined2 *)((long)param_1 + 0x1ec) = 3;
        *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
        L2CA_DisconnectReq(uVar2);
        return;
      }
      CsrBtCmL2capStoreConfigOptions(lVar5 + 0x20,lVar6);
      CsrBtCmL2capConfigHandler(param_1,lVar6);
      cVar3 = returnAclConnectionElement(param_1,*(undefined8 *)(lVar6 + 0x50),local_200);
      if (cVar3 == -1) {
        return;
      }
      *(undefined4 *)(local_200[0] + 0x48) = *(undefined4 *)(lVar5 + 0x60);
      return;
    }
    if (iVar4 != 0x817) {
      if (iVar4 == 0x818) {
        return;
      }
      uVar7 = *(undefined8 *)(lVar6 + 0x50);
      if ((iVar4 == 0x802) || (iVar4 == 3)) {
        if (((char)param_1[0xd6] == '\0') &&
           (cVar3 = CsrBtCmDmSmRebondNeeded(param_1), cVar3 != '\0')) {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
            memset(local_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : %s result = 0x%x%s",local_240,"goc Stack",
                    "csrBtCmL2caAutoConnectCmpHandler",*(uint *)(lVar5 + 0x18),"\n");
            snprintf((char *)local_200,0x200,"[%s]: [E][%s] : %s result = 0x%x",local_240,
                     "goc Stack","csrBtCmL2caAutoConnectCmpHandler",*(uint *)(lVar5 + 0x18));
            printf_file_limit_size(local_200);
          }
          *(undefined4 *)((long)param_1 + 0x6b4) = 3;
          CsrBtCmSmSppRepairIndSend(param_1,*(undefined8 *)(lVar6 + 0x50));
          return;
        }
        CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,uVar7,0);
      }
      if ((char)param_1[0xd6] == '\0') {
        FUN_003fd184(param_1,param_1[0xd5],*(undefined2 *)(lVar5 + 0x18),2);
        return;
      }
      FUN_003fd184(param_1,param_1[0xd5],3,0xc);
      return;
    }
  }
  *(uint *)(lVar6 + 0x10) = *(ushort *)(lVar5 + 4) | 0x10000;
  if ((char)param_1[0xd6] == '\0') {
    *(undefined4 *)((long)param_1 + 0x6b4) = 2;
  }
  else if (*(int *)((long)param_1 + 0x6b4) != 4) {
    *(undefined4 *)((long)param_1 + 0x6b4) = 4;
    L2CA_DisconnectReq();
  }
  return;
}

