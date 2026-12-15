// 功能：功能未能确认；可见对 CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: FUN_004ffee0
// address: 0x4ffee0
// body: available
// range: 0x4ffee0-0x50031b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004ffee0(undefined8 param_1,undefined2 *param_2,char *param_3,long param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 in_stack_fffffffffffffcf0;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  uVar7 = (undefined2)((uint)in_stack_fffffffffffffcf0 >> 0x10);
  if ((*(short *)(param_4 + 0x1e) == 0) && (*(short *)(param_4 + 0x20) == 0xc)) {
    if (*param_3 == '\x04') {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(param_4 + 0xc),*(undefined1 *)(param_2 + 0x14));
      CsrBtCmPutMessageDownstream();
      return 0;
    }
    uVar2 = *(undefined4 *)(param_4 + 0xc);
    *(undefined2 *)(param_3 + 0x1e) = *(undefined2 *)(param_4 + 0x10);
    *(undefined4 *)(param_3 + 0x28) = uVar2;
    *(undefined8 *)(param_3 + 0x30) = *(undefined8 *)(param_4 + 0x14);
    *(undefined2 *)(param_3 + 0x38) = *(undefined2 *)(param_4 + 0x1c);
    param_3[0x2d] = *(char *)(param_4 + 0x12);
    FUN_004ff704();
    return 1;
  }
  if (*param_3 == '\x04') {
    uVar7 = 0xc;
    uVar6 = 3;
  }
  else {
    if ((*(short *)(param_4 + 0x1e) != 0x1003) && (*(short *)(param_4 + 0x20) == 10)) {
      lVar5 = *(long *)(param_2 + 8);
      *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
      if (lVar5 == 0) {
        cVar3 = FUN_004ff8c8(param_3);
      }
      else {
        cVar3 = FUN_004ffe10(param_3);
      }
      if (cVar3 != '\0') {
        *param_3 = '\a';
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
          uVar7 = (undefined2)((uint)local_278.tm_sec >> 0x10);
          fprintf(_stdout,"[%s]: [I][%s] : %s CsrBtCmContextConnectReqSend secLevel:0x%x%s",
                  local_240,"goc Stack","cmnSdcRfcConnectCfm",(uint)*(ushort *)(param_3 + 0x24),"\n"
                 );
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s CsrBtCmContextConnectReqSend secLevel:0x%x",
                   local_240,"goc Stack","cmnSdcRfcConnectCfm",(uint)*(ushort *)(param_3 + 0x24));
          printf_file_limit_size(pcVar1);
        }
        CsrBtCmConnectReq_struct
                  (*param_2,param_3[0x26],*(undefined4 *)(param_3 + 0x20),
                   *(undefined4 *)(param_3 + 0x28),param_3[0x2c],param_3[0x2d],
                   *(undefined8 *)(param_3 + 0x30),*(undefined2 *)(param_3 + 0x38),
                   CONCAT22(uVar7,*(undefined2 *)(param_3 + 0x24)),*(undefined8 *)(param_3 + 4),
                   *(undefined1 *)(param_2 + 0x14),param_3[0x58],param_3[0x59],param_3[0x5a]);
        CsrBtCmPutMessageDownstream();
        return 0;
      }
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s cmnSdcRfcCallResultFunc%s",local_240,"goc Stack",
              "cmnSdcRfcConnectCfm","\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s cmnSdcRfcCallResultFunc",local_240,"goc Stack",
               "cmnSdcRfcConnectCfm");
      printf_file_limit_size(pcVar1);
    }
    uVar7 = *(undefined2 *)(param_4 + 0x20);
    uVar6 = *(undefined2 *)(param_4 + 0x1e);
  }
  FUN_004ff704(param_1,param_2,param_3,uVar6,uVar7,1);
  return 1;
}

