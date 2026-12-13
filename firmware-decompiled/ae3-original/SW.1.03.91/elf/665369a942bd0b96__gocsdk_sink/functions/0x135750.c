// 功能：功能未能确认；可见对 strcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00135750
// address: 0x135750
// body: available
// range: 0x135750-0x135a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135a9c to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00135750(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char *param4;
  long lVar6;
  timeval tStack_b50;
  tm local_b40;
  char local_b08 [56];
  char local_ad0 [8];
  char local_ac8 [8];
  char local_ac0 [176];
  char acStack_a10 [512];
  char acStack_810 [2056];
  long local_8;
  
  pcVar3 = DAT_0029c0e0;
  local_8 = ___stack_chk_guard;
  if ((DAT_0029c0e0 != (char *)0x0) && (*DAT_0029c0e0 != '\0')) {
    memset(acStack_810,0,0x802);
    lVar6 = 0;
    strcpy(acStack_810,pcVar3);
    local_ac0[0x20] = '\0';
    local_ac0[0x21] = '\0';
    local_ac0[0x22] = '\0';
    local_ac0[0x23] = '\0';
    local_ac0[0x24] = '\0';
    local_ac0[0x25] = '\0';
    local_ac0[0x26] = '\0';
    local_ac0[0x27] = '\0';
    builtin_strncpy(local_b08,"Jan",4);
    builtin_strncpy(local_b08 + 4,"Feb",4);
    builtin_strncpy(local_b08 + 8,"Mar",4);
    builtin_strncpy(local_b08 + 0xc,"Apr",4);
    builtin_strncpy(local_ac0,"Aug  6 2026",0xc);
    local_ac0[0xc] = '\0';
    local_ac0[0xd] = '\0';
    local_ac0[0xe] = '\0';
    local_ac0[0xf] = '\0';
    builtin_strncpy(local_b08 + 0x10,"May",4);
    builtin_strncpy(local_b08 + 0x14,"Jun",4);
    builtin_strncpy(local_b08 + 0x18,"Jul",4);
    builtin_strncpy(local_b08 + 0x1c,"Aug",4);
    local_b08[0x30] = '\0';
    local_b08[0x31] = '\0';
    local_b08[0x32] = '\0';
    local_b08[0x33] = '\0';
    local_ac0[0x10] = '\0';
    local_ac0[0x11] = '\0';
    local_ac0[0x12] = '\0';
    local_ac0[0x13] = '\0';
    local_ac0[0x14] = '\0';
    local_ac0[0x15] = '\0';
    local_ac0[0x16] = '\0';
    local_ac0[0x17] = '\0';
    local_ac0[0x18] = '\0';
    local_ac0[0x19] = '\0';
    local_ac0[0x1a] = '\0';
    local_ac0[0x1b] = '\0';
    local_ac0[0x1c] = '\0';
    local_ac0[0x1d] = '\0';
    local_ac0[0x1e] = '\0';
    local_ac0[0x1f] = '\0';
    local_ac8[0] = '\0';
    local_ac8[1] = '\0';
    local_ac8[2] = '\0';
    local_ac8[3] = '\0';
    builtin_strncpy(local_b08 + 0x20,"Sep",4);
    builtin_strncpy(local_b08 + 0x24,"Oct",4);
    builtin_strncpy(local_b08 + 0x28,"Nov",4);
    builtin_strncpy(local_b08 + 0x2c,"Dec",4);
    local_ac8[4] = '\0';
    local_ac8[5] = '\0';
    local_ad0[0] = '\0';
    local_ad0[1] = '\0';
    local_ad0[2] = '\0';
    local_ad0[3] = '\0';
    pcVar3 = strtok(local_ac0," ");
    sVar4 = strlen(pcVar3);
    memcpy(local_b08 + 0x30,pcVar3,sVar4);
    do {
      iVar2 = strncmp(local_b08 + 0x30,local_b08 + lVar6 * 4,3);
      if (iVar2 == 0) {
        iVar2 = (int)lVar6 + 1;
        goto LAB_001358ac;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0xc);
    iVar2 = 0;
LAB_001358ac:
    pcVar5 = strtok((char *)0x0," ");
    sVar4 = strlen(pcVar5);
    pcVar3 = local_ac0 + 0x68;
    memcpy(local_ad0,pcVar5,sVar4);
    pcVar5 = strtok((char *)0x0," ");
    sVar4 = strlen(pcVar5);
    memcpy(local_ac8,pcVar5,sVar4);
    pcVar5 = (char *)profile_driver_version();
    param4 = (char *)gbts_version();
    lVar6 = strtol(local_ad0,(char **)0x0,10);
    iVar2 = snprintf(pcVar3,0x41,"GBTS%s%s%s%02d%02d",pcVar5,param4,local_ac8,iVar2,(int)lVar6);
    cVar1 = FUN_0011d214(iVar2);
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_ac0[0x28] = '\0';
      local_ac0[0x29] = '\0';
      local_ac0[0x2a] = '\0';
      local_ac0[0x2b] = '\0';
      local_ac0[0x2c] = '\0';
      local_ac0[0x2d] = '\0';
      local_ac0[0x2e] = '\0';
      local_ac0[0x2f] = '\0';
      local_ac0[0x30] = '\0';
      local_ac0[0x31] = '\0';
      local_ac0[0x32] = '\0';
      local_ac0[0x33] = '\0';
      local_ac0[0x34] = '\0';
      local_ac0[0x35] = '\0';
      local_ac0[0x36] = '\0';
      local_ac0[0x37] = '\0';
      local_ac0[0x38] = '\0';
      local_ac0[0x39] = '\0';
      local_ac0[0x3a] = '\0';
      local_ac0[0x3b] = '\0';
      local_ac0[0x3c] = '\0';
      local_ac0[0x3d] = '\0';
      local_ac0[0x3e] = '\0';
      local_ac0[0x3f] = '\0';
      local_ac0[0x40] = '\0';
      local_ac0[0x41] = '\0';
      local_ac0[0x42] = '\0';
      local_ac0[0x43] = '\0';
      local_ac0[0x44] = '\0';
      local_ac0[0x45] = '\0';
      local_ac0[0x46] = '\0';
      local_ac0[0x47] = '\0';
      local_ac0[0x48] = '\0';
      local_ac0[0x49] = '\0';
      local_ac0[0x4a] = '\0';
      local_ac0[0x4b] = '\0';
      local_ac0[0x4c] = '\0';
      local_ac0[0x4d] = '\0';
      local_ac0[0x4e] = '\0';
      local_ac0[0x4f] = '\0';
      local_ac0[0x50] = '\0';
      local_ac0[0x51] = '\0';
      local_ac0[0x52] = '\0';
      local_ac0[0x53] = '\0';
      local_ac0[0x54] = '\0';
      local_ac0[0x55] = '\0';
      local_ac0[0x56] = '\0';
      local_ac0[0x57] = '\0';
      local_ac0[0x58] = '\0';
      local_ac0[0x59] = '\0';
      local_ac0[0x5a] = '\0';
      local_ac0[0x5b] = '\0';
      local_ac0[0x5c] = '\0';
      local_ac0[0x5d] = '\0';
      local_ac0[0x5e] = '\0';
      local_ac0[0x5f] = '\0';
      local_ac0[0x60] = '\0';
      local_ac0[0x61] = '\0';
      local_ac0[0x62] = '\0';
      local_ac0[99] = '\0';
      local_ac0[100] = '\0';
      local_ac0[0x65] = '\0';
      local_ac0[0x66] = '\0';
      local_ac0[0x67] = '\0';
      memset(acStack_a10,0,0x200);
      gettimeofday(&tStack_b50,(__timezone_ptr_t)0x0);
      pcVar5 = local_ac0 + 0x28;
      localtime_r(&tStack_b50.tv_sec,&local_b40);
      snprintf(pcVar5,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_b40.tm_year + 0x76c,
               local_b40.tm_mon + 1,local_b40.tm_mday,local_b40.tm_hour,local_b40.tm_min,
               local_b40.tm_sec,tStack_b50.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : Goc bluetooth version : %s%s",pcVar5,"goc App",pcVar3,"\n")
      ;
      snprintf(acStack_a10,0x200,"[%s]: [I][%s  ] : Goc bluetooth version : %s",pcVar5,"goc App",
               pcVar3);
      printf_file_limit_size(acStack_a10);
    }
    FUN_0012cb4c(acStack_810,"version",pcVar3);
    FUN_00128824(acStack_810);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

