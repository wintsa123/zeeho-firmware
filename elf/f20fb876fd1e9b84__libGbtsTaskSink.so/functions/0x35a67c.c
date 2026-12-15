// 功能：功能未能确认；可见对 open、gettimeofday 的调用。
// rea decompile_all
// name: profile_open_ptms
// address: 0x35a67c
// body: available
// range: 0x35a67c-0x35af07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int profile_open_ptms(char *param_1)

{
  FILE *pFVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  timeval tStack_3c8;
  tm local_3b8;
  termios local_380;
  char local_340 [320];
  char acStack_200 [512];
  
  local_340[0x40] = 0;
  memset(local_340 + 0x41,0,0xff);
  iVar3 = open("/dev/ptmx",2);
  if (iVar3 < 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
      iVar3 = -1;
    }
    else {
      local_340[0x10] = '\0';
      local_340[0x11] = '\0';
      local_340[0x12] = '\0';
      local_340[0x13] = '\0';
      local_340[0x14] = '\0';
      local_340[0x15] = '\0';
      local_340[0x16] = '\0';
      local_340[0x17] = '\0';
      local_340[0x18] = '\0';
      local_340[0x19] = '\0';
      local_340[0x1a] = '\0';
      local_340[0x1b] = '\0';
      local_340[0x1c] = '\0';
      local_340[0x1d] = '\0';
      local_340[0x1e] = '\0';
      local_340[0x1f] = '\0';
      local_340[0] = '\0';
      local_340[1] = '\0';
      local_340[2] = '\0';
      local_340[3] = '\0';
      local_340[4] = '\0';
      local_340[5] = '\0';
      local_340[6] = '\0';
      local_340[7] = '\0';
      local_340[8] = '\0';
      local_340[9] = '\0';
      local_340[10] = '\0';
      local_340[0xb] = '\0';
      local_340[0xc] = '\0';
      local_340[0xd] = '\0';
      local_340[0xe] = '\0';
      local_340[0xf] = '\0';
      local_340[0x20] = '\0';
      local_340[0x21] = '\0';
      local_340[0x22] = '\0';
      local_340[0x23] = '\0';
      local_340[0x24] = '\0';
      local_340[0x25] = '\0';
      local_340[0x26] = '\0';
      local_340[0x27] = '\0';
      local_340[0x28] = '\0';
      local_340[0x29] = '\0';
      local_340[0x2a] = '\0';
      local_340[0x2b] = '\0';
      local_340[0x2c] = '\0';
      local_340[0x2d] = '\0';
      local_340[0x2e] = '\0';
      local_340[0x2f] = '\0';
      local_340[0x30] = '\0';
      local_340[0x31] = '\0';
      local_340[0x32] = '\0';
      local_340[0x33] = '\0';
      local_340[0x34] = '\0';
      local_340[0x35] = '\0';
      local_340[0x36] = '\0';
      local_340[0x37] = '\0';
      local_340[0x38] = '\0';
      local_340[0x39] = '\0';
      local_340[0x3a] = '\0';
      local_340[0x3b] = '\0';
      local_340[0x3c] = '\0';
      local_340[0x3d] = '\0';
      local_340[0x3e] = '\0';
      local_340[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_3b8,(__timezone_ptr_t)0x0);
      iVar3 = -1;
      localtime_r((time_t *)&local_3b8,(tm *)&local_380);
      snprintf(local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_380.c_cc._3_4_ + 0x76c,
               local_380._16_4_ + 1,local_380.c_lflag,local_380.c_cflag,local_380.c_oflag,
               local_380.c_iflag,CONCAT44(local_3b8.tm_mday,local_3b8.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : open /dev/ptmx error \n%s",local_340,"goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : open /dev/ptmx error \n",local_340,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    grantpt(iVar3);
    pcVar7 = local_340 + 0x40;
    unlockpt(iVar3);
    iVar4 = ptsname_r(iVar3,pcVar7,0x100);
    cVar2 = ap_is_log_enable(iVar4);
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_340[0x10] = '\0';
      local_340[0x11] = '\0';
      local_340[0x12] = '\0';
      local_340[0x13] = '\0';
      local_340[0x14] = '\0';
      local_340[0x15] = '\0';
      local_340[0x16] = '\0';
      local_340[0x17] = '\0';
      local_340[0x18] = '\0';
      local_340[0x19] = '\0';
      local_340[0x1a] = '\0';
      local_340[0x1b] = '\0';
      local_340[0x1c] = '\0';
      local_340[0x1d] = '\0';
      local_340[0x1e] = '\0';
      local_340[0x1f] = '\0';
      local_340[0] = '\0';
      local_340[1] = '\0';
      local_340[2] = '\0';
      local_340[3] = '\0';
      local_340[4] = '\0';
      local_340[5] = '\0';
      local_340[6] = '\0';
      local_340[7] = '\0';
      local_340[8] = '\0';
      local_340[9] = '\0';
      local_340[10] = '\0';
      local_340[0xb] = '\0';
      local_340[0xc] = '\0';
      local_340[0xd] = '\0';
      local_340[0xe] = '\0';
      local_340[0xf] = '\0';
      local_340[0x20] = '\0';
      local_340[0x21] = '\0';
      local_340[0x22] = '\0';
      local_340[0x23] = '\0';
      local_340[0x24] = '\0';
      local_340[0x25] = '\0';
      local_340[0x26] = '\0';
      local_340[0x27] = '\0';
      local_340[0x28] = '\0';
      local_340[0x29] = '\0';
      local_340[0x2a] = '\0';
      local_340[0x2b] = '\0';
      local_340[0x2c] = '\0';
      local_340[0x2d] = '\0';
      local_340[0x2e] = '\0';
      local_340[0x2f] = '\0';
      local_340[0x30] = '\0';
      local_340[0x31] = '\0';
      local_340[0x32] = '\0';
      local_340[0x33] = '\0';
      local_340[0x34] = '\0';
      local_340[0x35] = '\0';
      local_340[0x36] = '\0';
      local_340[0x37] = '\0';
      local_340[0x38] = '\0';
      local_340[0x39] = '\0';
      local_340[0x3a] = '\0';
      local_340[0x3b] = '\0';
      local_340[0x3c] = '\0';
      local_340[0x3d] = '\0';
      local_340[0x3e] = '\0';
      local_340[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_3b8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_3b8,(tm *)&local_380);
      snprintf(local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_380.c_cc._3_4_ + 0x76c,
               local_380._16_4_ + 1,local_380.c_lflag,local_380.c_cflag,local_380.c_oflag,
               local_380.c_iflag,CONCAT44(local_3b8.tm_mday,local_3b8.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s slave name is %s%s",local_340,"goc Stack",
              "profile_open_ptms",pcVar7,"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s slave name is %s",local_340,"goc Stack",
               "profile_open_ptms",pcVar7);
      printf_file_limit_size(acStack_200);
    }
    unlink(param_1);
    iVar4 = chmod(pcVar7,0x1b6);
    if (iVar4 != 0) {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_340[0x10] = '\0';
        local_340[0x11] = '\0';
        local_340[0x12] = '\0';
        local_340[0x13] = '\0';
        local_340[0x14] = '\0';
        local_340[0x15] = '\0';
        local_340[0x16] = '\0';
        local_340[0x17] = '\0';
        local_340[0x18] = '\0';
        local_340[0x19] = '\0';
        local_340[0x1a] = '\0';
        local_340[0x1b] = '\0';
        local_340[0x1c] = '\0';
        local_340[0x1d] = '\0';
        local_340[0x1e] = '\0';
        local_340[0x1f] = '\0';
        local_340[0] = '\0';
        local_340[1] = '\0';
        local_340[2] = '\0';
        local_340[3] = '\0';
        local_340[4] = '\0';
        local_340[5] = '\0';
        local_340[6] = '\0';
        local_340[7] = '\0';
        local_340[8] = '\0';
        local_340[9] = '\0';
        local_340[10] = '\0';
        local_340[0xb] = '\0';
        local_340[0xc] = '\0';
        local_340[0xd] = '\0';
        local_340[0xe] = '\0';
        local_340[0xf] = '\0';
        local_340[0x20] = '\0';
        local_340[0x21] = '\0';
        local_340[0x22] = '\0';
        local_340[0x23] = '\0';
        local_340[0x24] = '\0';
        local_340[0x25] = '\0';
        local_340[0x26] = '\0';
        local_340[0x27] = '\0';
        local_340[0x28] = '\0';
        local_340[0x29] = '\0';
        local_340[0x2a] = '\0';
        local_340[0x2b] = '\0';
        local_340[0x2c] = '\0';
        local_340[0x2d] = '\0';
        local_340[0x2e] = '\0';
        local_340[0x2f] = '\0';
        local_340[0x30] = '\0';
        local_340[0x31] = '\0';
        local_340[0x32] = '\0';
        local_340[0x33] = '\0';
        local_340[0x34] = '\0';
        local_340[0x35] = '\0';
        local_340[0x36] = '\0';
        local_340[0x37] = '\0';
        local_340[0x38] = '\0';
        local_340[0x39] = '\0';
        local_340[0x3a] = '\0';
        local_340[0x3b] = '\0';
        local_340[0x3c] = '\0';
        local_340[0x3d] = '\0';
        local_340[0x3e] = '\0';
        local_340[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_3b8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_3b8,(tm *)&local_380);
        snprintf(local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_380.c_cc._3_4_ + 0x76c,
                 local_380._16_4_ + 1,local_380.c_lflag,local_380.c_cflag,local_380.c_oflag,
                 local_380.c_iflag,CONCAT44(local_3b8.tm_mday,local_3b8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : chmod 0666 slave error\n%s",local_340,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : chmod 0666 slave error\n",local_340,"goc Stack")
        ;
        printf_file_limit_size(acStack_200);
      }
    }
    iVar4 = symlink(pcVar7,param_1);
    if (iVar4 == 0) {
      iVar4 = tcgetattr(iVar3,&local_380);
      if (iVar4 != 0) {
        perror("tcgetattr");
      }
      cfmakeraw(&local_380);
      tcsetattr(iVar3,0,&local_380);
      uVar5 = fcntl(iVar3,3);
      if (uVar5 == 0xffffffff) {
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          local_340[0x10] = '\0';
          local_340[0x11] = '\0';
          local_340[0x12] = '\0';
          local_340[0x13] = '\0';
          local_340[0x14] = '\0';
          local_340[0x15] = '\0';
          local_340[0x16] = '\0';
          local_340[0x17] = '\0';
          local_340[0x18] = '\0';
          local_340[0x19] = '\0';
          local_340[0x1a] = '\0';
          local_340[0x1b] = '\0';
          local_340[0x1c] = '\0';
          local_340[0x1d] = '\0';
          local_340[0x1e] = '\0';
          local_340[0x1f] = '\0';
          local_340[0] = '\0';
          local_340[1] = '\0';
          local_340[2] = '\0';
          local_340[3] = '\0';
          local_340[4] = '\0';
          local_340[5] = '\0';
          local_340[6] = '\0';
          local_340[7] = '\0';
          local_340[8] = '\0';
          local_340[9] = '\0';
          local_340[10] = '\0';
          local_340[0xb] = '\0';
          local_340[0xc] = '\0';
          local_340[0xd] = '\0';
          local_340[0xe] = '\0';
          local_340[0xf] = '\0';
          local_340[0x20] = '\0';
          local_340[0x21] = '\0';
          local_340[0x22] = '\0';
          local_340[0x23] = '\0';
          local_340[0x24] = '\0';
          local_340[0x25] = '\0';
          local_340[0x26] = '\0';
          local_340[0x27] = '\0';
          local_340[0x28] = '\0';
          local_340[0x29] = '\0';
          local_340[0x2a] = '\0';
          local_340[0x2b] = '\0';
          local_340[0x2c] = '\0';
          local_340[0x2d] = '\0';
          local_340[0x2e] = '\0';
          local_340[0x2f] = '\0';
          local_340[0x30] = '\0';
          local_340[0x31] = '\0';
          local_340[0x32] = '\0';
          local_340[0x33] = '\0';
          local_340[0x34] = '\0';
          local_340[0x35] = '\0';
          local_340[0x36] = '\0';
          local_340[0x37] = '\0';
          local_340[0x38] = '\0';
          local_340[0x39] = '\0';
          local_340[0x3a] = '\0';
          local_340[0x3b] = '\0';
          local_340[0x3c] = '\0';
          local_340[0x3d] = '\0';
          local_340[0x3e] = '\0';
          local_340[0x3f] = '\0';
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_3c8.tv_sec,&local_3b8);
          snprintf(local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_3b8.tm_year + 0x76c,
                   local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                   local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
          pFVar1 = _stderr;
          piVar6 = __errno_location();
          pcVar7 = strerror(*piVar6);
          fprintf(pFVar1,"[%s]: [E][%s] : %s unable to get flags for semaphore fd: %s%s",local_340,
                  "goc Stack","profile_open_ptms",pcVar7,"\n");
          pcVar7 = strerror(*piVar6);
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s unable to get flags for semaphore fd: %s",
                   local_340,"goc Stack","profile_open_ptms",pcVar7);
          printf_file_limit_size(acStack_200);
        }
      }
      iVar4 = fcntl(iVar3,4,(ulong)(uVar5 | 0x800));
      if (iVar4 == -1) {
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          local_340[0x10] = '\0';
          local_340[0x11] = '\0';
          local_340[0x12] = '\0';
          local_340[0x13] = '\0';
          local_340[0x14] = '\0';
          local_340[0x15] = '\0';
          local_340[0x16] = '\0';
          local_340[0x17] = '\0';
          local_340[0x18] = '\0';
          local_340[0x19] = '\0';
          local_340[0x1a] = '\0';
          local_340[0x1b] = '\0';
          local_340[0x1c] = '\0';
          local_340[0x1d] = '\0';
          local_340[0x1e] = '\0';
          local_340[0x1f] = '\0';
          local_340[0] = '\0';
          local_340[1] = '\0';
          local_340[2] = '\0';
          local_340[3] = '\0';
          local_340[4] = '\0';
          local_340[5] = '\0';
          local_340[6] = '\0';
          local_340[7] = '\0';
          local_340[8] = '\0';
          local_340[9] = '\0';
          local_340[10] = '\0';
          local_340[0xb] = '\0';
          local_340[0xc] = '\0';
          local_340[0xd] = '\0';
          local_340[0xe] = '\0';
          local_340[0xf] = '\0';
          local_340[0x20] = '\0';
          local_340[0x21] = '\0';
          local_340[0x22] = '\0';
          local_340[0x23] = '\0';
          local_340[0x24] = '\0';
          local_340[0x25] = '\0';
          local_340[0x26] = '\0';
          local_340[0x27] = '\0';
          local_340[0x28] = '\0';
          local_340[0x29] = '\0';
          local_340[0x2a] = '\0';
          local_340[0x2b] = '\0';
          local_340[0x2c] = '\0';
          local_340[0x2d] = '\0';
          local_340[0x2e] = '\0';
          local_340[0x2f] = '\0';
          local_340[0x30] = '\0';
          local_340[0x31] = '\0';
          local_340[0x32] = '\0';
          local_340[0x33] = '\0';
          local_340[0x34] = '\0';
          local_340[0x35] = '\0';
          local_340[0x36] = '\0';
          local_340[0x37] = '\0';
          local_340[0x38] = '\0';
          local_340[0x39] = '\0';
          local_340[0x3a] = '\0';
          local_340[0x3b] = '\0';
          local_340[0x3c] = '\0';
          local_340[0x3d] = '\0';
          local_340[0x3e] = '\0';
          local_340[0x3f] = '\0';
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_3c8.tv_sec,&local_3b8);
          snprintf(local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_3b8.tm_year + 0x76c,
                   local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                   local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
          pFVar1 = _stderr;
          piVar6 = __errno_location();
          pcVar7 = strerror(*piVar6);
          fprintf(pFVar1,"[%s]: [E][%s] : %s unable to set O_NONBLOCK for semaphore fd: %s%s",
                  local_340,"goc Stack","profile_open_ptms",pcVar7,"\n");
          pcVar7 = strerror(*piVar6);
          snprintf(acStack_200,0x200,
                   "[%s]: [E][%s] : %s unable to set O_NONBLOCK for semaphore fd: %s",local_340,
                   "goc Stack","profile_open_ptms",pcVar7);
          printf_file_limit_size(acStack_200);
        }
      }
    }
    else {
      cVar2 = ap_is_log_enable();
      if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
        iVar3 = -3;
      }
      else {
        local_340[0x10] = '\0';
        local_340[0x11] = '\0';
        local_340[0x12] = '\0';
        local_340[0x13] = '\0';
        local_340[0x14] = '\0';
        local_340[0x15] = '\0';
        local_340[0x16] = '\0';
        local_340[0x17] = '\0';
        local_340[0x18] = '\0';
        local_340[0x19] = '\0';
        local_340[0x1a] = '\0';
        local_340[0x1b] = '\0';
        local_340[0x1c] = '\0';
        local_340[0x1d] = '\0';
        local_340[0x1e] = '\0';
        local_340[0x1f] = '\0';
        local_340[0] = '\0';
        local_340[1] = '\0';
        local_340[2] = '\0';
        local_340[3] = '\0';
        local_340[4] = '\0';
        local_340[5] = '\0';
        local_340[6] = '\0';
        local_340[7] = '\0';
        local_340[8] = '\0';
        local_340[9] = '\0';
        local_340[10] = '\0';
        local_340[0xb] = '\0';
        local_340[0xc] = '\0';
        local_340[0xd] = '\0';
        local_340[0xe] = '\0';
        local_340[0xf] = '\0';
        local_340[0x20] = '\0';
        local_340[0x21] = '\0';
        local_340[0x22] = '\0';
        local_340[0x23] = '\0';
        local_340[0x24] = '\0';
        local_340[0x25] = '\0';
        local_340[0x26] = '\0';
        local_340[0x27] = '\0';
        local_340[0x28] = '\0';
        local_340[0x29] = '\0';
        local_340[0x2a] = '\0';
        local_340[0x2b] = '\0';
        local_340[0x2c] = '\0';
        local_340[0x2d] = '\0';
        local_340[0x2e] = '\0';
        local_340[0x2f] = '\0';
        local_340[0x30] = '\0';
        local_340[0x31] = '\0';
        local_340[0x32] = '\0';
        local_340[0x33] = '\0';
        local_340[0x34] = '\0';
        local_340[0x35] = '\0';
        local_340[0x36] = '\0';
        local_340[0x37] = '\0';
        local_340[0x38] = '\0';
        local_340[0x39] = '\0';
        local_340[0x3a] = '\0';
        local_340[0x3b] = '\0';
        local_340[0x3c] = '\0';
        local_340[0x3d] = '\0';
        local_340[0x3e] = '\0';
        local_340[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_3b8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_3b8,(tm *)&local_380);
        snprintf(local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_380.c_cc._3_4_ + 0x76c,
                 local_380._16_4_ + 1,local_380.c_lflag,local_380.c_cflag,local_380.c_oflag,
                 local_380.c_iflag,CONCAT44(local_3b8.tm_mday,local_3b8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : link %s to %s error%s",local_340,"goc Stack",pcVar7,param_1
                ,"\n");
        iVar3 = -3;
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : link %s to %s error",local_340,"goc Stack",
                 pcVar7,param_1);
        printf_file_limit_size(acStack_200);
      }
    }
  }
  return iVar3;
}

