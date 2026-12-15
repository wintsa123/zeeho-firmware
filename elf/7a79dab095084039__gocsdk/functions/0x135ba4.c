// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00135ba4
// address: 0x135ba4
// body: available
// range: 0x135ba4-0x1360cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1360c8 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00135ba4(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  FILE *param0;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  timeval tStack_a98;
  tm local_a88;
  char local_a50 [576];
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  uVar3 = FUN_00121d40(&__stack_chk_guard,0);
  if (DAT_00267bd8 < uVar3) {
    cVar2 = FUN_0011c9d4();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_a50[0x50] = '\0';
      local_a50[0x51] = '\0';
      local_a50[0x52] = '\0';
      local_a50[0x53] = '\0';
      local_a50[0x54] = '\0';
      local_a50[0x55] = '\0';
      local_a50[0x56] = '\0';
      local_a50[0x57] = '\0';
      local_a50[0x58] = '\0';
      local_a50[0x59] = '\0';
      local_a50[0x5a] = '\0';
      local_a50[0x5b] = '\0';
      local_a50[0x5c] = '\0';
      local_a50[0x5d] = '\0';
      local_a50[0x5e] = '\0';
      local_a50[0x5f] = '\0';
      local_a50[0x40] = '\0';
      local_a50[0x41] = '\0';
      local_a50[0x42] = '\0';
      local_a50[0x43] = '\0';
      local_a50[0x44] = '\0';
      local_a50[0x45] = '\0';
      local_a50[0x46] = '\0';
      local_a50[0x47] = '\0';
      local_a50[0x48] = '\0';
      local_a50[0x49] = '\0';
      local_a50[0x4a] = '\0';
      local_a50[0x4b] = '\0';
      local_a50[0x4c] = '\0';
      local_a50[0x4d] = '\0';
      local_a50[0x4e] = '\0';
      local_a50[0x4f] = '\0';
      local_a50[0x60] = '\0';
      local_a50[0x61] = '\0';
      local_a50[0x62] = '\0';
      local_a50[99] = '\0';
      local_a50[100] = '\0';
      local_a50[0x65] = '\0';
      local_a50[0x66] = '\0';
      local_a50[0x67] = '\0';
      local_a50[0x68] = '\0';
      local_a50[0x69] = '\0';
      local_a50[0x6a] = '\0';
      local_a50[0x6b] = '\0';
      local_a50[0x6c] = '\0';
      local_a50[0x6d] = '\0';
      local_a50[0x6e] = '\0';
      local_a50[0x6f] = '\0';
      local_a50[0x70] = '\0';
      local_a50[0x71] = '\0';
      local_a50[0x72] = '\0';
      local_a50[0x73] = '\0';
      local_a50[0x74] = '\0';
      local_a50[0x75] = '\0';
      local_a50[0x76] = '\0';
      local_a50[0x77] = '\0';
      local_a50[0x78] = '\0';
      local_a50[0x79] = '\0';
      local_a50[0x7a] = '\0';
      local_a50[0x7b] = '\0';
      local_a50[0x7c] = '\0';
      local_a50[0x7d] = '\0';
      local_a50[0x7e] = '\0';
      local_a50[0x7f] = '\0';
      memset(acStack_810,0,0x200);
      gettimeofday(&tStack_a98,(__timezone_ptr_t)0x0);
      pcVar1 = local_a50 + 0x40;
      localtime_r(&tStack_a98.tv_sec,&local_a88);
      snprintf(pcVar1,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a88.tm_year + 0x76c,
               local_a88.tm_mon + 1,local_a88.tm_mday,local_a88.tm_hour,local_a88.tm_min,
               local_a88.tm_sec,tStack_a98.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : phonebook index:%d%s",pcVar1,"goc App",DAT_00267bd8,"\n");
      snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : phonebook index:%d",pcVar1,"goc App",
               DAT_00267bd8);
      printf_file_limit_size(acStack_810);
    }
    pcVar1 = _DAT_002765a0;
    if ((_DAT_002765a0 != (char *)0x0) && (*_DAT_002765a0 != '\0')) {
      memset(acStack_810,0,0x802);
      strcpy(acStack_810,pcVar1);
      iVar4 = pbap_get_current_index();
      if (iVar4 == DAT_00267d10) {
        uVar3 = default_setting_get_maxContactsSizePerItem();
        if ((int)(uVar3 & 0xffff) < DAT_00267d14) {
          cVar2 = FUN_0011c9d4();
          if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
            pcVar1 = local_a50 + 0x40;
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
            memset(pcVar1,0,0x200);
            gettimeofday(&tStack_a98,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_a98.tv_sec,&local_a88);
            snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a88.tm_year + 0x76c,
                     local_a88.tm_mon + 1,local_a88.tm_mday,local_a88.tm_hour,local_a88.tm_min,
                     local_a88.tm_sec,tStack_a98.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s  ] : only callback lessthan 5 per%s",local_a50,"goc App",
                    "\n");
            snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : only callback lessthan 5 per",local_a50,
                     "goc App");
            printf_file_limit_size(pcVar1);
          }
          goto LAB_00135c28;
        }
        DAT_00267d14 = DAT_00267d14 + 1;
      }
      else {
        DAT_00267d14 = 1;
        DAT_00267d10 = pbap_get_current_index();
      }
      DAT_00267bd8 = DAT_00267bd8 + 1;
      FUN_0012c584(param_1);
      FUN_0012bc30(acStack_810,"index",DAT_00267d10);
      FUN_0012bc30(acStack_810,&LAB_002025e8,param_2);
      FUN_0012c4cc(acStack_810,&LAB_00202950,param_3);
      FUN_0012c4cc(acStack_810,"number",param_4);
      FUN_00127fb8(acStack_810);
    }
  }
  else {
    cVar2 = FUN_0011c9d4();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_a50[0x50] = '\0';
      local_a50[0x51] = '\0';
      local_a50[0x52] = '\0';
      local_a50[0x53] = '\0';
      local_a50[0x54] = '\0';
      local_a50[0x55] = '\0';
      local_a50[0x56] = '\0';
      local_a50[0x57] = '\0';
      local_a50[0x58] = '\0';
      local_a50[0x59] = '\0';
      local_a50[0x5a] = '\0';
      local_a50[0x5b] = '\0';
      local_a50[0x5c] = '\0';
      local_a50[0x5d] = '\0';
      local_a50[0x5e] = '\0';
      local_a50[0x5f] = '\0';
      local_a50[0x40] = '\0';
      local_a50[0x41] = '\0';
      local_a50[0x42] = '\0';
      local_a50[0x43] = '\0';
      local_a50[0x44] = '\0';
      local_a50[0x45] = '\0';
      local_a50[0x46] = '\0';
      local_a50[0x47] = '\0';
      local_a50[0x48] = '\0';
      local_a50[0x49] = '\0';
      local_a50[0x4a] = '\0';
      local_a50[0x4b] = '\0';
      local_a50[0x4c] = '\0';
      local_a50[0x4d] = '\0';
      local_a50[0x4e] = '\0';
      local_a50[0x4f] = '\0';
      local_a50[0x60] = '\0';
      local_a50[0x61] = '\0';
      local_a50[0x62] = '\0';
      local_a50[99] = '\0';
      local_a50[100] = '\0';
      local_a50[0x65] = '\0';
      local_a50[0x66] = '\0';
      local_a50[0x67] = '\0';
      local_a50[0x68] = '\0';
      local_a50[0x69] = '\0';
      local_a50[0x6a] = '\0';
      local_a50[0x6b] = '\0';
      local_a50[0x6c] = '\0';
      local_a50[0x6d] = '\0';
      local_a50[0x6e] = '\0';
      local_a50[0x6f] = '\0';
      local_a50[0x70] = '\0';
      local_a50[0x71] = '\0';
      local_a50[0x72] = '\0';
      local_a50[0x73] = '\0';
      local_a50[0x74] = '\0';
      local_a50[0x75] = '\0';
      local_a50[0x76] = '\0';
      local_a50[0x77] = '\0';
      local_a50[0x78] = '\0';
      local_a50[0x79] = '\0';
      local_a50[0x7a] = '\0';
      local_a50[0x7b] = '\0';
      local_a50[0x7c] = '\0';
      local_a50[0x7d] = '\0';
      local_a50[0x7e] = '\0';
      local_a50[0x7f] = '\0';
      memset(acStack_810,0,0x200);
      gettimeofday(&tStack_a98,(__timezone_ptr_t)0x0);
      pcVar1 = local_a50 + 0x40;
      localtime_r(&tStack_a98.tv_sec,&local_a88);
      snprintf(pcVar1,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a88.tm_year + 0x76c,
               local_a88.tm_mon + 1,local_a88.tm_mday,local_a88.tm_hour,local_a88.tm_min,
               local_a88.tm_sec,tStack_a98.tv_usec / 1000);
      param0 = _stderr;
      uVar3 = DAT_00267bd8;
      iVar4 = FUN_00121d40();
      iVar4 = fprintf(param0,"[%s]: [E][%s  ] : phonebook num overflow:%d,max:%d%s",pcVar1,"goc App"
                      ,uVar3,iVar4,"\n");
      uVar3 = DAT_00267bd8;
      iVar4 = FUN_00121d40(iVar4);
      snprintf(acStack_810,0x200,"[%s]: [E][%s  ] : phonebook num overflow:%d,max:%d",pcVar1,
               "goc App",uVar3,iVar4);
      printf_file_limit_size(acStack_810);
    }
    lVar5 = get_time_ms();
    if (500 < (long)(lVar5 - (ulong)DAT_00267d0c)) {
      DAT_00267d0c = get_time_ms();
      pbap_abort(param_1);
    }
  }
LAB_00135c28:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

