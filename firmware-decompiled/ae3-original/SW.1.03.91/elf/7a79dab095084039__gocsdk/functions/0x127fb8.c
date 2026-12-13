// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00127fb8
// address: 0x127fb8
// body: available
// range: 0x127fb8-0x128a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128a74 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00127fb8(char *param_1)

{
  uint uVar1;
  uint uVar2;
  FILE *pFVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  time_t tVar9;
  ulong uVar10;
  int *piVar11;
  ssize_t sVar12;
  char *__format;
  int iVar13;
  timeval tStack_aa8;
  tm local_a98;
  undefined8 local_a60;
  undefined1 local_a58;
  char local_a50 [64];
  undefined8 local_a10;
  undefined8 uStack_a08;
  undefined8 local_a00;
  undefined8 uStack_9f8;
  undefined8 local_9f0;
  undefined8 uStack_9e8;
  undefined8 local_9e0;
  undefined8 uStack_9d8;
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  if (DAT_0025660c < 0) {
    cVar4 = FUN_0011c9d4(DAT_0025660c,&__stack_chk_guard,0);
    if ((cVar4 != '\0') && (iVar13 = get_log_level(), 0 < iVar13)) {
      local_a10 = 0;
      uStack_a08 = 0;
      local_a00 = 0;
      uStack_9f8 = 0;
      local_9f0 = 0;
      uStack_9e8 = 0;
      local_9e0 = 0;
      uStack_9d8 = 0;
      memset(acStack_810,0,0x200);
      gettimeofday(&tStack_aa8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_aa8.tv_sec,&local_a98);
      snprintf((char *)&local_a10,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_a98.tm_year + 0x76c,local_a98.tm_mon + 1,local_a98.tm_mday,local_a98.tm_hour,
               local_a98.tm_min,local_a98.tm_sec,tStack_aa8.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : send_ind virtual serial port open failed!%s",
              (char *)&local_a10,"goc App","\n");
      snprintf(acStack_810,0x200,"[%s]: [E][%s  ] : send_ind virtual serial port open failed!",
               (char *)&local_a10,"goc App");
      printf_file_limit_size(acStack_810);
    }
    goto LAB_00128148;
  }
  memset(acStack_810,0,0x802);
  pcVar7 = stpcpy(acStack_810,indicates);
  pcVar7 = stpcpy(pcVar7,param_1);
  iVar13 = ((int)pcVar7 - (int)acStack_810) + 2;
  pcVar7[0] = '\r';
  pcVar7[1] = '\n';
  pcVar7[2] = '\0';
  cVar4 = FUN_001223c8();
  if (cVar4 == '\0') {
    pcVar7 = strstr(param_1,"MP");
    if (pcVar7 == (char *)0x0) goto LAB_001282d4;
LAB_00128074:
    local_a60 = *(undefined8 *)(param_1 + 2);
    local_a58 = 0;
    lVar8 = strtol((char *)&local_a60,(char **)0x0,0x10);
    tVar9 = time((time_t *)0x0);
    iVar5 = (int)lVar8;
    if (DAT_00267b80 == 0) {
      DAT_00267b88 = DAT_00267b88 + iVar5;
      DAT_00267b80 = tVar9;
    }
    else {
      DAT_00267b88 = DAT_00267b88 + iVar5;
      if (1 < tVar9 - DAT_00267b80) {
        cVar4 = FUN_0011c9d4();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
          local_a50[0x30] = '\0';
          local_a50[0x31] = '\0';
          local_a50[0x32] = '\0';
          local_a50[0x33] = '\0';
          local_a50[0x34] = '\0';
          local_a50[0x35] = '\0';
          local_a50[0x36] = '\0';
          local_a50[0x37] = '\0';
          local_a50[0x38] = '\0';
          local_a50[0x39] = '\0';
          local_a50[0x3a] = '\0';
          local_a50[0x3b] = '\0';
          local_a50[0x3c] = '\0';
          local_a50[0x3d] = '\0';
          local_a50[0x3e] = '\0';
          local_a50[0x3f] = '\0';
          local_a50[0] = '\0';
          local_a50[1] = '\0';
          local_a50[2] = '\0';
          local_a50[3] = '\0';
          local_a50[4] = '\0';
          local_a50[5] = '\0';
          local_a50[6] = '\0';
          local_a50[7] = '\0';
          local_a50[8] = '\0';
          local_a50[9] = '\0';
          local_a50[10] = '\0';
          local_a50[0xb] = '\0';
          local_a50[0xc] = '\0';
          local_a50[0xd] = '\0';
          local_a50[0xe] = '\0';
          local_a50[0xf] = '\0';
          local_a50[0x10] = '\0';
          local_a50[0x11] = '\0';
          local_a50[0x12] = '\0';
          local_a50[0x13] = '\0';
          local_a50[0x14] = '\0';
          local_a50[0x15] = '\0';
          local_a50[0x16] = '\0';
          local_a50[0x17] = '\0';
          local_a50[0x18] = '\0';
          local_a50[0x19] = '\0';
          local_a50[0x1a] = '\0';
          local_a50[0x1b] = '\0';
          local_a50[0x1c] = '\0';
          local_a50[0x1d] = '\0';
          local_a50[0x1e] = '\0';
          local_a50[0x1f] = '\0';
          local_a50[0x20] = '\0';
          local_a50[0x21] = '\0';
          local_a50[0x22] = '\0';
          local_a50[0x23] = '\0';
          local_a50[0x24] = '\0';
          local_a50[0x25] = '\0';
          local_a50[0x26] = '\0';
          local_a50[0x27] = '\0';
          local_a50[0x28] = '\0';
          local_a50[0x29] = '\0';
          local_a50[0x2a] = '\0';
          local_a50[0x2b] = '\0';
          local_a50[0x2c] = '\0';
          local_a50[0x2d] = '\0';
          local_a50[0x2e] = '\0';
          local_a50[0x2f] = '\0';
          memset(&local_a10,0,0x200);
          gettimeofday(&tStack_aa8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_aa8.tv_sec,&local_a98);
          snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a98.tm_year + 0x76c,
                   local_a98.tm_mon + 1,local_a98.tm_mday,local_a98.tm_hour,local_a98.tm_min,
                   local_a98.tm_sec,tStack_aa8.tv_usec / 1000);
          uVar1 = (int)tVar9 - (int)DAT_00267b80;
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = DAT_00267b88 / uVar1;
          }
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",local_a50,"goc App","POS :",
                  (ulong)uVar2,iVar5,"\n");
          uVar1 = (int)tVar9 - (int)DAT_00267b80;
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = DAT_00267b88 / uVar1;
          }
          snprintf((char *)&local_a10,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",local_a50,
                   "goc App","POS :",(ulong)uVar2,iVar5);
          printf_file_limit_size(&local_a10);
        }
        DAT_00267b88 = 0;
        DAT_00267b80 = tVar9;
      }
    }
  }
  else {
    DAT_0025660c = get_serial_socket();
    if (DAT_0025660c < 0) goto LAB_00128148;
    pcVar7 = strstr(param_1,"MP");
    if (pcVar7 != (char *)0x0) goto LAB_00128074;
LAB_001282d4:
    cVar4 = FUN_0011c9d4();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_a50[0x30] = '\0';
      local_a50[0x31] = '\0';
      local_a50[0x32] = '\0';
      local_a50[0x33] = '\0';
      local_a50[0x34] = '\0';
      local_a50[0x35] = '\0';
      local_a50[0x36] = '\0';
      local_a50[0x37] = '\0';
      local_a50[0x38] = '\0';
      local_a50[0x39] = '\0';
      local_a50[0x3a] = '\0';
      local_a50[0x3b] = '\0';
      local_a50[0x3c] = '\0';
      local_a50[0x3d] = '\0';
      local_a50[0x3e] = '\0';
      local_a50[0x3f] = '\0';
      local_a50[0] = '\0';
      local_a50[1] = '\0';
      local_a50[2] = '\0';
      local_a50[3] = '\0';
      local_a50[4] = '\0';
      local_a50[5] = '\0';
      local_a50[6] = '\0';
      local_a50[7] = '\0';
      local_a50[8] = '\0';
      local_a50[9] = '\0';
      local_a50[10] = '\0';
      local_a50[0xb] = '\0';
      local_a50[0xc] = '\0';
      local_a50[0xd] = '\0';
      local_a50[0xe] = '\0';
      local_a50[0xf] = '\0';
      local_a50[0x10] = '\0';
      local_a50[0x11] = '\0';
      local_a50[0x12] = '\0';
      local_a50[0x13] = '\0';
      local_a50[0x14] = '\0';
      local_a50[0x15] = '\0';
      local_a50[0x16] = '\0';
      local_a50[0x17] = '\0';
      local_a50[0x18] = '\0';
      local_a50[0x19] = '\0';
      local_a50[0x1a] = '\0';
      local_a50[0x1b] = '\0';
      local_a50[0x1c] = '\0';
      local_a50[0x1d] = '\0';
      local_a50[0x1e] = '\0';
      local_a50[0x1f] = '\0';
      local_a50[0x20] = '\0';
      local_a50[0x21] = '\0';
      local_a50[0x22] = '\0';
      local_a50[0x23] = '\0';
      local_a50[0x24] = '\0';
      local_a50[0x25] = '\0';
      local_a50[0x26] = '\0';
      local_a50[0x27] = '\0';
      local_a50[0x28] = '\0';
      local_a50[0x29] = '\0';
      local_a50[0x2a] = '\0';
      local_a50[0x2b] = '\0';
      local_a50[0x2c] = '\0';
      local_a50[0x2d] = '\0';
      local_a50[0x2e] = '\0';
      local_a50[0x2f] = '\0';
      memset(&local_a10,0,0x200);
      gettimeofday(&tStack_aa8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_aa8.tv_sec,&local_a98);
      snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a98.tm_year + 0x76c,
               local_a98.tm_mon + 1,local_a98.tm_mday,local_a98.tm_hour,local_a98.tm_min,
               local_a98.tm_sec,tStack_aa8.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : %s: [%s]%s",local_a50,"goc App","send_ind",param_1,"\n");
      snprintf((char *)&local_a10,0x200,"[%s]: [I][%s  ] : %s: [%s]",local_a50,"goc App","send_ind",
               param_1);
      printf_file_limit_size(&local_a10);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00267b50);
  uVar10 = write(DAT_0025660c,acStack_810,(long)iVar13);
  iVar5 = (int)uVar10;
  if (iVar5 != iVar13) {
    piVar11 = __errno_location();
    if (*piVar11 == 4) {
      cVar4 = FUN_0011c9d4();
      if ((cVar4 != '\0') && (iVar13 = get_log_level(), 0 < iVar13)) {
        local_a50[0x30] = '\0';
        local_a50[0x31] = '\0';
        local_a50[0x32] = '\0';
        local_a50[0x33] = '\0';
        local_a50[0x34] = '\0';
        local_a50[0x35] = '\0';
        local_a50[0x36] = '\0';
        local_a50[0x37] = '\0';
        local_a50[0x38] = '\0';
        local_a50[0x39] = '\0';
        local_a50[0x3a] = '\0';
        local_a50[0x3b] = '\0';
        local_a50[0x3c] = '\0';
        local_a50[0x3d] = '\0';
        local_a50[0x3e] = '\0';
        local_a50[0x3f] = '\0';
        local_a50[0] = '\0';
        local_a50[1] = '\0';
        local_a50[2] = '\0';
        local_a50[3] = '\0';
        local_a50[4] = '\0';
        local_a50[5] = '\0';
        local_a50[6] = '\0';
        local_a50[7] = '\0';
        local_a50[8] = '\0';
        local_a50[9] = '\0';
        local_a50[10] = '\0';
        local_a50[0xb] = '\0';
        local_a50[0xc] = '\0';
        local_a50[0xd] = '\0';
        local_a50[0xe] = '\0';
        local_a50[0xf] = '\0';
        local_a50[0x10] = '\0';
        local_a50[0x11] = '\0';
        local_a50[0x12] = '\0';
        local_a50[0x13] = '\0';
        local_a50[0x14] = '\0';
        local_a50[0x15] = '\0';
        local_a50[0x16] = '\0';
        local_a50[0x17] = '\0';
        local_a50[0x18] = '\0';
        local_a50[0x19] = '\0';
        local_a50[0x1a] = '\0';
        local_a50[0x1b] = '\0';
        local_a50[0x1c] = '\0';
        local_a50[0x1d] = '\0';
        local_a50[0x1e] = '\0';
        local_a50[0x1f] = '\0';
        local_a50[0x20] = '\0';
        local_a50[0x21] = '\0';
        local_a50[0x22] = '\0';
        local_a50[0x23] = '\0';
        local_a50[0x24] = '\0';
        local_a50[0x25] = '\0';
        local_a50[0x26] = '\0';
        local_a50[0x27] = '\0';
        local_a50[0x28] = '\0';
        local_a50[0x29] = '\0';
        local_a50[0x2a] = '\0';
        local_a50[0x2b] = '\0';
        local_a50[0x2c] = '\0';
        local_a50[0x2d] = '\0';
        local_a50[0x2e] = '\0';
        local_a50[0x2f] = '\0';
        memset(&local_a10,0,0x200);
        gettimeofday(&tStack_aa8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_aa8.tv_sec,&local_a98);
        snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a98.tm_year + 0x76c,
                 local_a98.tm_mon + 1,local_a98.tm_mday,local_a98.tm_hour,local_a98.tm_min,
                 local_a98.tm_sec,tStack_aa8.tv_usec / 1000);
        pFVar3 = _stderr;
        pcVar7 = strerror(*piVar11);
        fprintf(pFVar3,"[%s]: [E][%s  ] : %s fail ret1:%d,%s%s",local_a50,"goc App","send_ind",iVar5
                ,pcVar7,"\n");
        pcVar7 = strerror(*piVar11);
        __format = "[%s]: [E][%s  ] : %s fail ret1:%d,%s";
LAB_00128410:
        snprintf((char *)&local_a10,0x200,__format,local_a50,"goc App","send_ind",
                 uVar10 & 0xffffffff,pcVar7);
        printf_file_limit_size(&local_a10);
      }
    }
    else if (*piVar11 == 0xb) {
      iVar5 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00267b50);
      cVar4 = FUN_0011c9d4(iVar5);
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        local_a50[0x30] = '\0';
        local_a50[0x31] = '\0';
        local_a50[0x32] = '\0';
        local_a50[0x33] = '\0';
        local_a50[0x34] = '\0';
        local_a50[0x35] = '\0';
        local_a50[0x36] = '\0';
        local_a50[0x37] = '\0';
        local_a50[0x38] = '\0';
        local_a50[0x39] = '\0';
        local_a50[0x3a] = '\0';
        local_a50[0x3b] = '\0';
        local_a50[0x3c] = '\0';
        local_a50[0x3d] = '\0';
        local_a50[0x3e] = '\0';
        local_a50[0x3f] = '\0';
        local_a50[0] = '\0';
        local_a50[1] = '\0';
        local_a50[2] = '\0';
        local_a50[3] = '\0';
        local_a50[4] = '\0';
        local_a50[5] = '\0';
        local_a50[6] = '\0';
        local_a50[7] = '\0';
        local_a50[8] = '\0';
        local_a50[9] = '\0';
        local_a50[10] = '\0';
        local_a50[0xb] = '\0';
        local_a50[0xc] = '\0';
        local_a50[0xd] = '\0';
        local_a50[0xe] = '\0';
        local_a50[0xf] = '\0';
        local_a50[0x10] = '\0';
        local_a50[0x11] = '\0';
        local_a50[0x12] = '\0';
        local_a50[0x13] = '\0';
        local_a50[0x14] = '\0';
        local_a50[0x15] = '\0';
        local_a50[0x16] = '\0';
        local_a50[0x17] = '\0';
        local_a50[0x18] = '\0';
        local_a50[0x19] = '\0';
        local_a50[0x1a] = '\0';
        local_a50[0x1b] = '\0';
        local_a50[0x1c] = '\0';
        local_a50[0x1d] = '\0';
        local_a50[0x1e] = '\0';
        local_a50[0x1f] = '\0';
        local_a50[0x20] = '\0';
        local_a50[0x21] = '\0';
        local_a50[0x22] = '\0';
        local_a50[0x23] = '\0';
        local_a50[0x24] = '\0';
        local_a50[0x25] = '\0';
        local_a50[0x26] = '\0';
        local_a50[0x27] = '\0';
        local_a50[0x28] = '\0';
        local_a50[0x29] = '\0';
        local_a50[0x2a] = '\0';
        local_a50[0x2b] = '\0';
        local_a50[0x2c] = '\0';
        local_a50[0x2d] = '\0';
        local_a50[0x2e] = '\0';
        local_a50[0x2f] = '\0';
        memset(&local_a10,0,0x200);
        gettimeofday(&tStack_aa8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_aa8.tv_sec,&local_a98);
        snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a98.tm_year + 0x76c,
                 local_a98.tm_mon + 1,local_a98.tm_mday,local_a98.tm_hour,local_a98.tm_min,
                 local_a98.tm_sec,tStack_aa8.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : snd at cmd fail 1 time%s",local_a50,"goc App","\n");
        snprintf((char *)&local_a10,0x200,"[%s]: [I][%s  ] : snd at cmd fail 1 time",local_a50,
                 "goc App");
        printf_file_limit_size(&local_a10);
      }
      usleep(10000);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00267b50);
      sVar12 = write(DAT_0025660c,acStack_810,(long)iVar13);
      iVar5 = (int)sVar12;
      if (((iVar5 != iVar13) && (cVar4 = FUN_0011c9d4(), cVar4 != '\0')) &&
         (iVar13 = get_log_level(), 0 < iVar13)) {
        local_a50[0x30] = '\0';
        local_a50[0x31] = '\0';
        local_a50[0x32] = '\0';
        local_a50[0x33] = '\0';
        local_a50[0x34] = '\0';
        local_a50[0x35] = '\0';
        local_a50[0x36] = '\0';
        local_a50[0x37] = '\0';
        local_a50[0x38] = '\0';
        local_a50[0x39] = '\0';
        local_a50[0x3a] = '\0';
        local_a50[0x3b] = '\0';
        local_a50[0x3c] = '\0';
        local_a50[0x3d] = '\0';
        local_a50[0x3e] = '\0';
        local_a50[0x3f] = '\0';
        local_a50[0] = '\0';
        local_a50[1] = '\0';
        local_a50[2] = '\0';
        local_a50[3] = '\0';
        local_a50[4] = '\0';
        local_a50[5] = '\0';
        local_a50[6] = '\0';
        local_a50[7] = '\0';
        local_a50[8] = '\0';
        local_a50[9] = '\0';
        local_a50[10] = '\0';
        local_a50[0xb] = '\0';
        local_a50[0xc] = '\0';
        local_a50[0xd] = '\0';
        local_a50[0xe] = '\0';
        local_a50[0xf] = '\0';
        local_a50[0x10] = '\0';
        local_a50[0x11] = '\0';
        local_a50[0x12] = '\0';
        local_a50[0x13] = '\0';
        local_a50[0x14] = '\0';
        local_a50[0x15] = '\0';
        local_a50[0x16] = '\0';
        local_a50[0x17] = '\0';
        local_a50[0x18] = '\0';
        local_a50[0x19] = '\0';
        local_a50[0x1a] = '\0';
        local_a50[0x1b] = '\0';
        local_a50[0x1c] = '\0';
        local_a50[0x1d] = '\0';
        local_a50[0x1e] = '\0';
        local_a50[0x1f] = '\0';
        local_a50[0x20] = '\0';
        local_a50[0x21] = '\0';
        local_a50[0x22] = '\0';
        local_a50[0x23] = '\0';
        local_a50[0x24] = '\0';
        local_a50[0x25] = '\0';
        local_a50[0x26] = '\0';
        local_a50[0x27] = '\0';
        local_a50[0x28] = '\0';
        local_a50[0x29] = '\0';
        local_a50[0x2a] = '\0';
        local_a50[0x2b] = '\0';
        local_a50[0x2c] = '\0';
        local_a50[0x2d] = '\0';
        local_a50[0x2e] = '\0';
        local_a50[0x2f] = '\0';
        memset(&local_a10,0,0x200);
        gettimeofday(&tStack_aa8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_aa8.tv_sec,&local_a98);
        snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a98.tm_year + 0x76c,
                 local_a98.tm_mon + 1,local_a98.tm_mday,local_a98.tm_hour,local_a98.tm_min,
                 local_a98.tm_sec,tStack_aa8.tv_usec / 1000);
        pFVar3 = _stderr;
        pcVar7 = strerror(*piVar11);
        fprintf(pFVar3,"[%s]: [E][%s  ] : %s fail ret2:%d,%s%s",local_a50,"goc App","send_ind",iVar5
                ,pcVar7,"\n");
        pcVar7 = strerror(*piVar11);
        snprintf((char *)&local_a10,0x200,"[%s]: [E][%s  ] : %s fail ret2:%d,%s",local_a50,"goc App"
                 ,"send_ind",iVar5,pcVar7);
        printf_file_limit_size(&local_a10);
      }
    }
    else {
      cVar4 = FUN_0011c9d4();
      if ((cVar4 != '\0') && (iVar13 = get_log_level(), 0 < iVar13)) {
        local_a50[0x30] = '\0';
        local_a50[0x31] = '\0';
        local_a50[0x32] = '\0';
        local_a50[0x33] = '\0';
        local_a50[0x34] = '\0';
        local_a50[0x35] = '\0';
        local_a50[0x36] = '\0';
        local_a50[0x37] = '\0';
        local_a50[0x38] = '\0';
        local_a50[0x39] = '\0';
        local_a50[0x3a] = '\0';
        local_a50[0x3b] = '\0';
        local_a50[0x3c] = '\0';
        local_a50[0x3d] = '\0';
        local_a50[0x3e] = '\0';
        local_a50[0x3f] = '\0';
        local_a50[0] = '\0';
        local_a50[1] = '\0';
        local_a50[2] = '\0';
        local_a50[3] = '\0';
        local_a50[4] = '\0';
        local_a50[5] = '\0';
        local_a50[6] = '\0';
        local_a50[7] = '\0';
        local_a50[8] = '\0';
        local_a50[9] = '\0';
        local_a50[10] = '\0';
        local_a50[0xb] = '\0';
        local_a50[0xc] = '\0';
        local_a50[0xd] = '\0';
        local_a50[0xe] = '\0';
        local_a50[0xf] = '\0';
        local_a50[0x10] = '\0';
        local_a50[0x11] = '\0';
        local_a50[0x12] = '\0';
        local_a50[0x13] = '\0';
        local_a50[0x14] = '\0';
        local_a50[0x15] = '\0';
        local_a50[0x16] = '\0';
        local_a50[0x17] = '\0';
        local_a50[0x18] = '\0';
        local_a50[0x19] = '\0';
        local_a50[0x1a] = '\0';
        local_a50[0x1b] = '\0';
        local_a50[0x1c] = '\0';
        local_a50[0x1d] = '\0';
        local_a50[0x1e] = '\0';
        local_a50[0x1f] = '\0';
        local_a50[0x20] = '\0';
        local_a50[0x21] = '\0';
        local_a50[0x22] = '\0';
        local_a50[0x23] = '\0';
        local_a50[0x24] = '\0';
        local_a50[0x25] = '\0';
        local_a50[0x26] = '\0';
        local_a50[0x27] = '\0';
        local_a50[0x28] = '\0';
        local_a50[0x29] = '\0';
        local_a50[0x2a] = '\0';
        local_a50[0x2b] = '\0';
        local_a50[0x2c] = '\0';
        local_a50[0x2d] = '\0';
        local_a50[0x2e] = '\0';
        local_a50[0x2f] = '\0';
        memset(&local_a10,0,0x200);
        gettimeofday(&tStack_aa8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_aa8.tv_sec,&local_a98);
        snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a98.tm_year + 0x76c,
                 local_a98.tm_mon + 1,local_a98.tm_mday,local_a98.tm_hour,local_a98.tm_min,
                 local_a98.tm_sec,tStack_aa8.tv_usec / 1000);
        pFVar3 = _stderr;
        pcVar7 = strerror(*piVar11);
        fprintf(pFVar3,"[%s]: [E][%s  ] : %s fail ret3:%d,%s%s",local_a50,"goc App","send_ind",iVar5
                ,pcVar7,"\n");
        pcVar7 = strerror(*piVar11);
        __format = "[%s]: [E][%s  ] : %s fail ret3:%d,%s";
        goto LAB_00128410;
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00267b50);
LAB_00128148:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

