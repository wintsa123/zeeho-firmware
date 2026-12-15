// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: aosp_socket_on_spp_disconnected
// address: 0x53c9f4
// body: available
// range: 0x53c9f4-0x53cd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aosp_socket_on_spp_disconnected(byte param_1)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  long lVar7;
  uint param5;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  iVar4 = 0;
  pbVar6 = &DAT_0072e8ad;
  do {
    bVar2 = *pbVar6;
    pbVar6 = pbVar6 + 0x80;
    param5 = (uint)param_1;
    if ((uint)bVar2 == (uint)param_1) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : aosp spp disconnected ind %d\n%s",local_240,"goc Stack",
                (uint)param_1,"");
        snprintf(pcVar1,0x200,"[%s]: [I][%s] : aosp spp disconnected ind %d\n",local_240,"goc Stack"
                 ,param5);
        printf_file_limit_size(pcVar1);
      }
      lVar7 = (long)iVar4;
      aosp_socket_stop((&DAT_0072e920)[lVar7 * 0x10]);
      if ((&DAT_0072e8a8)[lVar7 * 0x20] != -1) {
        shutdown((&DAT_0072e8a8)[lVar7 * 0x20],2);
        close((&DAT_0072e8a8)[lVar7 * 0x20]);
      }
      (&DAT_0072e8a8)[lVar7 * 0x20] = 0xffffffff;
      (&DAT_0072e8ad)[lVar7 * 0x80] = 0xff;
      (&DAT_0072e8ac)[lVar7 * 0x80] = 0;
      (&DAT_0072e8bc)[lVar7 * 0x10] = 0;
      (&DAT_0072e8c4)[lVar7 * 0x10] = 0;
      (&DAT_0072e8cc)[lVar7 * 0x10] = 0;
      (&DAT_0072e8d4)[lVar7 * 0x10] = 0;
      (&DAT_0072e8dc)[lVar7 * 0x10] = 0;
      (&DAT_0072e8e4)[lVar7 * 0x10] = 0;
      (&DAT_0072e8ec)[lVar7 * 0x10] = 0;
      (&DAT_0072e8f4)[lVar7 * 0x10] = 0;
      (&DAT_0072e8fc)[lVar7 * 0x10] = 0;
      (&DAT_0072e904)[lVar7 * 0x10] = 0;
      (&DAT_0072e90c)[lVar7 * 0x10] = 0;
      (&DAT_0072e914)[lVar7 * 0x10] = 0;
      (&DAT_0072e91c)[lVar7 * 0x20] = 0;
      return;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
    fprintf(_stderr,"[%s]: [E][%s] : uninited aosp spp disconnected %d\n%s",local_240,"goc Stack",
            param5,"");
    snprintf(pcVar1,0x200,"[%s]: [E][%s] : uninited aosp spp disconnected %d\n",local_240,
             "goc Stack",param5);
    printf_file_limit_size(pcVar1);
  }
  DAT_0070c780 = 0xffffffff;
  return;
}

