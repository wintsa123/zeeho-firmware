// 功能：检查 soc_limit。
// rea decompile_all
// name: check_soc_limit
// address: 0x10bbe8
// body: available
// range: 0x10bbe8-0x10bfcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 check_soc_limit(long param_1,uint param_2,int param_3)

{
  int iVar1;
  char local_30 [20];
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  if (param_3 == 0x12011) {
    local_c = open("/dev/sunxi_soc_info",0);
    if (local_c < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mopen /dev/sunxi_soc_info failed!\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","check_soc_limit",0x61);
      }
      return 0;
    }
    local_8 = ioctl(local_c,3,local_30);
    if (local_8 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mioctl err!\n\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","check_soc_limit",0x69);
      }
      close(local_c);
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: **CHECK_SOC_CHIPID = %s,\n",_close,"cedarc","check_soc_limit",0x6d,
             local_30);
    }
    close(local_c);
    iVar1 = strncmp(local_30,"00005000",8);
    if (((((iVar1 == 0) || (iVar1 = strncmp(local_30,"00007400",8), iVar1 == 0)) ||
         (iVar1 = strncmp(local_30,"00002400",8), iVar1 == 0)) ||
        ((iVar1 = strncmp(local_30,"00005400",8), iVar1 == 0 ||
         (iVar1 = strncmp(local_30,"00007c00",8), iVar1 == 0)))) ||
       (iVar1 = strncmp(local_30,"00007d00",8), iVar1 == 0)) {
      local_4 = 1;
    }
    iVar1 = strncmp(local_30,"00005c00",8);
    if ((iVar1 == 0) || (iVar1 = strncmp(local_30,"00002c00",8), iVar1 == 0)) {
      local_4 = 2;
    }
    if (local_4 == 1) {
      local_10 = *(int *)(param_1 + 4) * *(int *)(param_1 + 8) * param_2;
      local_14 = 0xc5c1000;
      if (0xc5c1000 < local_10) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mnot support 4k25 case: w = %d, h = %d, framerate = %d, pixel: %u, %u\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","check_soc_limit",0x83,
                 (ulong)*(uint *)(param_1 + 4),(ulong)*(uint *)(param_1 + 8),(ulong)param_2,local_10
                 ,0xc5c1000);
        }
        return 0xffffffff;
      }
    }
    if (local_4 == 2) {
      local_18 = *(int *)(param_1 + 4) * *(int *)(param_1 + 8) * param_2;
      local_1c = 0x7788000;
      if (0x7788000 < local_18) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mnot support 1080p60 case: w = %d, h = %d, framerate = %d, pixel: %u, %u\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","check_soc_limit",0x90,
                 (ulong)*(uint *)(param_1 + 4),(ulong)*(uint *)(param_1 + 8),(ulong)param_2,local_18
                 ,0x7788000);
        }
        return 0xffffffff;
      }
    }
  }
  return 0;
}

