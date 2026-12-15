// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_001230cc
// address: 0x1230cc
// body: available
// range: 0x1230cc-0x123adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123adc to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001230cc(byte param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint param5;
  timeval tStack_290;
  tm local_280;
  char local_248 [576];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar2 = FUN_0011c9d4(&__stack_chk_guard,0);
  param5 = (uint)param_1;
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    pcVar1 = local_248 + 0x40;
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
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s %d%s",local_248,"goc App","bt_enable",param5,"\n");
    snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : %s %d",local_248,"goc App","bt_enable",param5);
    printf_file_limit_size(pcVar1);
  }
  iVar3 = access("/sys/class/gpio/gpio267/value",0);
  if (iVar3 == 0) {
    cVar2 = FUN_0011c9d4();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      pcVar1 = local_248 + 0x40;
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
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
               local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
               local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : gpio267 exist%s",local_248,"goc App","\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : gpio267 exist",local_248,"goc App");
      printf_file_limit_size(pcVar1);
    }
    iVar3 = open("/sys/class/gpio/gpio267/value",1);
    if (param5 == 0) {
      write(iVar3,&DAT_001ff7f8,2);
    }
    else {
      write(iVar3,&DAT_001ff7f0,2);
    }
  }
  else {
    iVar3 = open("/sys/class/gpio/export",1);
    if (iVar3 < 0) {
      cVar2 = FUN_0011c9d4();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
        pcVar1 = local_248 + 0x40;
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
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                 local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                 local_280.tm_sec,tStack_290.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s  ] : %s exportfd fail%s",local_248,"goc App","bt_enable","\n")
        ;
        snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : %s exportfd fail",local_248,"goc App","bt_enable");
        printf_file_limit_size(pcVar1);
      }
    }
    else {
      write(iVar3,&LAB_001ff868,4);
      iVar4 = open("/sys/class/gpio/gpio267/direction",1);
      if (iVar4 < 0) {
        cVar2 = FUN_0011c9d4();
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          pcVar1 = local_248 + 0x40;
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
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,&local_280);
          snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                   local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                   local_280.tm_sec,tStack_290.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s  ] : %s direction fail%s",local_248,"goc App","bt_enable",
                  "\n");
          snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : %s direction fail",local_248,"goc App",
                   "bt_enable");
          printf_file_limit_size(pcVar1);
        }
        close(iVar3);
      }
      else {
        write(iVar4,&LAB_0020a178,4);
        iVar5 = open("/sys/class/gpio/gpio267/value",1);
        if (iVar5 < 0) {
          cVar2 = FUN_0011c9d4();
          if ((cVar2 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
            pcVar1 = local_248 + 0x40;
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
            memset(pcVar1,0,0x200);
            gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_290.tv_sec,&local_280);
            snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                     local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                     local_280.tm_sec,tStack_290.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s  ] : %s valuefd fail%s",local_248,"goc App","bt_enable",
                    "\n");
            snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : %s valuefd fail",local_248,"goc App",
                     "bt_enable");
            printf_file_limit_size(pcVar1);
          }
          close(iVar3);
          close(iVar4);
        }
        else {
          if (param5 == 0) {
            write(iVar5,&DAT_001ff7f8,2);
          }
          else {
            write(iVar5,&DAT_001ff7f0,2);
          }
          iVar6 = open("/sys/class/gpio/unexport",1);
          if (iVar6 < 0) {
            cVar2 = FUN_0011c9d4();
            if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
              pcVar1 = local_248 + 0x40;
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
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_290.tv_sec,&local_280);
              snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                       local_280.tm_hour,local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000
                      );
              fprintf(_stderr,"[%s]: [E][%s  ] : %s unexport fail%s",local_248,"goc App","bt_enable"
                      ,"\n");
              snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : %s unexport fail",local_248,"goc App",
                       "bt_enable");
              printf_file_limit_size(pcVar1);
            }
            close(iVar3);
            close(iVar4);
            close(iVar5);
          }
          else {
            write(iVar6,&LAB_001ff868,4);
            close(iVar3);
            close(iVar4);
            close(iVar5);
            iVar3 = close(iVar6);
            cVar2 = FUN_0011c9d4(iVar3);
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
              pcVar1 = local_248 + 0x40;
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
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_290.tv_sec,&local_280);
              snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                       local_280.tm_hour,local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s  ] : bt_enable over%s",local_248,"goc App","\n");
              snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : bt_enable over",local_248,"goc App");
              printf_file_limit_size(pcVar1);
            }
          }
        }
      }
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

