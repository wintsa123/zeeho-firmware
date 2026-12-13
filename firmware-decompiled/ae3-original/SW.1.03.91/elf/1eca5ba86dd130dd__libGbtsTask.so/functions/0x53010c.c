// 功能：写入 to_file。
// rea decompile_all
// name: write_to_file
// address: 0x53010c
// body: available
// range: 0x53010c-0x530583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 write_to_file(char *param_1,long param_2,int param_3)

{
  FILE *param0;
  char cVar1;
  int iVar2;
  int param4;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  cVar1 = ap_is_log_enable();
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = open(param_1,0x241,0x1b6);
  }
  else {
    local_240 = 0;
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : write_to_file %s:%d%s",(char *)&local_240,"goc Stack",param_1,
            param_3,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : write_to_file %s:%d",(char *)&local_240,"goc Stack",
             param_1,param_3);
    printf_file_limit_size(acStack_200);
    iVar2 = open(param_1,0x241,0x1b6);
  }
  if (iVar2 < 0) {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_240 = 0;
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
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      param0 = _stderr;
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      fprintf(param0,"[%s]: [E][%s] : write_to_file error,fd:%d,err:%s%s",(char *)&local_240,
              "goc Stack",iVar2,pcVar6,"\n");
      pcVar6 = strerror(*piVar5);
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : write_to_file error,fd:%d,err:%s",
               (char *)&local_240,"goc Stack",iVar2,pcVar6);
      printf_file_limit_size(acStack_200);
    }
    return 0xffffffff;
  }
  iVar3 = 0;
  if (0 < param_3) {
    do {
      sVar4 = write(iVar2,(void *)(param_2 + iVar3),(long)(param_3 - iVar3));
      param4 = (int)sVar4;
      iVar3 = iVar3 + param4;
      if (param4 < 1) {
        cVar1 = ap_is_log_enable();
        if ((cVar1 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
          local_240 = 0;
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
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : write_to_file error,write_len:%d%s",(char *)&local_240,
                  "goc Stack",param4,"\n");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : write_to_file error,write_len:%d",
                   (char *)&local_240,"goc Stack",param4);
          printf_file_limit_size(acStack_200);
        }
        close(iVar2);
        return 0xfffffffe;
      }
    } while (iVar3 < param_3);
  }
  fsync(iVar2);
  close(iVar2);
  return 0;
}

