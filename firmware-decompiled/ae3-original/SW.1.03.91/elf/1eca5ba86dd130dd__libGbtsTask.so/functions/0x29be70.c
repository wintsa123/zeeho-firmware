// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: tun_thread
// address: 0x29be70
// body: available
// range: 0x29be70-0x29c18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 tun_thread(void)

{
  FILE *pFVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  timeval tStack_1288;
  tm local_1278;
  tm local_1240;
  undefined8 uStack_1208;
  char local_1200 [512];
  char acStack_1000 [4096];
  
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_1200[0x30] = '\0';
    local_1200[0x31] = '\0';
    local_1200[0x32] = '\0';
    local_1200[0x33] = '\0';
    local_1200[0x34] = '\0';
    local_1200[0x35] = '\0';
    local_1200[0x36] = '\0';
    local_1200[0x37] = '\0';
    local_1200[0x38] = '\0';
    local_1200[0x39] = '\0';
    local_1200[0x3a] = '\0';
    local_1200[0x3b] = '\0';
    local_1200[0x3c] = '\0';
    local_1200[0x3d] = '\0';
    local_1200[0x3e] = '\0';
    local_1200[0x3f] = '\0';
    local_1200[0] = '\0';
    local_1200[1] = '\0';
    local_1200[2] = '\0';
    local_1200[3] = '\0';
    local_1200[4] = '\0';
    local_1200[5] = '\0';
    local_1200[6] = '\0';
    local_1200[7] = '\0';
    local_1200[8] = '\0';
    local_1200[9] = '\0';
    local_1200[10] = '\0';
    local_1200[0xb] = '\0';
    local_1200[0xc] = '\0';
    local_1200[0xd] = '\0';
    local_1200[0xe] = '\0';
    local_1200[0xf] = '\0';
    local_1200[0x10] = '\0';
    local_1200[0x11] = '\0';
    local_1200[0x12] = '\0';
    local_1200[0x13] = '\0';
    local_1200[0x14] = '\0';
    local_1200[0x15] = '\0';
    local_1200[0x16] = '\0';
    local_1200[0x17] = '\0';
    local_1200[0x18] = '\0';
    local_1200[0x19] = '\0';
    local_1200[0x1a] = '\0';
    local_1200[0x1b] = '\0';
    local_1200[0x1c] = '\0';
    local_1200[0x1d] = '\0';
    local_1200[0x1e] = '\0';
    local_1200[0x1f] = '\0';
    local_1200[0x20] = '\0';
    local_1200[0x21] = '\0';
    local_1200[0x22] = '\0';
    local_1200[0x23] = '\0';
    local_1200[0x24] = '\0';
    local_1200[0x25] = '\0';
    local_1200[0x26] = '\0';
    local_1200[0x27] = '\0';
    local_1200[0x28] = '\0';
    local_1200[0x29] = '\0';
    local_1200[0x2a] = '\0';
    local_1200[0x2b] = '\0';
    local_1200[0x2c] = '\0';
    local_1200[0x2d] = '\0';
    local_1200[0x2e] = '\0';
    local_1200[0x2f] = '\0';
    memset(acStack_1000,0,0x200);
    gettimeofday((timeval *)&local_1278,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_1278,&local_1240);
    snprintf(local_1200,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_1240.tm_year + 0x76c,
             local_1240.tm_mon + 1,local_1240.tm_mday,local_1240.tm_hour,local_1240.tm_min,
             local_1240.tm_sec,CONCAT44(local_1278.tm_mday,local_1278.tm_hour) / 1000);
    pFVar1 = _stdout;
    lVar5 = syscall(0xb2);
    fprintf(pFVar1,"[%s]: [I][%s] : %s thread tid=%d\n%s",local_1200,"goc Stack","tun_thread",
            (int)lVar5,"");
    lVar5 = syscall(0xb2);
    snprintf(acStack_1000,0x200,"[%s]: [I][%s] : %s thread tid=%d\n",local_1200,"goc Stack",
             "tun_thread",(int)lVar5);
    printf_file_limit_size(acStack_1000);
  }
  while (DAT_00709b70 != '\0') {
    while( true ) {
      uVar4 = read(DAT_006eff28,acStack_1000,0x1000);
      if ((int)uVar4 < 1) break;
      on_tun_data(acStack_1000,uVar4 & 0xffffffff);
      if (DAT_00709b70 == '\0') goto LAB_0029beec;
    }
    usleep(50000);
  }
LAB_0029beec:
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_1240.tm_sec = 0;
    local_1240.tm_min = 0;
    local_1240.tm_hour = 0;
    local_1240.tm_mday = 0;
    local_1240.tm_mon = 0;
    local_1240.tm_year = 0;
    local_1240.tm_wday = 0;
    local_1240.tm_yday = 0;
    local_1240.tm_isdst = 0;
    local_1240._36_4_ = 0;
    local_1240.tm_gmtoff = 0;
    local_1240.tm_zone = (char *)0x0;
    uStack_1208 = 0;
    memset(local_1200,0,0x200);
    gettimeofday(&tStack_1288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_1288.tv_sec,&local_1278);
    snprintf((char *)&local_1240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             local_1278.tm_year + 0x76c,local_1278.tm_mon + 1,local_1278.tm_mday,local_1278.tm_hour,
             local_1278.tm_min,local_1278.tm_sec,tStack_1288.tv_usec / 1000);
    pFVar1 = _stdout;
    lVar5 = syscall(0xb2);
    fprintf(pFVar1,"[%s]: [I][%s] : %s thread tid=%d over\n%s",(char *)&local_1240,"goc Stack",
            "tun_thread",(int)lVar5,"");
    lVar5 = syscall(0xb2);
    snprintf(local_1200,0x200,"[%s]: [I][%s] : %s thread tid=%d over\n",(char *)&local_1240,
             "goc Stack","tun_thread",(int)lVar5);
    printf_file_limit_size(local_1200);
  }
  return 0;
}

