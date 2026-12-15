// 功能：功能未能确认；可见对 CsrBtScDbRead、gettimeofday 的调用。
// rea decompile_all
// name: CsrBtScDmSmLinkKeyRequestIndIdleS
// address: 0x3cd324
// body: available
// range: 0x3cd324-0x3cd827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtScDmSmLinkKeyRequestIndIdleS(long param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  timeval tStack_348;
  tm local_338;
  char local_300 [72];
  byte local_2b8;
  undefined1 auStack_2b6 [91];
  byte local_25b;
  char acStack_200 [512];
  
  lVar5 = *(long *)(param_1 + 0x20);
  bVar1 = CsrBtScDbRead(lVar5 + 8,local_300 + 0x40);
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
    fprintf(_stdout,
            "[%s]: [I][%s] : GocBtScDmSmLinkKeyRequestIndIdleS readResult:%d,linkkeyvalid:%d%s",
            local_300,"goc Stack",(uint)bVar1,(uint)local_2b8,"\n");
    snprintf(acStack_200,0x200,
             "[%s]: [I][%s] : GocBtScDmSmLinkKeyRequestIndIdleS readResult:%d,linkkeyvalid:%d",
             local_300,"goc Stack",(uint)bVar1,(uint)local_2b8);
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : %04X%02X%06X%s",local_300,"goc Stack",
            (uint)*(ushort *)(lVar5 + 0xe),(uint)*(byte *)(lVar5 + 0xc),*(uint *)(lVar5 + 8),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %04X%02X%06X",local_300,"goc Stack",
             (uint)*(ushort *)(lVar5 + 0xe),(uint)*(byte *)(lVar5 + 0xc),*(uint *)(lVar5 + 8));
    printf_file_limit_size(acStack_200);
  }
  if ((bVar1 == 0) || (local_2b8 != 1)) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : GocBtCmScDmSspLinkKeyRequestNegRes%s",local_300,"goc Stack",
              "\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : GocBtCmScDmSspLinkKeyRequestNegRes",local_300,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    CsrBtCmScDmSspLinkKeyRequestNegRes(*(undefined8 *)(lVar5 + 8),0);
  }
  else {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : GocBtCmScDmSspLinkKeyRequestRes linkkeyType:%x%s",local_300,
              "goc Stack",(uint)local_25b,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : GocBtCmScDmSspLinkKeyRequestRes linkkeyType:%x",
               local_300,"goc Stack",(uint)local_25b);
      printf_file_limit_size(acStack_200);
    }
    uVar4 = CsrMemDup(auStack_2b6,0x10);
    CsrBtCmScDmSspLinkKeyRequestRes(*(undefined8 *)(lVar5 + 8),local_25b,uVar4,0);
  }
  return;
}

