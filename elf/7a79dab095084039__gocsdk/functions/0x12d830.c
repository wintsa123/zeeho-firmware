// 功能：功能未能确认；可见对 hfp_get_chldfeature、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0012d830
// address: 0x12d830
// body: available
// range: 0x12d830-0x12e46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12e46c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0012d830(undefined8 param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  byte *__s;
  timeval tStack_8d8;
  tm local_8c8;
  undefined8 local_890;
  undefined8 local_888;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 local_860;
  undefined8 uStack_858;
  char local_850 [2120];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  local_890 = 0;
  local_888 = 0;
  local_880 = 0;
  uStack_878 = 0;
  local_870 = 0;
  uStack_868 = 0;
  local_860 = 0;
  uStack_858 = 0;
  lVar7 = hfp_get_chldfeature(param_1,&__stack_chk_guard,0);
  if (lVar7 == 0) {
    cVar3 = FUN_0011c9d4();
    if ((cVar3 == '\0') || (iVar6 = get_log_level(), iVar6 < 1)) goto LAB_0012dbb0;
    local_850[0x10] = '\0';
    local_850[0x11] = '\0';
    local_850[0x12] = '\0';
    local_850[0x13] = '\0';
    local_850[0x14] = '\0';
    local_850[0x15] = '\0';
    local_850[0x16] = '\0';
    local_850[0x17] = '\0';
    local_850[0x18] = '\0';
    local_850[0x19] = '\0';
    local_850[0x1a] = '\0';
    local_850[0x1b] = '\0';
    local_850[0x1c] = '\0';
    local_850[0x1d] = '\0';
    local_850[0x1e] = '\0';
    local_850[0x1f] = '\0';
    local_850[0] = '\0';
    local_850[1] = '\0';
    local_850[2] = '\0';
    local_850[3] = '\0';
    local_850[4] = '\0';
    local_850[5] = '\0';
    local_850[6] = '\0';
    local_850[7] = '\0';
    local_850[8] = '\0';
    local_850[9] = '\0';
    local_850[10] = '\0';
    local_850[0xb] = '\0';
    local_850[0xc] = '\0';
    local_850[0xd] = '\0';
    local_850[0xe] = '\0';
    local_850[0xf] = '\0';
    local_850[0x20] = '\0';
    local_850[0x21] = '\0';
    local_850[0x22] = '\0';
    local_850[0x23] = '\0';
    local_850[0x24] = '\0';
    local_850[0x25] = '\0';
    local_850[0x26] = '\0';
    local_850[0x27] = '\0';
    local_850[0x28] = '\0';
    local_850[0x29] = '\0';
    local_850[0x2a] = '\0';
    local_850[0x2b] = '\0';
    local_850[0x2c] = '\0';
    local_850[0x2d] = '\0';
    local_850[0x2e] = '\0';
    local_850[0x2f] = '\0';
    local_850[0x30] = '\0';
    local_850[0x31] = '\0';
    local_850[0x32] = '\0';
    local_850[0x33] = '\0';
    local_850[0x34] = '\0';
    local_850[0x35] = '\0';
    local_850[0x36] = '\0';
    local_850[0x37] = '\0';
    local_850[0x38] = '\0';
    local_850[0x39] = '\0';
    local_850[0x3a] = '\0';
    local_850[0x3b] = '\0';
    local_850[0x3c] = '\0';
    local_850[0x3d] = '\0';
    local_850[0x3e] = '\0';
    local_850[0x3f] = '\0';
    memset(local_850 + 0x40,0,0x200);
    gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_8d8.tv_sec,&local_8c8);
    snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8c8.tm_year + 0x76c,
             local_8c8.tm_mon + 1,local_8c8.tm_mday,local_8c8.tm_hour,local_8c8.tm_min,
             local_8c8.tm_sec,tStack_8d8.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : chld feature null%s",local_850,"goc App","\n");
    pcVar11 = "[%s]: [E][%s  ] : chld feature null";
  }
  else {
    __s = (byte *)&local_890;
    puVar8 = (undefined8 *)hfp_get_chldfeature(param_1);
    local_890 = *puVar8;
    local_888 = puVar8[1];
    uVar4 = (uint)local_890 & 0xff;
    local_880 = puVar8[2];
    uStack_878 = puVar8[3];
    local_870 = puVar8[4];
    uStack_868 = puVar8[5];
    local_860 = puVar8[6];
    uStack_858 = puVar8[7];
    if (((char)local_890 != '\0') && ((char)local_890 != '(')) {
      pbVar2 = (byte *)((long)&local_890 + 1);
      do {
        __s = pbVar2;
        bVar1 = *__s;
        uVar4 = (uint)bVar1;
        if (bVar1 == 0) break;
        pbVar2 = __s + 1;
      } while (bVar1 != 0x28);
    }
    if (uVar4 == 0) {
      cVar3 = FUN_0011c9d4();
      if ((cVar3 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
        iVar6 = 0;
      }
      else {
        pcVar11 = local_850 + 0x40;
        local_850[0x10] = '\0';
        local_850[0x11] = '\0';
        local_850[0x12] = '\0';
        local_850[0x13] = '\0';
        local_850[0x14] = '\0';
        local_850[0x15] = '\0';
        local_850[0x16] = '\0';
        local_850[0x17] = '\0';
        local_850[0x18] = '\0';
        local_850[0x19] = '\0';
        local_850[0x1a] = '\0';
        local_850[0x1b] = '\0';
        local_850[0x1c] = '\0';
        local_850[0x1d] = '\0';
        local_850[0x1e] = '\0';
        local_850[0x1f] = '\0';
        local_850[0] = '\0';
        local_850[1] = '\0';
        local_850[2] = '\0';
        local_850[3] = '\0';
        local_850[4] = '\0';
        local_850[5] = '\0';
        local_850[6] = '\0';
        local_850[7] = '\0';
        local_850[8] = '\0';
        local_850[9] = '\0';
        local_850[10] = '\0';
        local_850[0xb] = '\0';
        local_850[0xc] = '\0';
        local_850[0xd] = '\0';
        local_850[0xe] = '\0';
        local_850[0xf] = '\0';
        local_850[0x20] = '\0';
        local_850[0x21] = '\0';
        local_850[0x22] = '\0';
        local_850[0x23] = '\0';
        local_850[0x24] = '\0';
        local_850[0x25] = '\0';
        local_850[0x26] = '\0';
        local_850[0x27] = '\0';
        local_850[0x28] = '\0';
        local_850[0x29] = '\0';
        local_850[0x2a] = '\0';
        local_850[0x2b] = '\0';
        local_850[0x2c] = '\0';
        local_850[0x2d] = '\0';
        local_850[0x2e] = '\0';
        local_850[0x2f] = '\0';
        local_850[0x30] = '\0';
        local_850[0x31] = '\0';
        local_850[0x32] = '\0';
        local_850[0x33] = '\0';
        local_850[0x34] = '\0';
        local_850[0x35] = '\0';
        local_850[0x36] = '\0';
        local_850[0x37] = '\0';
        local_850[0x38] = '\0';
        local_850[0x39] = '\0';
        local_850[0x3a] = '\0';
        local_850[0x3b] = '\0';
        local_850[0x3c] = '\0';
        local_850[0x3d] = '\0';
        local_850[0x3e] = '\0';
        local_850[0x3f] = '\0';
        memset(pcVar11,0,0x200);
        gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_8d8.tv_sec,&local_8c8);
        snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8c8.tm_year + 0x76c,
                 local_8c8.tm_mon + 1,local_8c8.tm_mday,local_8c8.tm_hour,local_8c8.tm_min,
                 local_8c8.tm_sec,tStack_8d8.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : chld feature 0%s",local_850,"goc App","\n");
        iVar6 = 0;
        snprintf(pcVar11,0x200,"[%s]: [I][%s  ] : chld feature 0",local_850,"goc App");
        printf_file_limit_size(pcVar11);
      }
    }
    else {
      if (uVar4 == 0x28) {
        __s = __s + 1;
      }
      iVar6 = 0;
      pcVar9 = strchr((char *)__s,0x2c);
      pcVar11 = local_850 + 0x40;
      if (pcVar9 == (char *)0x0) goto LAB_0012d96c;
LAB_0012d928:
      *pcVar9 = '\0';
      bVar1 = *__s;
      if (bVar1 != 0x30) goto LAB_0012d988;
LAB_0012d938:
      if (__s[1] == 0) {
        cVar3 = FUN_0011c9d4();
        iVar6 = iVar6 + 1;
        if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          local_850[0] = '\0';
          local_850[1] = '\0';
          local_850[2] = '\0';
          local_850[3] = '\0';
          local_850[4] = '\0';
          local_850[5] = '\0';
          local_850[6] = '\0';
          local_850[7] = '\0';
          local_850[8] = '\0';
          local_850[9] = '\0';
          local_850[10] = '\0';
          local_850[0xb] = '\0';
          local_850[0xc] = '\0';
          local_850[0xd] = '\0';
          local_850[0xe] = '\0';
          local_850[0xf] = '\0';
          local_850[0x10] = '\0';
          local_850[0x11] = '\0';
          local_850[0x12] = '\0';
          local_850[0x13] = '\0';
          local_850[0x14] = '\0';
          local_850[0x15] = '\0';
          local_850[0x16] = '\0';
          local_850[0x17] = '\0';
          local_850[0x18] = '\0';
          local_850[0x19] = '\0';
          local_850[0x1a] = '\0';
          local_850[0x1b] = '\0';
          local_850[0x1c] = '\0';
          local_850[0x1d] = '\0';
          local_850[0x1e] = '\0';
          local_850[0x1f] = '\0';
          local_850[0x20] = '\0';
          local_850[0x21] = '\0';
          local_850[0x22] = '\0';
          local_850[0x23] = '\0';
          local_850[0x24] = '\0';
          local_850[0x25] = '\0';
          local_850[0x26] = '\0';
          local_850[0x27] = '\0';
          local_850[0x28] = '\0';
          local_850[0x29] = '\0';
          local_850[0x2a] = '\0';
          local_850[0x2b] = '\0';
          local_850[0x2c] = '\0';
          local_850[0x2d] = '\0';
          local_850[0x2e] = '\0';
          local_850[0x2f] = '\0';
          local_850[0x30] = '\0';
          local_850[0x31] = '\0';
          local_850[0x32] = '\0';
          local_850[0x33] = '\0';
          local_850[0x34] = '\0';
          local_850[0x35] = '\0';
          local_850[0x36] = '\0';
          local_850[0x37] = '\0';
          local_850[0x38] = '\0';
          local_850[0x39] = '\0';
          local_850[0x3a] = '\0';
          local_850[0x3b] = '\0';
          local_850[0x3c] = '\0';
          local_850[0x3d] = '\0';
          local_850[0x3e] = '\0';
          local_850[0x3f] = '\0';
          memset(pcVar11,0,0x200);
          gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_8d8.tv_sec,&local_8c8);
          snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8c8.tm_year + 0x76c,
                   local_8c8.tm_mon + 1,local_8c8.tm_mday,local_8c8.tm_hour,local_8c8.tm_min,
                   local_8c8.tm_sec,tStack_8d8.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s  ] : chld find 0%s",local_850,"goc App","\n");
          pcVar10 = "[%s]: [I][%s  ] : chld find 0";
          goto LAB_0012db6c;
        }
      }
LAB_0012d950:
      if (pcVar9 != (char *)0x0) {
        do {
          __s = (byte *)(pcVar9 + 1);
          pcVar9 = strchr((char *)__s,0x2c);
          if (pcVar9 != (char *)0x0) goto LAB_0012d928;
LAB_0012d96c:
          pcVar10 = strchr((char *)__s,0x29);
          *pcVar10 = '\0';
          bVar1 = *__s;
          if (bVar1 == 0x30) goto LAB_0012d938;
LAB_0012d988:
          if (bVar1 == 0x31) {
            if (__s[1] == 0) {
              cVar3 = FUN_0011c9d4();
              iVar6 = iVar6 + 2;
              if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_0012d950;
              local_850[0] = '\0';
              local_850[1] = '\0';
              local_850[2] = '\0';
              local_850[3] = '\0';
              local_850[4] = '\0';
              local_850[5] = '\0';
              local_850[6] = '\0';
              local_850[7] = '\0';
              local_850[8] = '\0';
              local_850[9] = '\0';
              local_850[10] = '\0';
              local_850[0xb] = '\0';
              local_850[0xc] = '\0';
              local_850[0xd] = '\0';
              local_850[0xe] = '\0';
              local_850[0xf] = '\0';
              local_850[0x10] = '\0';
              local_850[0x11] = '\0';
              local_850[0x12] = '\0';
              local_850[0x13] = '\0';
              local_850[0x14] = '\0';
              local_850[0x15] = '\0';
              local_850[0x16] = '\0';
              local_850[0x17] = '\0';
              local_850[0x18] = '\0';
              local_850[0x19] = '\0';
              local_850[0x1a] = '\0';
              local_850[0x1b] = '\0';
              local_850[0x1c] = '\0';
              local_850[0x1d] = '\0';
              local_850[0x1e] = '\0';
              local_850[0x1f] = '\0';
              local_850[0x20] = '\0';
              local_850[0x21] = '\0';
              local_850[0x22] = '\0';
              local_850[0x23] = '\0';
              local_850[0x24] = '\0';
              local_850[0x25] = '\0';
              local_850[0x26] = '\0';
              local_850[0x27] = '\0';
              local_850[0x28] = '\0';
              local_850[0x29] = '\0';
              local_850[0x2a] = '\0';
              local_850[0x2b] = '\0';
              local_850[0x2c] = '\0';
              local_850[0x2d] = '\0';
              local_850[0x2e] = '\0';
              local_850[0x2f] = '\0';
              local_850[0x30] = '\0';
              local_850[0x31] = '\0';
              local_850[0x32] = '\0';
              local_850[0x33] = '\0';
              local_850[0x34] = '\0';
              local_850[0x35] = '\0';
              local_850[0x36] = '\0';
              local_850[0x37] = '\0';
              local_850[0x38] = '\0';
              local_850[0x39] = '\0';
              local_850[0x3a] = '\0';
              local_850[0x3b] = '\0';
              local_850[0x3c] = '\0';
              local_850[0x3d] = '\0';
              local_850[0x3e] = '\0';
              local_850[0x3f] = '\0';
              memset(pcVar11,0,0x200);
              gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_8d8.tv_sec,&local_8c8);
              snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_8c8.tm_year + 0x76c,local_8c8.tm_mon + 1,local_8c8.tm_mday,
                       local_8c8.tm_hour,local_8c8.tm_min,local_8c8.tm_sec,tStack_8d8.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s  ] : chld find 1%s",local_850,"goc App","\n");
              pcVar10 = "[%s]: [I][%s  ] : chld find 1";
            }
            else {
              if ((__s[1] != 0x78) || (__s[2] != 0)) goto LAB_0012d950;
              cVar3 = FUN_0011c9d4();
              iVar6 = iVar6 + 4;
              if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_0012d950;
              local_850[0] = '\0';
              local_850[1] = '\0';
              local_850[2] = '\0';
              local_850[3] = '\0';
              local_850[4] = '\0';
              local_850[5] = '\0';
              local_850[6] = '\0';
              local_850[7] = '\0';
              local_850[8] = '\0';
              local_850[9] = '\0';
              local_850[10] = '\0';
              local_850[0xb] = '\0';
              local_850[0xc] = '\0';
              local_850[0xd] = '\0';
              local_850[0xe] = '\0';
              local_850[0xf] = '\0';
              local_850[0x10] = '\0';
              local_850[0x11] = '\0';
              local_850[0x12] = '\0';
              local_850[0x13] = '\0';
              local_850[0x14] = '\0';
              local_850[0x15] = '\0';
              local_850[0x16] = '\0';
              local_850[0x17] = '\0';
              local_850[0x18] = '\0';
              local_850[0x19] = '\0';
              local_850[0x1a] = '\0';
              local_850[0x1b] = '\0';
              local_850[0x1c] = '\0';
              local_850[0x1d] = '\0';
              local_850[0x1e] = '\0';
              local_850[0x1f] = '\0';
              local_850[0x20] = '\0';
              local_850[0x21] = '\0';
              local_850[0x22] = '\0';
              local_850[0x23] = '\0';
              local_850[0x24] = '\0';
              local_850[0x25] = '\0';
              local_850[0x26] = '\0';
              local_850[0x27] = '\0';
              local_850[0x28] = '\0';
              local_850[0x29] = '\0';
              local_850[0x2a] = '\0';
              local_850[0x2b] = '\0';
              local_850[0x2c] = '\0';
              local_850[0x2d] = '\0';
              local_850[0x2e] = '\0';
              local_850[0x2f] = '\0';
              local_850[0x30] = '\0';
              local_850[0x31] = '\0';
              local_850[0x32] = '\0';
              local_850[0x33] = '\0';
              local_850[0x34] = '\0';
              local_850[0x35] = '\0';
              local_850[0x36] = '\0';
              local_850[0x37] = '\0';
              local_850[0x38] = '\0';
              local_850[0x39] = '\0';
              local_850[0x3a] = '\0';
              local_850[0x3b] = '\0';
              local_850[0x3c] = '\0';
              local_850[0x3d] = '\0';
              local_850[0x3e] = '\0';
              local_850[0x3f] = '\0';
              memset(pcVar11,0,0x200);
              gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_8d8.tv_sec,&local_8c8);
              snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_8c8.tm_year + 0x76c,local_8c8.tm_mon + 1,local_8c8.tm_mday,
                       local_8c8.tm_hour,local_8c8.tm_min,local_8c8.tm_sec,tStack_8d8.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s  ] : chld find 1x%s",local_850,"goc App","\n");
              pcVar10 = "[%s]: [I][%s  ] : chld find 1x";
            }
          }
          else if (bVar1 == 0x32) {
            if (__s[1] == 0) {
              cVar3 = FUN_0011c9d4();
              iVar6 = iVar6 + 8;
              if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_0012d950;
              local_850[0] = '\0';
              local_850[1] = '\0';
              local_850[2] = '\0';
              local_850[3] = '\0';
              local_850[4] = '\0';
              local_850[5] = '\0';
              local_850[6] = '\0';
              local_850[7] = '\0';
              local_850[8] = '\0';
              local_850[9] = '\0';
              local_850[10] = '\0';
              local_850[0xb] = '\0';
              local_850[0xc] = '\0';
              local_850[0xd] = '\0';
              local_850[0xe] = '\0';
              local_850[0xf] = '\0';
              local_850[0x10] = '\0';
              local_850[0x11] = '\0';
              local_850[0x12] = '\0';
              local_850[0x13] = '\0';
              local_850[0x14] = '\0';
              local_850[0x15] = '\0';
              local_850[0x16] = '\0';
              local_850[0x17] = '\0';
              local_850[0x18] = '\0';
              local_850[0x19] = '\0';
              local_850[0x1a] = '\0';
              local_850[0x1b] = '\0';
              local_850[0x1c] = '\0';
              local_850[0x1d] = '\0';
              local_850[0x1e] = '\0';
              local_850[0x1f] = '\0';
              local_850[0x20] = '\0';
              local_850[0x21] = '\0';
              local_850[0x22] = '\0';
              local_850[0x23] = '\0';
              local_850[0x24] = '\0';
              local_850[0x25] = '\0';
              local_850[0x26] = '\0';
              local_850[0x27] = '\0';
              local_850[0x28] = '\0';
              local_850[0x29] = '\0';
              local_850[0x2a] = '\0';
              local_850[0x2b] = '\0';
              local_850[0x2c] = '\0';
              local_850[0x2d] = '\0';
              local_850[0x2e] = '\0';
              local_850[0x2f] = '\0';
              local_850[0x30] = '\0';
              local_850[0x31] = '\0';
              local_850[0x32] = '\0';
              local_850[0x33] = '\0';
              local_850[0x34] = '\0';
              local_850[0x35] = '\0';
              local_850[0x36] = '\0';
              local_850[0x37] = '\0';
              local_850[0x38] = '\0';
              local_850[0x39] = '\0';
              local_850[0x3a] = '\0';
              local_850[0x3b] = '\0';
              local_850[0x3c] = '\0';
              local_850[0x3d] = '\0';
              local_850[0x3e] = '\0';
              local_850[0x3f] = '\0';
              memset(pcVar11,0,0x200);
              gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_8d8.tv_sec,&local_8c8);
              snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_8c8.tm_year + 0x76c,local_8c8.tm_mon + 1,local_8c8.tm_mday,
                       local_8c8.tm_hour,local_8c8.tm_min,local_8c8.tm_sec,tStack_8d8.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s  ] : chld find 2%s",local_850,"goc App","\n");
              pcVar10 = "[%s]: [I][%s  ] : chld find 2";
            }
            else {
              if ((__s[1] != 0x78) || (__s[2] != 0)) goto LAB_0012d950;
              cVar3 = FUN_0011c9d4();
              iVar6 = iVar6 + 0x10;
              if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_0012d950;
              local_850[0] = '\0';
              local_850[1] = '\0';
              local_850[2] = '\0';
              local_850[3] = '\0';
              local_850[4] = '\0';
              local_850[5] = '\0';
              local_850[6] = '\0';
              local_850[7] = '\0';
              local_850[8] = '\0';
              local_850[9] = '\0';
              local_850[10] = '\0';
              local_850[0xb] = '\0';
              local_850[0xc] = '\0';
              local_850[0xd] = '\0';
              local_850[0xe] = '\0';
              local_850[0xf] = '\0';
              local_850[0x10] = '\0';
              local_850[0x11] = '\0';
              local_850[0x12] = '\0';
              local_850[0x13] = '\0';
              local_850[0x14] = '\0';
              local_850[0x15] = '\0';
              local_850[0x16] = '\0';
              local_850[0x17] = '\0';
              local_850[0x18] = '\0';
              local_850[0x19] = '\0';
              local_850[0x1a] = '\0';
              local_850[0x1b] = '\0';
              local_850[0x1c] = '\0';
              local_850[0x1d] = '\0';
              local_850[0x1e] = '\0';
              local_850[0x1f] = '\0';
              local_850[0x20] = '\0';
              local_850[0x21] = '\0';
              local_850[0x22] = '\0';
              local_850[0x23] = '\0';
              local_850[0x24] = '\0';
              local_850[0x25] = '\0';
              local_850[0x26] = '\0';
              local_850[0x27] = '\0';
              local_850[0x28] = '\0';
              local_850[0x29] = '\0';
              local_850[0x2a] = '\0';
              local_850[0x2b] = '\0';
              local_850[0x2c] = '\0';
              local_850[0x2d] = '\0';
              local_850[0x2e] = '\0';
              local_850[0x2f] = '\0';
              local_850[0x30] = '\0';
              local_850[0x31] = '\0';
              local_850[0x32] = '\0';
              local_850[0x33] = '\0';
              local_850[0x34] = '\0';
              local_850[0x35] = '\0';
              local_850[0x36] = '\0';
              local_850[0x37] = '\0';
              local_850[0x38] = '\0';
              local_850[0x39] = '\0';
              local_850[0x3a] = '\0';
              local_850[0x3b] = '\0';
              local_850[0x3c] = '\0';
              local_850[0x3d] = '\0';
              local_850[0x3e] = '\0';
              local_850[0x3f] = '\0';
              memset(pcVar11,0,0x200);
              gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_8d8.tv_sec,&local_8c8);
              snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_8c8.tm_year + 0x76c,local_8c8.tm_mon + 1,local_8c8.tm_mday,
                       local_8c8.tm_hour,local_8c8.tm_min,local_8c8.tm_sec,tStack_8d8.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s  ] : chld find 2x%s",local_850,"goc App","\n");
              pcVar10 = "[%s]: [I][%s  ] : chld find 2x";
            }
          }
          else if (bVar1 == 0x33) {
            if (__s[1] != 0) goto LAB_0012d950;
            cVar3 = FUN_0011c9d4();
            iVar6 = iVar6 + 0x20;
            if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_0012d950;
            local_850[0] = '\0';
            local_850[1] = '\0';
            local_850[2] = '\0';
            local_850[3] = '\0';
            local_850[4] = '\0';
            local_850[5] = '\0';
            local_850[6] = '\0';
            local_850[7] = '\0';
            local_850[8] = '\0';
            local_850[9] = '\0';
            local_850[10] = '\0';
            local_850[0xb] = '\0';
            local_850[0xc] = '\0';
            local_850[0xd] = '\0';
            local_850[0xe] = '\0';
            local_850[0xf] = '\0';
            local_850[0x10] = '\0';
            local_850[0x11] = '\0';
            local_850[0x12] = '\0';
            local_850[0x13] = '\0';
            local_850[0x14] = '\0';
            local_850[0x15] = '\0';
            local_850[0x16] = '\0';
            local_850[0x17] = '\0';
            local_850[0x18] = '\0';
            local_850[0x19] = '\0';
            local_850[0x1a] = '\0';
            local_850[0x1b] = '\0';
            local_850[0x1c] = '\0';
            local_850[0x1d] = '\0';
            local_850[0x1e] = '\0';
            local_850[0x1f] = '\0';
            local_850[0x20] = '\0';
            local_850[0x21] = '\0';
            local_850[0x22] = '\0';
            local_850[0x23] = '\0';
            local_850[0x24] = '\0';
            local_850[0x25] = '\0';
            local_850[0x26] = '\0';
            local_850[0x27] = '\0';
            local_850[0x28] = '\0';
            local_850[0x29] = '\0';
            local_850[0x2a] = '\0';
            local_850[0x2b] = '\0';
            local_850[0x2c] = '\0';
            local_850[0x2d] = '\0';
            local_850[0x2e] = '\0';
            local_850[0x2f] = '\0';
            local_850[0x30] = '\0';
            local_850[0x31] = '\0';
            local_850[0x32] = '\0';
            local_850[0x33] = '\0';
            local_850[0x34] = '\0';
            local_850[0x35] = '\0';
            local_850[0x36] = '\0';
            local_850[0x37] = '\0';
            local_850[0x38] = '\0';
            local_850[0x39] = '\0';
            local_850[0x3a] = '\0';
            local_850[0x3b] = '\0';
            local_850[0x3c] = '\0';
            local_850[0x3d] = '\0';
            local_850[0x3e] = '\0';
            local_850[0x3f] = '\0';
            memset(pcVar11,0,0x200);
            gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_8d8.tv_sec,&local_8c8);
            snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8c8.tm_year + 0x76c,
                     local_8c8.tm_mon + 1,local_8c8.tm_mday,local_8c8.tm_hour,local_8c8.tm_min,
                     local_8c8.tm_sec,tStack_8d8.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s  ] : chld find 3%s",local_850,"goc App","\n");
            pcVar10 = "[%s]: [I][%s  ] : chld find 3";
          }
          else {
            if ((bVar1 != 0x34) || (__s[1] != 0)) goto LAB_0012d950;
            cVar3 = FUN_0011c9d4();
            iVar6 = iVar6 + 0x40;
            if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_0012d950;
            local_850[0] = '\0';
            local_850[1] = '\0';
            local_850[2] = '\0';
            local_850[3] = '\0';
            local_850[4] = '\0';
            local_850[5] = '\0';
            local_850[6] = '\0';
            local_850[7] = '\0';
            local_850[8] = '\0';
            local_850[9] = '\0';
            local_850[10] = '\0';
            local_850[0xb] = '\0';
            local_850[0xc] = '\0';
            local_850[0xd] = '\0';
            local_850[0xe] = '\0';
            local_850[0xf] = '\0';
            local_850[0x10] = '\0';
            local_850[0x11] = '\0';
            local_850[0x12] = '\0';
            local_850[0x13] = '\0';
            local_850[0x14] = '\0';
            local_850[0x15] = '\0';
            local_850[0x16] = '\0';
            local_850[0x17] = '\0';
            local_850[0x18] = '\0';
            local_850[0x19] = '\0';
            local_850[0x1a] = '\0';
            local_850[0x1b] = '\0';
            local_850[0x1c] = '\0';
            local_850[0x1d] = '\0';
            local_850[0x1e] = '\0';
            local_850[0x1f] = '\0';
            local_850[0x20] = '\0';
            local_850[0x21] = '\0';
            local_850[0x22] = '\0';
            local_850[0x23] = '\0';
            local_850[0x24] = '\0';
            local_850[0x25] = '\0';
            local_850[0x26] = '\0';
            local_850[0x27] = '\0';
            local_850[0x28] = '\0';
            local_850[0x29] = '\0';
            local_850[0x2a] = '\0';
            local_850[0x2b] = '\0';
            local_850[0x2c] = '\0';
            local_850[0x2d] = '\0';
            local_850[0x2e] = '\0';
            local_850[0x2f] = '\0';
            local_850[0x30] = '\0';
            local_850[0x31] = '\0';
            local_850[0x32] = '\0';
            local_850[0x33] = '\0';
            local_850[0x34] = '\0';
            local_850[0x35] = '\0';
            local_850[0x36] = '\0';
            local_850[0x37] = '\0';
            local_850[0x38] = '\0';
            local_850[0x39] = '\0';
            local_850[0x3a] = '\0';
            local_850[0x3b] = '\0';
            local_850[0x3c] = '\0';
            local_850[0x3d] = '\0';
            local_850[0x3e] = '\0';
            local_850[0x3f] = '\0';
            memset(pcVar11,0,0x200);
            gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_8d8.tv_sec,&local_8c8);
            snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8c8.tm_year + 0x76c,
                     local_8c8.tm_mon + 1,local_8c8.tm_mday,local_8c8.tm_hour,local_8c8.tm_min,
                     local_8c8.tm_sec,tStack_8d8.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s  ] : chld find 4%s",local_850,"goc App","\n");
            pcVar10 = "[%s]: [I][%s  ] : chld find 4";
          }
LAB_0012db6c:
          snprintf(pcVar11,0x200,pcVar10,local_850,"goc App");
          printf_file_limit_size(pcVar11);
          if (pcVar9 == (char *)0x0) break;
        } while( true );
      }
    }
    iVar5 = hfp_get_feature(param_1);
    pcVar11 = _DAT_00276708;
    if (iVar5 != 0) {
      if ((_DAT_00276708 != (char *)0x0) && (*_DAT_00276708 != '\0')) {
        pcVar9 = local_850 + 0x40;
        memset(pcVar9,0,0x802);
        strcpy(pcVar9,pcVar11);
        FUN_0012c584(param_1);
        FUN_0012bc30(pcVar9,"feature",iVar5);
        FUN_0012bc30(pcVar9,&DAT_00202908,iVar6);
        FUN_00127fb8(pcVar9);
      }
      goto LAB_0012dbb0;
    }
    cVar3 = FUN_0011c9d4();
    if ((cVar3 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) goto LAB_0012dbb0;
    local_850[0x10] = '\0';
    local_850[0x11] = '\0';
    local_850[0x12] = '\0';
    local_850[0x13] = '\0';
    local_850[0x14] = '\0';
    local_850[0x15] = '\0';
    local_850[0x16] = '\0';
    local_850[0x17] = '\0';
    local_850[0x18] = '\0';
    local_850[0x19] = '\0';
    local_850[0x1a] = '\0';
    local_850[0x1b] = '\0';
    local_850[0x1c] = '\0';
    local_850[0x1d] = '\0';
    local_850[0x1e] = '\0';
    local_850[0x1f] = '\0';
    local_850[0] = '\0';
    local_850[1] = '\0';
    local_850[2] = '\0';
    local_850[3] = '\0';
    local_850[4] = '\0';
    local_850[5] = '\0';
    local_850[6] = '\0';
    local_850[7] = '\0';
    local_850[8] = '\0';
    local_850[9] = '\0';
    local_850[10] = '\0';
    local_850[0xb] = '\0';
    local_850[0xc] = '\0';
    local_850[0xd] = '\0';
    local_850[0xe] = '\0';
    local_850[0xf] = '\0';
    local_850[0x20] = '\0';
    local_850[0x21] = '\0';
    local_850[0x22] = '\0';
    local_850[0x23] = '\0';
    local_850[0x24] = '\0';
    local_850[0x25] = '\0';
    local_850[0x26] = '\0';
    local_850[0x27] = '\0';
    local_850[0x28] = '\0';
    local_850[0x29] = '\0';
    local_850[0x2a] = '\0';
    local_850[0x2b] = '\0';
    local_850[0x2c] = '\0';
    local_850[0x2d] = '\0';
    local_850[0x2e] = '\0';
    local_850[0x2f] = '\0';
    local_850[0x30] = '\0';
    local_850[0x31] = '\0';
    local_850[0x32] = '\0';
    local_850[0x33] = '\0';
    local_850[0x34] = '\0';
    local_850[0x35] = '\0';
    local_850[0x36] = '\0';
    local_850[0x37] = '\0';
    local_850[0x38] = '\0';
    local_850[0x39] = '\0';
    local_850[0x3a] = '\0';
    local_850[0x3b] = '\0';
    local_850[0x3c] = '\0';
    local_850[0x3d] = '\0';
    local_850[0x3e] = '\0';
    local_850[0x3f] = '\0';
    memset(local_850 + 0x40,0,0x200);
    gettimeofday(&tStack_8d8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_8d8.tv_sec,&local_8c8);
    snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8c8.tm_year + 0x76c,
             local_8c8.tm_mon + 1,local_8c8.tm_mday,local_8c8.tm_hour,local_8c8.tm_min,
             local_8c8.tm_sec,tStack_8d8.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : feature null%s",local_850,"goc App","\n");
    pcVar11 = "[%s]: [I][%s  ] : feature null";
  }
  snprintf(local_850 + 0x40,0x200,pcVar11,local_850,"goc App");
  printf_file_limit_size(local_850 + 0x40);
LAB_0012dbb0:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

