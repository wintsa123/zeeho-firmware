// 功能：功能未能确认；可见对 fopen、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0016a4cc
// address: 0x16a4cc
// body: available
// range: 0x16a4cc-0x16ad0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16ad0c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0016a4cc(char *param_1)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  FILE *__stream;
  size_t sVar5;
  void *__ptr;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  timeval tStack_290;
  tm local_280;
  char local_248 [576];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    cVar3 = FUN_0011c9d4();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
      fprintf(_stderr,"[%s]: [E][%s  ] : cannot open config file:%s\n%s",local_248,"goc App",param_1
              ,"");
      snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : cannot open config file:%s\n",local_248,"goc App",
               param_1);
      printf_file_limit_size(pcVar1);
    }
    lVar8 = 0;
    do {
      *(undefined8 *)((long)&commands + lVar8) = *(undefined8 *)((long)&default_commands + lVar8);
      lVar8 = lVar8 + 8;
    } while (lVar8 != 0x518);
    lVar8 = 0;
    do {
      *(undefined8 *)((long)&indicates + lVar8) = *(undefined8 *)((long)&default_indicates + lVar8);
      lVar8 = lVar8 + 8;
    } while (lVar8 != 0x3a8);
  }
  else {
    fseek(__stream,0,2);
    sVar5 = ftell(__stream);
    fseek(__stream,0,0);
    __ptr = malloc(sVar5 + 1);
    sVar5 = fread(__ptr,1,sVar5,__stream);
    fclose(__stream);
    *(undefined1 *)((long)__ptr + sVar5) = 0;
    puVar7 = &commands;
    do {
      puVar6 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar6;
    } while (puVar6 != &filePath);
    puVar7 = &indicates;
    do {
      puVar6 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar6;
    } while ((char **)puVar6 != &commands);
    pcVar1 = local_248 + 0x40;
    parse_string(__ptr);
    free(__ptr);
    lVar8 = 0;
    do {
      while ((&commands)[lVar8] == (char *)0x0) {
        cVar3 = FUN_0011c9d4();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
          fprintf(_stderr,"[%s]: [E][%s  ] : cannot find %d:%s in config,set to default:%s%s",
                  local_248,"goc App",(int)lVar8,(&cmd_regs)[lVar8],(&default_commands)[lVar8],"\n")
          ;
          snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : cannot find %d:%s in config,set to default:%s",
                   local_248,"goc App",(int)lVar8,(&cmd_regs)[lVar8],(&default_commands)[lVar8]);
          printf_file_limit_size(pcVar1);
        }
        lVar2 = lVar8 + 1;
        (&commands)[lVar8] = (&default_commands)[lVar8];
        lVar8 = lVar2;
        if (lVar2 == 0xa3) goto LAB_0016a610;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0xa3);
LAB_0016a610:
    pcVar1 = local_248 + 0x40;
    lVar8 = 0;
    do {
      while ((&indicates)[lVar8] == (char *)0x0) {
        cVar3 = FUN_0011c9d4();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
          fprintf(_stderr,"[%s]: [E][%s  ] : cannot find %d:%s in config,set to default:%s%s",
                  local_248,"goc App",(int)lVar8,(&ind_regs)[lVar8],(&default_indicates)[lVar8],"\n"
                 );
          snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : cannot find %d:%s in config,set to default:%s",
                   local_248,"goc App",(int)lVar8,(&ind_regs)[lVar8],(&default_indicates)[lVar8]);
          printf_file_limit_size(pcVar1);
        }
        lVar2 = lVar8 + 1;
        (&indicates)[lVar8] = (&default_indicates)[lVar8];
        lVar8 = lVar2;
        if (lVar2 == 0x75) goto LAB_0016a670;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x75);
LAB_0016a670:
    cVar3 = FUN_0011c9d4();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
      fprintf(_stdout,"[%s]: [I][%s  ] : command_head:%s%s",local_248,"goc App",commands,"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : command_head:%s",local_248,"goc App",commands);
      printf_file_limit_size(pcVar1);
    }
    cVar3 = FUN_0011c9d4();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
      fprintf(_stdout,"[%s]: [I][%s  ] : ind_head:%s%s",local_248,"goc App",indicates,"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : ind_head:%s",local_248,"goc App",indicates);
      printf_file_limit_size(pcVar1);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

