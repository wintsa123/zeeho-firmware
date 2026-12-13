// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00162a44
// address: 0x162a44
// body: available
// range: 0x162a44-0x1635d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1635d4 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00162a44(int param_1)

{
  FILE *param0;
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  int local_29c;
  undefined1 auStack_298 [8];
  timeval tStack_290;
  tm local_280;
  char local_248 [64];
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined2 local_18c;
  undefined1 local_18a;
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011d214(&__stack_chk_guard,0);
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(&local_208,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s%s",local_248,"goc App","device_connect_auto","\n");
    snprintf((char *)&local_208,0x200,"[%s]: [I][%s  ] : %s",local_248,"goc App",
             "device_connect_auto");
    printf_file_limit_size(&local_208);
  }
  if (bt_closed == '\0') {
    if ((DAT_0026dae0 == '\0') &&
       ((cVar1 = is_hfp_connected(), cVar1 != '\0' || (cVar1 = is_a2dp_connected(), cVar1 != '\0')))
       ) {
      cVar1 = FUN_0011d214();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
        local_248[0] = '\0';
        local_248[1] = '\0';
        local_248[2] = '\0';
        local_248[3] = '\0';
        local_248[4] = '\0';
        local_248[5] = '\0';
        local_248[6] = '\0';
        local_248[7] = '\0';
        local_248[8] = '\0';
        local_248[9] = '\0';
        local_248[10] = '\0';
        local_248[0xb] = '\0';
        local_248[0xc] = '\0';
        local_248[0xd] = '\0';
        local_248[0xe] = '\0';
        local_248[0xf] = '\0';
        local_248[0x10] = '\0';
        local_248[0x11] = '\0';
        local_248[0x12] = '\0';
        local_248[0x13] = '\0';
        local_248[0x14] = '\0';
        local_248[0x15] = '\0';
        local_248[0x16] = '\0';
        local_248[0x17] = '\0';
        local_248[0x18] = '\0';
        local_248[0x19] = '\0';
        local_248[0x1a] = '\0';
        local_248[0x1b] = '\0';
        local_248[0x1c] = '\0';
        local_248[0x1d] = '\0';
        local_248[0x1e] = '\0';
        local_248[0x1f] = '\0';
        local_248[0x20] = '\0';
        local_248[0x21] = '\0';
        local_248[0x22] = '\0';
        local_248[0x23] = '\0';
        local_248[0x24] = '\0';
        local_248[0x25] = '\0';
        local_248[0x26] = '\0';
        local_248[0x27] = '\0';
        local_248[0x28] = '\0';
        local_248[0x29] = '\0';
        local_248[0x2a] = '\0';
        local_248[0x2b] = '\0';
        local_248[0x2c] = '\0';
        local_248[0x2d] = '\0';
        local_248[0x2e] = '\0';
        local_248[0x2f] = '\0';
        local_248[0x30] = '\0';
        local_248[0x31] = '\0';
        local_248[0x32] = '\0';
        local_248[0x33] = '\0';
        local_248[0x34] = '\0';
        local_248[0x35] = '\0';
        local_248[0x36] = '\0';
        local_248[0x37] = '\0';
        local_248[0x38] = '\0';
        local_248[0x39] = '\0';
        local_248[0x3a] = '\0';
        local_248[0x3b] = '\0';
        local_248[0x3c] = '\0';
        local_248[0x3d] = '\0';
        local_248[0x3e] = '\0';
        local_248[0x3f] = '\0';
        memset(&local_208,0,0x200);
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                 local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                 local_280.tm_sec,tStack_290.tv_usec / 1000);
        param0 = _stderr;
        cVar1 = is_hfp_connected();
        if (cVar1 == '\0') {
          pcVar4 = "A2DP";
        }
        else {
          pcVar4 = "HF";
        }
        iVar2 = fprintf(param0,
                        "[%s]: [E][%s  ] : device is %s already connected,cancel auto connect%s",
                        local_248,"goc App",pcVar4,"\n");
        cVar1 = is_hfp_connected(iVar2);
        if (cVar1 == '\0') {
          pcVar4 = "A2DP";
        }
        else {
          pcVar4 = "HF";
        }
        snprintf((char *)&local_208,0x200,
                 "[%s]: [E][%s  ] : device is %s already connected,cancel auto connect",local_248,
                 "goc App",pcVar4);
        printf_file_limit_size(&local_208);
        uVar3 = 0xff;
        goto LAB_00162b74;
      }
    }
    else {
      local_29c = -1;
      read_autoconnect(&local_29c);
      if ((DAT_0026dae0 == '\0') && (local_29c + 1U < 2)) {
        cVar1 = FUN_0011d214();
        if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
          local_248[0] = '\0';
          local_248[1] = '\0';
          local_248[2] = '\0';
          local_248[3] = '\0';
          local_248[4] = '\0';
          local_248[5] = '\0';
          local_248[6] = '\0';
          local_248[7] = '\0';
          local_248[8] = '\0';
          local_248[9] = '\0';
          local_248[10] = '\0';
          local_248[0xb] = '\0';
          local_248[0xc] = '\0';
          local_248[0xd] = '\0';
          local_248[0xe] = '\0';
          local_248[0xf] = '\0';
          local_248[0x10] = '\0';
          local_248[0x11] = '\0';
          local_248[0x12] = '\0';
          local_248[0x13] = '\0';
          local_248[0x14] = '\0';
          local_248[0x15] = '\0';
          local_248[0x16] = '\0';
          local_248[0x17] = '\0';
          local_248[0x18] = '\0';
          local_248[0x19] = '\0';
          local_248[0x1a] = '\0';
          local_248[0x1b] = '\0';
          local_248[0x1c] = '\0';
          local_248[0x1d] = '\0';
          local_248[0x1e] = '\0';
          local_248[0x1f] = '\0';
          local_248[0x20] = '\0';
          local_248[0x21] = '\0';
          local_248[0x22] = '\0';
          local_248[0x23] = '\0';
          local_248[0x24] = '\0';
          local_248[0x25] = '\0';
          local_248[0x26] = '\0';
          local_248[0x27] = '\0';
          local_248[0x28] = '\0';
          local_248[0x29] = '\0';
          local_248[0x2a] = '\0';
          local_248[0x2b] = '\0';
          local_248[0x2c] = '\0';
          local_248[0x2d] = '\0';
          local_248[0x2e] = '\0';
          local_248[0x2f] = '\0';
          local_248[0x30] = '\0';
          local_248[0x31] = '\0';
          local_248[0x32] = '\0';
          local_248[0x33] = '\0';
          local_248[0x34] = '\0';
          local_248[0x35] = '\0';
          local_248[0x36] = '\0';
          local_248[0x37] = '\0';
          local_248[0x38] = '\0';
          local_248[0x39] = '\0';
          local_248[0x3a] = '\0';
          local_248[0x3b] = '\0';
          local_248[0x3c] = '\0';
          local_248[0x3d] = '\0';
          local_248[0x3e] = '\0';
          local_248[0x3f] = '\0';
          memset(&local_208,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,&local_280);
          snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                   local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                   local_280.tm_sec,tStack_290.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s  ] : not enable auto connect%s",local_248,"goc App","\n");
          pcVar4 = "[%s]: [E][%s  ] : not enable auto connect";
LAB_00162cb0:
          snprintf((char *)&local_208,0x200,pcVar4,local_248,"goc App");
          printf_file_limit_size(&local_208);
        }
      }
      else {
        cVar1 = read_last_addr(auStack_298);
        if ((cVar1 != '\0') || (cVar1 = read_last_pair_addr(auStack_298), cVar1 != '\0')) {
          if (_DAT_0025be98 != 3) {
            if (param_1 == 3) {
              if (DAT_0025ca70 == 1) {
                cVar1 = FUN_0011d214();
                if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
                  local_248[0] = '\0';
                  local_248[1] = '\0';
                  local_248[2] = '\0';
                  local_248[3] = '\0';
                  local_248[4] = '\0';
                  local_248[5] = '\0';
                  local_248[6] = '\0';
                  local_248[7] = '\0';
                  local_248[8] = '\0';
                  local_248[9] = '\0';
                  local_248[10] = '\0';
                  local_248[0xb] = '\0';
                  local_248[0xc] = '\0';
                  local_248[0xd] = '\0';
                  local_248[0xe] = '\0';
                  local_248[0xf] = '\0';
                  local_248[0x10] = '\0';
                  local_248[0x11] = '\0';
                  local_248[0x12] = '\0';
                  local_248[0x13] = '\0';
                  local_248[0x14] = '\0';
                  local_248[0x15] = '\0';
                  local_248[0x16] = '\0';
                  local_248[0x17] = '\0';
                  local_248[0x18] = '\0';
                  local_248[0x19] = '\0';
                  local_248[0x1a] = '\0';
                  local_248[0x1b] = '\0';
                  local_248[0x1c] = '\0';
                  local_248[0x1d] = '\0';
                  local_248[0x1e] = '\0';
                  local_248[0x1f] = '\0';
                  local_248[0x20] = '\0';
                  local_248[0x21] = '\0';
                  local_248[0x22] = '\0';
                  local_248[0x23] = '\0';
                  local_248[0x24] = '\0';
                  local_248[0x25] = '\0';
                  local_248[0x26] = '\0';
                  local_248[0x27] = '\0';
                  local_248[0x28] = '\0';
                  local_248[0x29] = '\0';
                  local_248[0x2a] = '\0';
                  local_248[0x2b] = '\0';
                  local_248[0x2c] = '\0';
                  local_248[0x2d] = '\0';
                  local_248[0x2e] = '\0';
                  local_248[0x2f] = '\0';
                  local_248[0x30] = '\0';
                  local_248[0x31] = '\0';
                  local_248[0x32] = '\0';
                  local_248[0x33] = '\0';
                  local_248[0x34] = '\0';
                  local_248[0x35] = '\0';
                  local_248[0x36] = '\0';
                  local_248[0x37] = '\0';
                  local_248[0x38] = '\0';
                  local_248[0x39] = '\0';
                  local_248[0x3a] = '\0';
                  local_248[0x3b] = '\0';
                  local_248[0x3c] = '\0';
                  local_248[0x3d] = '\0';
                  local_248[0x3e] = '\0';
                  local_248[0x3f] = '\0';
                  memset(&local_208,0,0x200);
                  gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_290.tv_sec,&local_280);
                  snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                           local_280.tm_hour,local_280.tm_min,local_280.tm_sec,
                           tStack_290.tv_usec / 1000);
                  fprintf(_stderr,
                          "[%s]: [E][%s  ] : not auto connect rfcomm,cannel this auto connect%s",
                          local_248,"goc App","\n");
                  pcVar4 = "[%s]: [E][%s  ] : not auto connect rfcomm,cannel this auto connect";
                  goto LAB_00162cb0;
                }
                goto LAB_00162b70;
              }
              if (3 < DAT_0025ca70) {
                cVar1 = FUN_0011d214();
                if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
                  local_248[0] = '\0';
                  local_248[1] = '\0';
                  local_248[2] = '\0';
                  local_248[3] = '\0';
                  local_248[4] = '\0';
                  local_248[5] = '\0';
                  local_248[6] = '\0';
                  local_248[7] = '\0';
                  local_248[8] = '\0';
                  local_248[9] = '\0';
                  local_248[10] = '\0';
                  local_248[0xb] = '\0';
                  local_248[0xc] = '\0';
                  local_248[0xd] = '\0';
                  local_248[0xe] = '\0';
                  local_248[0xf] = '\0';
                  local_248[0x10] = '\0';
                  local_248[0x11] = '\0';
                  local_248[0x12] = '\0';
                  local_248[0x13] = '\0';
                  local_248[0x14] = '\0';
                  local_248[0x15] = '\0';
                  local_248[0x16] = '\0';
                  local_248[0x17] = '\0';
                  local_248[0x18] = '\0';
                  local_248[0x19] = '\0';
                  local_248[0x1a] = '\0';
                  local_248[0x1b] = '\0';
                  local_248[0x1c] = '\0';
                  local_248[0x1d] = '\0';
                  local_248[0x1e] = '\0';
                  local_248[0x1f] = '\0';
                  local_248[0x20] = '\0';
                  local_248[0x21] = '\0';
                  local_248[0x22] = '\0';
                  local_248[0x23] = '\0';
                  local_248[0x24] = '\0';
                  local_248[0x25] = '\0';
                  local_248[0x26] = '\0';
                  local_248[0x27] = '\0';
                  local_248[0x28] = '\0';
                  local_248[0x29] = '\0';
                  local_248[0x2a] = '\0';
                  local_248[0x2b] = '\0';
                  local_248[0x2c] = '\0';
                  local_248[0x2d] = '\0';
                  local_248[0x2e] = '\0';
                  local_248[0x2f] = '\0';
                  local_248[0x30] = '\0';
                  local_248[0x31] = '\0';
                  local_248[0x32] = '\0';
                  local_248[0x33] = '\0';
                  local_248[0x34] = '\0';
                  local_248[0x35] = '\0';
                  local_248[0x36] = '\0';
                  local_248[0x37] = '\0';
                  local_248[0x38] = '\0';
                  local_248[0x39] = '\0';
                  local_248[0x3a] = '\0';
                  local_248[0x3b] = '\0';
                  local_248[0x3c] = '\0';
                  local_248[0x3d] = '\0';
                  local_248[0x3e] = '\0';
                  local_248[0x3f] = '\0';
                  memset(&local_208,0,0x200);
                  gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_290.tv_sec,&local_280);
                  snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                           local_280.tm_hour,local_280.tm_min,local_280.tm_sec,
                           tStack_290.tv_usec / 1000);
                  fprintf(_stderr,
                          "[%s]: [E][%s  ] : auto connect rfcomm timeout,start connect hfp%s",
                          local_248,"goc App","\n");
                  snprintf((char *)&local_208,0x200,
                           "[%s]: [E][%s  ] : auto connect rfcomm timeout,start connect hfp",
                           local_248,"goc App");
                  printf_file_limit_size(&local_208);
                }
                param_1 = 1;
                DAT_0025ca70 = 1;
              }
            }
            else if (param_1 == 0) {
              local_198 = 0;
              local_190 = 0;
              local_208 = 0;
              uStack_200 = 0;
              local_18c = 0;
              local_18a = 0;
              local_1f8 = 0;
              uStack_1f0 = 0;
              local_1e8 = 0;
              uStack_1e0 = 0;
              local_1d8 = 0;
              uStack_1d0 = 0;
              local_1c8 = 0;
              uStack_1c0 = 0;
              local_1b8 = 0;
              uStack_1b0 = 0;
              local_1a8 = 0;
              uStack_1a0 = 0;
              if (DAT_0025ca70 < 7) {
                cVar1 = read_device_info_by_addr(auStack_298,&local_208,0x7f);
                if (cVar1 != '\0') {
                  param_1 = 3;
                  pcVar4 = strstr((char *)&local_208,"Apple");
                  if ((pcVar4 == (char *)0x0) &&
                     (pcVar4 = strstr((char *)&local_208,"apple"), pcVar4 == (char *)0x0)) {
                    pcVar4 = strstr((char *)&local_208,"IAP2");
                    param_1 = 0;
                    if (pcVar4 != (char *)0x0) {
                      param_1 = 3;
                    }
                  }
                }
              }
            }
          }
          cVar1 = FUN_0011d214();
          if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
            local_248[0] = '\0';
            local_248[1] = '\0';
            local_248[2] = '\0';
            local_248[3] = '\0';
            local_248[4] = '\0';
            local_248[5] = '\0';
            local_248[6] = '\0';
            local_248[7] = '\0';
            local_248[8] = '\0';
            local_248[9] = '\0';
            local_248[10] = '\0';
            local_248[0xb] = '\0';
            local_248[0xc] = '\0';
            local_248[0xd] = '\0';
            local_248[0xe] = '\0';
            local_248[0xf] = '\0';
            local_248[0x10] = '\0';
            local_248[0x11] = '\0';
            local_248[0x12] = '\0';
            local_248[0x13] = '\0';
            local_248[0x14] = '\0';
            local_248[0x15] = '\0';
            local_248[0x16] = '\0';
            local_248[0x17] = '\0';
            local_248[0x18] = '\0';
            local_248[0x19] = '\0';
            local_248[0x1a] = '\0';
            local_248[0x1b] = '\0';
            local_248[0x1c] = '\0';
            local_248[0x1d] = '\0';
            local_248[0x1e] = '\0';
            local_248[0x1f] = '\0';
            local_248[0x20] = '\0';
            local_248[0x21] = '\0';
            local_248[0x22] = '\0';
            local_248[0x23] = '\0';
            local_248[0x24] = '\0';
            local_248[0x25] = '\0';
            local_248[0x26] = '\0';
            local_248[0x27] = '\0';
            local_248[0x28] = '\0';
            local_248[0x29] = '\0';
            local_248[0x2a] = '\0';
            local_248[0x2b] = '\0';
            local_248[0x2c] = '\0';
            local_248[0x2d] = '\0';
            local_248[0x2e] = '\0';
            local_248[0x2f] = '\0';
            local_248[0x30] = '\0';
            local_248[0x31] = '\0';
            local_248[0x32] = '\0';
            local_248[0x33] = '\0';
            local_248[0x34] = '\0';
            local_248[0x35] = '\0';
            local_248[0x36] = '\0';
            local_248[0x37] = '\0';
            local_248[0x38] = '\0';
            local_248[0x39] = '\0';
            local_248[0x3a] = '\0';
            local_248[0x3b] = '\0';
            local_248[0x3c] = '\0';
            local_248[0x3d] = '\0';
            local_248[0x3e] = '\0';
            local_248[0x3f] = '\0';
            memset(&local_208,0,0x200);
            gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_290.tv_sec,&local_280);
            snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                     local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                     local_280.tm_sec,tStack_290.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s  ] : device connect auto ,times :%d s,type:%d%s",local_248
                    ,"goc App",DAT_0025ca70,param_1,"\n");
            snprintf((char *)&local_208,0x200,
                     "[%s]: [I][%s  ] : device connect auto ,times :%d s,type:%d",local_248,
                     "goc App",DAT_0025ca70,param_1);
            printf_file_limit_size(&local_208);
          }
          if (DAT_0025ca70 < DAT_0025ca68) {
            FUN_0016253c(DAT_0025ca70,param_1);
            DAT_0025ca70 = DAT_0025ca70 * 3;
          }
          else {
            DAT_0025ca70 = DAT_0025ca68;
            FUN_0016253c(DAT_0025ca68,param_1);
          }
          uVar3 = 1;
          if (DAT_0025ca68 < DAT_0025ca70) {
            DAT_0025ca70 = DAT_0025ca68;
          }
          goto LAB_00162b74;
        }
        cVar1 = FUN_0011d214();
        if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
          local_248[0] = '\0';
          local_248[1] = '\0';
          local_248[2] = '\0';
          local_248[3] = '\0';
          local_248[4] = '\0';
          local_248[5] = '\0';
          local_248[6] = '\0';
          local_248[7] = '\0';
          local_248[8] = '\0';
          local_248[9] = '\0';
          local_248[10] = '\0';
          local_248[0xb] = '\0';
          local_248[0xc] = '\0';
          local_248[0xd] = '\0';
          local_248[0xe] = '\0';
          local_248[0xf] = '\0';
          local_248[0x10] = '\0';
          local_248[0x11] = '\0';
          local_248[0x12] = '\0';
          local_248[0x13] = '\0';
          local_248[0x14] = '\0';
          local_248[0x15] = '\0';
          local_248[0x16] = '\0';
          local_248[0x17] = '\0';
          local_248[0x18] = '\0';
          local_248[0x19] = '\0';
          local_248[0x1a] = '\0';
          local_248[0x1b] = '\0';
          local_248[0x1c] = '\0';
          local_248[0x1d] = '\0';
          local_248[0x1e] = '\0';
          local_248[0x1f] = '\0';
          local_248[0x20] = '\0';
          local_248[0x21] = '\0';
          local_248[0x22] = '\0';
          local_248[0x23] = '\0';
          local_248[0x24] = '\0';
          local_248[0x25] = '\0';
          local_248[0x26] = '\0';
          local_248[0x27] = '\0';
          local_248[0x28] = '\0';
          local_248[0x29] = '\0';
          local_248[0x2a] = '\0';
          local_248[0x2b] = '\0';
          local_248[0x2c] = '\0';
          local_248[0x2d] = '\0';
          local_248[0x2e] = '\0';
          local_248[0x2f] = '\0';
          local_248[0x30] = '\0';
          local_248[0x31] = '\0';
          local_248[0x32] = '\0';
          local_248[0x33] = '\0';
          local_248[0x34] = '\0';
          local_248[0x35] = '\0';
          local_248[0x36] = '\0';
          local_248[0x37] = '\0';
          local_248[0x38] = '\0';
          local_248[0x39] = '\0';
          local_248[0x3a] = '\0';
          local_248[0x3b] = '\0';
          local_248[0x3c] = '\0';
          local_248[0x3d] = '\0';
          local_248[0x3e] = '\0';
          local_248[0x3f] = '\0';
          memset(&local_208,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,&local_280);
          snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                   local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                   local_280.tm_sec,tStack_290.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s  ] : auto connect read lastdev/lastledev error\n%s",
                  local_248,"goc App","");
          pcVar4 = "[%s]: [I][%s  ] : auto connect read lastdev/lastledev error\n";
          goto LAB_00162cb0;
        }
      }
    }
  }
  else {
    cVar1 = FUN_0011d214();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_248[0] = '\0';
      local_248[1] = '\0';
      local_248[2] = '\0';
      local_248[3] = '\0';
      local_248[4] = '\0';
      local_248[5] = '\0';
      local_248[6] = '\0';
      local_248[7] = '\0';
      local_248[8] = '\0';
      local_248[9] = '\0';
      local_248[10] = '\0';
      local_248[0xb] = '\0';
      local_248[0xc] = '\0';
      local_248[0xd] = '\0';
      local_248[0xe] = '\0';
      local_248[0xf] = '\0';
      local_248[0x10] = '\0';
      local_248[0x11] = '\0';
      local_248[0x12] = '\0';
      local_248[0x13] = '\0';
      local_248[0x14] = '\0';
      local_248[0x15] = '\0';
      local_248[0x16] = '\0';
      local_248[0x17] = '\0';
      local_248[0x18] = '\0';
      local_248[0x19] = '\0';
      local_248[0x1a] = '\0';
      local_248[0x1b] = '\0';
      local_248[0x1c] = '\0';
      local_248[0x1d] = '\0';
      local_248[0x1e] = '\0';
      local_248[0x1f] = '\0';
      local_248[0x20] = '\0';
      local_248[0x21] = '\0';
      local_248[0x22] = '\0';
      local_248[0x23] = '\0';
      local_248[0x24] = '\0';
      local_248[0x25] = '\0';
      local_248[0x26] = '\0';
      local_248[0x27] = '\0';
      local_248[0x28] = '\0';
      local_248[0x29] = '\0';
      local_248[0x2a] = '\0';
      local_248[0x2b] = '\0';
      local_248[0x2c] = '\0';
      local_248[0x2d] = '\0';
      local_248[0x2e] = '\0';
      local_248[0x2f] = '\0';
      local_248[0x30] = '\0';
      local_248[0x31] = '\0';
      local_248[0x32] = '\0';
      local_248[0x33] = '\0';
      local_248[0x34] = '\0';
      local_248[0x35] = '\0';
      local_248[0x36] = '\0';
      local_248[0x37] = '\0';
      local_248[0x38] = '\0';
      local_248[0x39] = '\0';
      local_248[0x3a] = '\0';
      local_248[0x3b] = '\0';
      local_248[0x3c] = '\0';
      local_248[0x3d] = '\0';
      local_248[0x3e] = '\0';
      local_248[0x3f] = '\0';
      memset(&local_208,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
               local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
               local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : bt close%s",local_248,"goc App","\n");
      pcVar4 = "[%s]: [I][%s  ] : bt close";
      goto LAB_00162cb0;
    }
  }
LAB_00162b70:
  uVar3 = 0xff;
LAB_00162b74:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

