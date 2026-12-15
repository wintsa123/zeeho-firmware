// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0015f774
// address: 0x15f774
// body: available
// range: 0x15f774-0x1601eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1601e8 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0015f774(int param_1)

{
  FILE *param0;
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  char *pcVar4;
  void *pvVar5;
  undefined8 local_348;
  timeval tStack_340;
  tm local_330;
  char local_2f8 [136];
  char local_270 [97];
  undefined2 local_20f;
  undefined1 local_20d;
  char local_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011c9d4(&__stack_chk_guard,0);
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    local_270[0] = '\0';
    local_270[1] = '\0';
    local_270[2] = '\0';
    local_270[3] = '\0';
    local_270[4] = '\0';
    local_270[5] = '\0';
    local_270[6] = '\0';
    local_270[7] = '\0';
    local_270[8] = '\0';
    local_270[9] = '\0';
    local_270[10] = '\0';
    local_270[0xb] = '\0';
    local_270[0xc] = '\0';
    local_270[0xd] = '\0';
    local_270[0xe] = '\0';
    local_270[0xf] = '\0';
    local_270[0x10] = '\0';
    local_270[0x11] = '\0';
    local_270[0x12] = '\0';
    local_270[0x13] = '\0';
    local_270[0x14] = '\0';
    local_270[0x15] = '\0';
    local_270[0x16] = '\0';
    local_270[0x17] = '\0';
    local_270[0x18] = '\0';
    local_270[0x19] = '\0';
    local_270[0x1a] = '\0';
    local_270[0x1b] = '\0';
    local_270[0x1c] = '\0';
    local_270[0x1d] = '\0';
    local_270[0x1e] = '\0';
    local_270[0x1f] = '\0';
    local_270[0x20] = '\0';
    local_270[0x21] = '\0';
    local_270[0x22] = '\0';
    local_270[0x23] = '\0';
    local_270[0x24] = '\0';
    local_270[0x25] = '\0';
    local_270[0x26] = '\0';
    local_270[0x27] = '\0';
    local_270[0x28] = '\0';
    local_270[0x29] = '\0';
    local_270[0x2a] = '\0';
    local_270[0x2b] = '\0';
    local_270[0x2c] = '\0';
    local_270[0x2d] = '\0';
    local_270[0x2e] = '\0';
    local_270[0x2f] = '\0';
    local_270[0x30] = '\0';
    local_270[0x31] = '\0';
    local_270[0x32] = '\0';
    local_270[0x33] = '\0';
    local_270[0x34] = '\0';
    local_270[0x35] = '\0';
    local_270[0x36] = '\0';
    local_270[0x37] = '\0';
    local_270[0x38] = '\0';
    local_270[0x39] = '\0';
    local_270[0x3a] = '\0';
    local_270[0x3b] = '\0';
    local_270[0x3c] = '\0';
    local_270[0x3d] = '\0';
    local_270[0x3e] = '\0';
    local_270[0x3f] = '\0';
    memset(local_208,0,0x200);
    gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_340.tv_sec,&local_330);
    snprintf(local_270,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_330.tm_year + 0x76c,
             local_330.tm_mon + 1,local_330.tm_mday,local_330.tm_hour,local_330.tm_min,
             local_330.tm_sec,tStack_340.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s%s",local_270,"goc App","device_autoconnect","\n");
    snprintf(local_208,0x200,"[%s]: [I][%s  ] : %s",local_270,"goc App","device_autoconnect");
    printf_file_limit_size(local_208);
  }
  if ((DAT_00267ec8 == '\0') &&
     ((cVar1 = is_hfp_connected(), cVar1 != '\0' || (cVar1 = is_a2dp_connected(), cVar1 != '\0'))))
  {
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_270[0] = '\0';
      local_270[1] = '\0';
      local_270[2] = '\0';
      local_270[3] = '\0';
      local_270[4] = '\0';
      local_270[5] = '\0';
      local_270[6] = '\0';
      local_270[7] = '\0';
      local_270[8] = '\0';
      local_270[9] = '\0';
      local_270[10] = '\0';
      local_270[0xb] = '\0';
      local_270[0xc] = '\0';
      local_270[0xd] = '\0';
      local_270[0xe] = '\0';
      local_270[0xf] = '\0';
      local_270[0x10] = '\0';
      local_270[0x11] = '\0';
      local_270[0x12] = '\0';
      local_270[0x13] = '\0';
      local_270[0x14] = '\0';
      local_270[0x15] = '\0';
      local_270[0x16] = '\0';
      local_270[0x17] = '\0';
      local_270[0x18] = '\0';
      local_270[0x19] = '\0';
      local_270[0x1a] = '\0';
      local_270[0x1b] = '\0';
      local_270[0x1c] = '\0';
      local_270[0x1d] = '\0';
      local_270[0x1e] = '\0';
      local_270[0x1f] = '\0';
      local_270[0x20] = '\0';
      local_270[0x21] = '\0';
      local_270[0x22] = '\0';
      local_270[0x23] = '\0';
      local_270[0x24] = '\0';
      local_270[0x25] = '\0';
      local_270[0x26] = '\0';
      local_270[0x27] = '\0';
      local_270[0x28] = '\0';
      local_270[0x29] = '\0';
      local_270[0x2a] = '\0';
      local_270[0x2b] = '\0';
      local_270[0x2c] = '\0';
      local_270[0x2d] = '\0';
      local_270[0x2e] = '\0';
      local_270[0x2f] = '\0';
      local_270[0x30] = '\0';
      local_270[0x31] = '\0';
      local_270[0x32] = '\0';
      local_270[0x33] = '\0';
      local_270[0x34] = '\0';
      local_270[0x35] = '\0';
      local_270[0x36] = '\0';
      local_270[0x37] = '\0';
      local_270[0x38] = '\0';
      local_270[0x39] = '\0';
      local_270[0x3a] = '\0';
      local_270[0x3b] = '\0';
      local_270[0x3c] = '\0';
      local_270[0x3d] = '\0';
      local_270[0x3e] = '\0';
      local_270[0x3f] = '\0';
      memset(local_208,0,0x200);
      gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_340.tv_sec,&local_330);
      snprintf(local_270,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_330.tm_year + 0x76c,
               local_330.tm_mon + 1,local_330.tm_mday,local_330.tm_hour,local_330.tm_min,
               local_330.tm_sec,tStack_340.tv_usec / 1000);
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
                      local_270,"goc App",pcVar4,"\n");
      cVar1 = is_hfp_connected(iVar2);
      if (cVar1 == '\0') {
        pcVar4 = "A2DP";
      }
      else {
        pcVar4 = "HF";
      }
      snprintf(local_208,0x200,
               "[%s]: [E][%s  ] : device is %s already connected,cancel auto connect",local_270,
               "goc App",pcVar4);
      printf_file_limit_size(local_208);
    }
  }
  else {
    if ((is_ble_connect == '\0') || (cVar1 = read_last_pair_addr(&local_348), cVar1 == '\0')) {
      cVar1 = read_last_addr(&local_348);
      if (cVar1 == '\0') {
        cVar1 = FUN_0011c9d4();
        if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
          local_270[0] = '\0';
          local_270[1] = '\0';
          local_270[2] = '\0';
          local_270[3] = '\0';
          local_270[4] = '\0';
          local_270[5] = '\0';
          local_270[6] = '\0';
          local_270[7] = '\0';
          local_270[8] = '\0';
          local_270[9] = '\0';
          local_270[10] = '\0';
          local_270[0xb] = '\0';
          local_270[0xc] = '\0';
          local_270[0xd] = '\0';
          local_270[0xe] = '\0';
          local_270[0xf] = '\0';
          local_270[0x10] = '\0';
          local_270[0x11] = '\0';
          local_270[0x12] = '\0';
          local_270[0x13] = '\0';
          local_270[0x14] = '\0';
          local_270[0x15] = '\0';
          local_270[0x16] = '\0';
          local_270[0x17] = '\0';
          local_270[0x18] = '\0';
          local_270[0x19] = '\0';
          local_270[0x1a] = '\0';
          local_270[0x1b] = '\0';
          local_270[0x1c] = '\0';
          local_270[0x1d] = '\0';
          local_270[0x1e] = '\0';
          local_270[0x1f] = '\0';
          local_270[0x20] = '\0';
          local_270[0x21] = '\0';
          local_270[0x22] = '\0';
          local_270[0x23] = '\0';
          local_270[0x24] = '\0';
          local_270[0x25] = '\0';
          local_270[0x26] = '\0';
          local_270[0x27] = '\0';
          local_270[0x28] = '\0';
          local_270[0x29] = '\0';
          local_270[0x2a] = '\0';
          local_270[0x2b] = '\0';
          local_270[0x2c] = '\0';
          local_270[0x2d] = '\0';
          local_270[0x2e] = '\0';
          local_270[0x2f] = '\0';
          local_270[0x30] = '\0';
          local_270[0x31] = '\0';
          local_270[0x32] = '\0';
          local_270[0x33] = '\0';
          local_270[0x34] = '\0';
          local_270[0x35] = '\0';
          local_270[0x36] = '\0';
          local_270[0x37] = '\0';
          local_270[0x38] = '\0';
          local_270[0x39] = '\0';
          local_270[0x3a] = '\0';
          local_270[0x3b] = '\0';
          local_270[0x3c] = '\0';
          local_270[0x3d] = '\0';
          local_270[0x3e] = '\0';
          local_270[0x3f] = '\0';
          memset(local_208,0,0x200);
          gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_340.tv_sec,&local_330);
          snprintf(local_270,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_330.tm_year + 0x76c,
                   local_330.tm_mon + 1,local_330.tm_mday,local_330.tm_hour,local_330.tm_min,
                   local_330.tm_sec,tStack_340.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s  ] : read last addr err,cancel auto connect%s",local_270,
                  "goc App","\n");
          snprintf(local_208,0x200,"[%s]: [E][%s  ] : read last addr err,cancel auto connect",
                   local_270,"goc App");
          printf_file_limit_size(local_208);
        }
        goto LAB_0015f848;
      }
    }
    else {
      cVar1 = FUN_0011c9d4();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
        local_270[0] = '\0';
        local_270[1] = '\0';
        local_270[2] = '\0';
        local_270[3] = '\0';
        local_270[4] = '\0';
        local_270[5] = '\0';
        local_270[6] = '\0';
        local_270[7] = '\0';
        local_270[8] = '\0';
        local_270[9] = '\0';
        local_270[10] = '\0';
        local_270[0xb] = '\0';
        local_270[0xc] = '\0';
        local_270[0xd] = '\0';
        local_270[0xe] = '\0';
        local_270[0xf] = '\0';
        local_270[0x10] = '\0';
        local_270[0x11] = '\0';
        local_270[0x12] = '\0';
        local_270[0x13] = '\0';
        local_270[0x14] = '\0';
        local_270[0x15] = '\0';
        local_270[0x16] = '\0';
        local_270[0x17] = '\0';
        local_270[0x18] = '\0';
        local_270[0x19] = '\0';
        local_270[0x1a] = '\0';
        local_270[0x1b] = '\0';
        local_270[0x1c] = '\0';
        local_270[0x1d] = '\0';
        local_270[0x1e] = '\0';
        local_270[0x1f] = '\0';
        local_270[0x20] = '\0';
        local_270[0x21] = '\0';
        local_270[0x22] = '\0';
        local_270[0x23] = '\0';
        local_270[0x24] = '\0';
        local_270[0x25] = '\0';
        local_270[0x26] = '\0';
        local_270[0x27] = '\0';
        local_270[0x28] = '\0';
        local_270[0x29] = '\0';
        local_270[0x2a] = '\0';
        local_270[0x2b] = '\0';
        local_270[0x2c] = '\0';
        local_270[0x2d] = '\0';
        local_270[0x2e] = '\0';
        local_270[0x2f] = '\0';
        local_270[0x30] = '\0';
        local_270[0x31] = '\0';
        local_270[0x32] = '\0';
        local_270[0x33] = '\0';
        local_270[0x34] = '\0';
        local_270[0x35] = '\0';
        local_270[0x36] = '\0';
        local_270[0x37] = '\0';
        local_270[0x38] = '\0';
        local_270[0x39] = '\0';
        local_270[0x3a] = '\0';
        local_270[0x3b] = '\0';
        local_270[0x3c] = '\0';
        local_270[0x3d] = '\0';
        local_270[0x3e] = '\0';
        local_270[0x3f] = '\0';
        memset(local_208,0,0x200);
        gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_340.tv_sec,&local_330);
        snprintf(local_270,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_330.tm_year + 0x76c,
                 local_330.tm_mon + 1,local_330.tm_mday,local_330.tm_hour,local_330.tm_min,
                 local_330.tm_sec,tStack_340.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : read last le addr suc%s",local_270,"goc App","\n");
        snprintf(local_208,0x200,"[%s]: [I][%s  ] : read last le addr suc",local_270,"goc App");
        printf_file_limit_size(local_208);
      }
      iVar2 = dm_acl_find_by_bd_addr(&local_348);
      if (iVar2 != 0) {
        cVar1 = FUN_0011c9d4();
        if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
          local_270[0] = '\0';
          local_270[1] = '\0';
          local_270[2] = '\0';
          local_270[3] = '\0';
          local_270[4] = '\0';
          local_270[5] = '\0';
          local_270[6] = '\0';
          local_270[7] = '\0';
          local_270[8] = '\0';
          local_270[9] = '\0';
          local_270[10] = '\0';
          local_270[0xb] = '\0';
          local_270[0xc] = '\0';
          local_270[0xd] = '\0';
          local_270[0xe] = '\0';
          local_270[0xf] = '\0';
          local_270[0x10] = '\0';
          local_270[0x11] = '\0';
          local_270[0x12] = '\0';
          local_270[0x13] = '\0';
          local_270[0x14] = '\0';
          local_270[0x15] = '\0';
          local_270[0x16] = '\0';
          local_270[0x17] = '\0';
          local_270[0x18] = '\0';
          local_270[0x19] = '\0';
          local_270[0x1a] = '\0';
          local_270[0x1b] = '\0';
          local_270[0x1c] = '\0';
          local_270[0x1d] = '\0';
          local_270[0x1e] = '\0';
          local_270[0x1f] = '\0';
          local_270[0x20] = '\0';
          local_270[0x21] = '\0';
          local_270[0x22] = '\0';
          local_270[0x23] = '\0';
          local_270[0x24] = '\0';
          local_270[0x25] = '\0';
          local_270[0x26] = '\0';
          local_270[0x27] = '\0';
          local_270[0x28] = '\0';
          local_270[0x29] = '\0';
          local_270[0x2a] = '\0';
          local_270[0x2b] = '\0';
          local_270[0x2c] = '\0';
          local_270[0x2d] = '\0';
          local_270[0x2e] = '\0';
          local_270[0x2f] = '\0';
          local_270[0x30] = '\0';
          local_270[0x31] = '\0';
          local_270[0x32] = '\0';
          local_270[0x33] = '\0';
          local_270[0x34] = '\0';
          local_270[0x35] = '\0';
          local_270[0x36] = '\0';
          local_270[0x37] = '\0';
          local_270[0x38] = '\0';
          local_270[0x39] = '\0';
          local_270[0x3a] = '\0';
          local_270[0x3b] = '\0';
          local_270[0x3c] = '\0';
          local_270[0x3d] = '\0';
          local_270[0x3e] = '\0';
          local_270[0x3f] = '\0';
          memset(local_208,0,0x200);
          gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_340.tv_sec,&local_330);
          snprintf(local_270,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_330.tm_year + 0x76c,
                   local_330.tm_mon + 1,local_330.tm_mday,local_330.tm_hour,local_330.tm_min,
                   local_330.tm_sec,tStack_340.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s  ] : has acl connect incoming%s",local_270,"goc App","\n");
          snprintf(local_208,0x200,"[%s]: [E][%s  ] : has acl connect incoming",local_270,"goc App")
          ;
          printf_file_limit_size(local_208);
        }
        if (tid_check_profile_connect != 0) {
          CsrSchedTimerCancel(tid_check_profile_connect,0,0);
          tid_check_profile_connect = 0;
        }
        puVar3 = (undefined8 *)CsrPmemAlloc(8);
        *puVar3 = local_348;
        tid_check_profile_connect =
             CsrSchedTimerSetex(4000000,check_profile_connect_handle,0,puVar3);
        goto LAB_0015f848;
      }
    }
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_270[0] = '\0';
      local_270[1] = '\0';
      local_270[2] = '\0';
      local_270[3] = '\0';
      local_270[4] = '\0';
      local_270[5] = '\0';
      local_270[6] = '\0';
      local_270[7] = '\0';
      local_270[8] = '\0';
      local_270[9] = '\0';
      local_270[10] = '\0';
      local_270[0xb] = '\0';
      local_270[0xc] = '\0';
      local_270[0xd] = '\0';
      local_270[0xe] = '\0';
      local_270[0xf] = '\0';
      local_270[0x10] = '\0';
      local_270[0x11] = '\0';
      local_270[0x12] = '\0';
      local_270[0x13] = '\0';
      local_270[0x14] = '\0';
      local_270[0x15] = '\0';
      local_270[0x16] = '\0';
      local_270[0x17] = '\0';
      local_270[0x18] = '\0';
      local_270[0x19] = '\0';
      local_270[0x1a] = '\0';
      local_270[0x1b] = '\0';
      local_270[0x1c] = '\0';
      local_270[0x1d] = '\0';
      local_270[0x1e] = '\0';
      local_270[0x1f] = '\0';
      local_270[0x20] = '\0';
      local_270[0x21] = '\0';
      local_270[0x22] = '\0';
      local_270[0x23] = '\0';
      local_270[0x24] = '\0';
      local_270[0x25] = '\0';
      local_270[0x26] = '\0';
      local_270[0x27] = '\0';
      local_270[0x28] = '\0';
      local_270[0x29] = '\0';
      local_270[0x2a] = '\0';
      local_270[0x2b] = '\0';
      local_270[0x2c] = '\0';
      local_270[0x2d] = '\0';
      local_270[0x2e] = '\0';
      local_270[0x2f] = '\0';
      local_270[0x30] = '\0';
      local_270[0x31] = '\0';
      local_270[0x32] = '\0';
      local_270[0x33] = '\0';
      local_270[0x34] = '\0';
      local_270[0x35] = '\0';
      local_270[0x36] = '\0';
      local_270[0x37] = '\0';
      local_270[0x38] = '\0';
      local_270[0x39] = '\0';
      local_270[0x3a] = '\0';
      local_270[0x3b] = '\0';
      local_270[0x3c] = '\0';
      local_270[0x3d] = '\0';
      local_270[0x3e] = '\0';
      local_270[0x3f] = '\0';
      memset(local_208,0,0x200);
      gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_340.tv_sec,&local_330);
      snprintf(local_270,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_330.tm_year + 0x76c,
               local_330.tm_mon + 1,local_330.tm_mday,local_330.tm_hour,local_330.tm_min,
               local_330.tm_sec,tStack_340.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : start connect device%s",local_270,"goc App","\n");
      snprintf(local_208,0x200,"[%s]: [I][%s  ] : start connect device",local_270,"goc App");
      printf_file_limit_size(local_208);
    }
    if (_DAT_00256410 != 3) {
      local_2f8[0x80] = 0;
      local_2f8[0x40] = '\0';
      local_2f8[0x41] = '\0';
      local_2f8[0x42] = '\0';
      local_2f8[0x43] = '\0';
      local_2f8[0x44] = '\0';
      local_2f8[0x45] = '\0';
      local_2f8[0x46] = '\0';
      local_2f8[0x47] = '\0';
      local_2f8[0x48] = '\0';
      local_2f8[0x49] = '\0';
      local_2f8[0x4a] = '\0';
      local_2f8[0x4b] = '\0';
      local_2f8[0x4c] = '\0';
      local_2f8[0x4d] = '\0';
      local_2f8[0x4e] = '\0';
      local_2f8[0x4f] = '\0';
      local_2f8[0x50] = '\0';
      local_2f8[0x51] = '\0';
      local_2f8[0x52] = '\0';
      local_2f8[0x53] = '\0';
      local_2f8[0x54] = '\0';
      local_2f8[0x55] = '\0';
      local_2f8[0x56] = '\0';
      local_2f8[0x57] = '\0';
      local_2f8[0x58] = '\0';
      local_2f8[0x59] = '\0';
      local_2f8[0x5a] = '\0';
      local_2f8[0x5b] = '\0';
      local_2f8[0x5c] = '\0';
      local_2f8[0x5d] = '\0';
      local_2f8[0x5e] = '\0';
      local_2f8[0x5f] = '\0';
      local_2f8[0x60] = '\0';
      local_2f8[0x61] = '\0';
      local_2f8[0x62] = '\0';
      local_2f8[99] = '\0';
      local_2f8[100] = '\0';
      local_2f8[0x65] = '\0';
      local_2f8[0x66] = '\0';
      local_2f8[0x67] = '\0';
      local_2f8[0x68] = '\0';
      local_2f8[0x69] = '\0';
      local_2f8[0x6a] = '\0';
      local_2f8[0x6b] = '\0';
      local_2f8[0x6c] = '\0';
      local_2f8[0x6d] = '\0';
      local_2f8[0x6e] = '\0';
      local_2f8[0x6f] = '\0';
      local_2f8[0x70] = '\0';
      local_2f8[0x71] = '\0';
      local_2f8[0x72] = '\0';
      local_2f8[0x73] = '\0';
      local_2f8[0x74] = '\0';
      local_2f8[0x75] = '\0';
      local_2f8[0x76] = '\0';
      local_2f8[0x77] = '\0';
      local_2f8[0x78] = '\0';
      local_2f8[0x79] = '\0';
      local_2f8[0x7a] = '\0';
      local_2f8[0x7b] = '\0';
      local_2f8[0x7c] = '\0';
      local_2f8[0x7d] = '\0';
      local_2f8[0x7e] = '\0';
      local_2f8[0x7f] = '\0';
      if (param_1 == 3) {
        cVar1 = hfp_get_cgmi_by_device_info(&local_348,local_2f8 + 0x40,0x40);
        if ((cVar1 != '\0') && (pcVar4 = strstr(local_2f8 + 0x40,"IAP2"), pcVar4 != (char *)0x0)) {
          pvVar5 = memcpy(local_270,
                          "FECACADEAFDECADEDEFACADE00000000770A6A10A222F2865F41191D020303021A29EAAB0173BC881C454DE166248D2D"
                          ,0x61);
          local_20d = 0;
          local_20f = 0;
          FUN_00130fec(&local_348,pvVar5);
          cVar1 = FUN_0011c9d4();
          if (cVar1 != '\0') {
            iVar2 = get_log_level();
            if (1 < iVar2) {
              local_2f8[0] = '\0';
              local_2f8[1] = '\0';
              local_2f8[2] = '\0';
              local_2f8[3] = '\0';
              local_2f8[4] = '\0';
              local_2f8[5] = '\0';
              local_2f8[6] = '\0';
              local_2f8[7] = '\0';
              local_2f8[8] = '\0';
              local_2f8[9] = '\0';
              local_2f8[10] = '\0';
              local_2f8[0xb] = '\0';
              local_2f8[0xc] = '\0';
              local_2f8[0xd] = '\0';
              local_2f8[0xe] = '\0';
              local_2f8[0xf] = '\0';
              local_2f8[0x10] = '\0';
              local_2f8[0x11] = '\0';
              local_2f8[0x12] = '\0';
              local_2f8[0x13] = '\0';
              local_2f8[0x14] = '\0';
              local_2f8[0x15] = '\0';
              local_2f8[0x16] = '\0';
              local_2f8[0x17] = '\0';
              local_2f8[0x18] = '\0';
              local_2f8[0x19] = '\0';
              local_2f8[0x1a] = '\0';
              local_2f8[0x1b] = '\0';
              local_2f8[0x1c] = '\0';
              local_2f8[0x1d] = '\0';
              local_2f8[0x1e] = '\0';
              local_2f8[0x1f] = '\0';
              local_2f8[0x20] = '\0';
              local_2f8[0x21] = '\0';
              local_2f8[0x22] = '\0';
              local_2f8[0x23] = '\0';
              local_2f8[0x24] = '\0';
              local_2f8[0x25] = '\0';
              local_2f8[0x26] = '\0';
              local_2f8[0x27] = '\0';
              local_2f8[0x28] = '\0';
              local_2f8[0x29] = '\0';
              local_2f8[0x2a] = '\0';
              local_2f8[0x2b] = '\0';
              local_2f8[0x2c] = '\0';
              local_2f8[0x2d] = '\0';
              local_2f8[0x2e] = '\0';
              local_2f8[0x2f] = '\0';
              local_2f8[0x30] = '\0';
              local_2f8[0x31] = '\0';
              local_2f8[0x32] = '\0';
              local_2f8[0x33] = '\0';
              local_2f8[0x34] = '\0';
              local_2f8[0x35] = '\0';
              local_2f8[0x36] = '\0';
              local_2f8[0x37] = '\0';
              local_2f8[0x38] = '\0';
              local_2f8[0x39] = '\0';
              local_2f8[0x3a] = '\0';
              local_2f8[0x3b] = '\0';
              local_2f8[0x3c] = '\0';
              local_2f8[0x3d] = '\0';
              local_2f8[0x3e] = '\0';
              local_2f8[0x3f] = '\0';
              memset(local_208,0,0x200);
              gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_340.tv_sec,&local_330);
              snprintf(local_2f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_330.tm_year + 0x76c,local_330.tm_mon + 1,local_330.tm_mday,
                       local_330.tm_hour,local_330.tm_min,local_330.tm_sec,tStack_340.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s  ] : find iphone,start connect cp%s",local_2f8,"goc App"
                      ,"\n");
              snprintf(local_208,0x200,"[%s]: [I][%s  ] : find iphone,start connect cp",local_2f8,
                       "goc App");
              printf_file_limit_size(local_208);
            }
          }
          local_208[0] = '\0';
          local_208[1] = 0;
          local_208[2] = 0;
          local_208[3] = 0;
          local_208[4] = 0xde;
          local_208[5] = 0xca;
          local_208[6] = 0xfa;
          local_208[7] = 0xde;
          local_208[8] = 0xde;
          local_208[9] = 0xca;
          local_208[10] = 0xde;
          local_208[0xb] = 0xaf;
          local_208[0xc] = 0xde;
          local_208[0xd] = 0xca;
          local_208[0xe] = 0xca;
          local_208[0xf] = 0xfe;
          spp_connect_by_uuid(&local_348,local_208);
          goto LAB_0015f848;
        }
      }
    }
    hfp_connect(&local_348);
  }
LAB_0015f848:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

