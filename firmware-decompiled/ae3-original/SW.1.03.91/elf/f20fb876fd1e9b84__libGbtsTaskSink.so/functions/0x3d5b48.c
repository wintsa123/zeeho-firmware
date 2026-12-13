// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtScUpdateDeviceReqHandler
// address: 0x3d5b48
// body: available
// range: 0x3d5b48-0x3d5eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 CsrBtScUpdateDeviceReqHandler(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  timeval tStack_348;
  tm local_338;
  char local_300 [64];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  char acStack_200 [512];
  
  lVar5 = *(long *)(param_1 + 0x20);
  local_2c0 = 0;
  uStack_2b8 = 0;
  local_2b0 = 0;
  uStack_2a8 = 0;
  local_2a0 = 0;
  uStack_298 = 0;
  local_290 = 0;
  uStack_288 = 0;
  local_280 = 0;
  uStack_278 = 0;
  local_270 = 0;
  local_268 = 0;
  local_260 = 0;
  uStack_258 = 0;
  local_250 = 0;
  uStack_248 = 0;
  local_240 = 0;
  uStack_238 = 0;
  local_230 = 0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  local_210 = 0;
  local_208 = 0;
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_300[0] = '\0';
    local_300[1] = '\0';
    local_300[2] = '\0';
    local_300[3] = '\0';
    local_300[4] = '\0';
    local_300[5] = '\0';
    local_300[6] = '\0';
    local_300[7] = '\0';
    local_300[8] = '\0';
    local_300[9] = '\0';
    local_300[10] = '\0';
    local_300[0xb] = '\0';
    local_300[0xc] = '\0';
    local_300[0xd] = '\0';
    local_300[0xe] = '\0';
    local_300[0xf] = '\0';
    local_300[0x10] = '\0';
    local_300[0x11] = '\0';
    local_300[0x12] = '\0';
    local_300[0x13] = '\0';
    local_300[0x14] = '\0';
    local_300[0x15] = '\0';
    local_300[0x16] = '\0';
    local_300[0x17] = '\0';
    local_300[0x18] = '\0';
    local_300[0x19] = '\0';
    local_300[0x1a] = '\0';
    local_300[0x1b] = '\0';
    local_300[0x1c] = '\0';
    local_300[0x1d] = '\0';
    local_300[0x1e] = '\0';
    local_300[0x1f] = '\0';
    local_300[0x20] = '\0';
    local_300[0x21] = '\0';
    local_300[0x22] = '\0';
    local_300[0x23] = '\0';
    local_300[0x24] = '\0';
    local_300[0x25] = '\0';
    local_300[0x26] = '\0';
    local_300[0x27] = '\0';
    local_300[0x28] = '\0';
    local_300[0x29] = '\0';
    local_300[0x2a] = '\0';
    local_300[0x2b] = '\0';
    local_300[0x2c] = '\0';
    local_300[0x2d] = '\0';
    local_300[0x2e] = '\0';
    local_300[0x2f] = '\0';
    local_300[0x30] = '\0';
    local_300[0x31] = '\0';
    local_300[0x32] = '\0';
    local_300[0x33] = '\0';
    local_300[0x34] = '\0';
    local_300[0x35] = '\0';
    local_300[0x36] = '\0';
    local_300[0x37] = '\0';
    local_300[0x38] = '\0';
    local_300[0x39] = '\0';
    local_300[0x3a] = '\0';
    local_300[0x3b] = '\0';
    local_300[0x3c] = '\0';
    local_300[0x3d] = '\0';
    local_300[0x3e] = '\0';
    local_300[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_348.tv_sec,&local_338);
    snprintf(local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_338.tm_year + 0x76c,
             local_338.tm_mon + 1,local_338.tm_mday,local_338.tm_hour,local_338.tm_min,
             local_338.tm_sec,tStack_348.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : GocBtScUpdateDeviceReqHandler%s",local_300,"goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : GocBtScUpdateDeviceReqHandler",local_300,"goc Stack"
            );
    printf_file_limit_size(acStack_200);
  }
  cVar3 = CsrBtScDbRead(lVar5 + 4,&local_2c0);
  if (cVar3 != '\0') {
    CsrUtf8StrNCpy((char *)((long)&uStack_2a8 + 2),*(char **)(lVar5 + 0x10),0x33);
    CsrUtf8StrTruncate((char *)((long)&uStack_2a8 + 2),0x32);
    uVar1 = local_260;
    if (*(uint *)(lVar5 + 0x18) != 0) {
      local_270 = (ulong)*(uint *)(lVar5 + 0x18);
    }
    local_268 = *(undefined8 *)(lVar5 + 0x20);
    local_2c0 = *(undefined8 *)(lVar5 + 4);
    local_270 = CONCAT44(*(undefined4 *)(lVar5 + 0x1c),(undefined4)local_270);
    local_260 = CONCAT35(local_260._5_3_,*(undefined5 *)(lVar5 + 0x28));
    uVar2 = local_260;
    local_260._7_1_ = SUB81(uVar1,7);
    local_260._0_7_ = CONCAT16(*(undefined1 *)(lVar5 + 0xc),(int6)uVar2);
    CsrBtScDbWrite(&local_2c0,&local_2c0);
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_300[0] = '\0';
      local_300[1] = '\0';
      local_300[2] = '\0';
      local_300[3] = '\0';
      local_300[4] = '\0';
      local_300[5] = '\0';
      local_300[6] = '\0';
      local_300[7] = '\0';
      local_300[8] = '\0';
      local_300[9] = '\0';
      local_300[10] = '\0';
      local_300[0xb] = '\0';
      local_300[0xc] = '\0';
      local_300[0xd] = '\0';
      local_300[0xe] = '\0';
      local_300[0xf] = '\0';
      local_300[0x10] = '\0';
      local_300[0x11] = '\0';
      local_300[0x12] = '\0';
      local_300[0x13] = '\0';
      local_300[0x14] = '\0';
      local_300[0x15] = '\0';
      local_300[0x16] = '\0';
      local_300[0x17] = '\0';
      local_300[0x18] = '\0';
      local_300[0x19] = '\0';
      local_300[0x1a] = '\0';
      local_300[0x1b] = '\0';
      local_300[0x1c] = '\0';
      local_300[0x1d] = '\0';
      local_300[0x1e] = '\0';
      local_300[0x1f] = '\0';
      local_300[0x20] = '\0';
      local_300[0x21] = '\0';
      local_300[0x22] = '\0';
      local_300[0x23] = '\0';
      local_300[0x24] = '\0';
      local_300[0x25] = '\0';
      local_300[0x26] = '\0';
      local_300[0x27] = '\0';
      local_300[0x28] = '\0';
      local_300[0x29] = '\0';
      local_300[0x2a] = '\0';
      local_300[0x2b] = '\0';
      local_300[0x2c] = '\0';
      local_300[0x2d] = '\0';
      local_300[0x2e] = '\0';
      local_300[0x2f] = '\0';
      local_300[0x30] = '\0';
      local_300[0x31] = '\0';
      local_300[0x32] = '\0';
      local_300[0x33] = '\0';
      local_300[0x34] = '\0';
      local_300[0x35] = '\0';
      local_300[0x36] = '\0';
      local_300[0x37] = '\0';
      local_300[0x38] = '\0';
      local_300[0x39] = '\0';
      local_300[0x3a] = '\0';
      local_300[0x3b] = '\0';
      local_300[0x3c] = '\0';
      local_300[0x3d] = '\0';
      local_300[0x3e] = '\0';
      local_300[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_348.tv_sec,&local_338);
      snprintf(local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_338.tm_year + 0x76c,
               local_338.tm_mon + 1,local_338.tm_mday,local_338.tm_hour,local_338.tm_min,
               local_338.tm_sec,tStack_348.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : update device uuid%s",local_300,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : update device uuid",local_300,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
      read_pair_list(ap_send_pair_list);
      ap_send_pair_list_over();
    }
  }
  CsrBtScFreeDownstreamMessageContents(0x102,lVar5);
  return 1;
}

