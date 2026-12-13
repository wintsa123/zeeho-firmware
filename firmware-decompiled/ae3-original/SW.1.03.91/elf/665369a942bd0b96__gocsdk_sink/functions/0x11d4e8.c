// 功能：功能未能确认；可见对 opendir、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0011d4e8
// address: 0x11d4e8
// body: available
// range: 0x11d4e8-0x11d807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d804 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011d4e8(char *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  DIR *__dirp;
  dirent *pdVar4;
  ushort **ppuVar5;
  FILE *pFVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  int *piVar10;
  timeval tStack_490;
  tm local_480;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  char acStack_408 [256];
  char local_308 [256];
  char acStack_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  __dirp = opendir("/proc");
  memset(acStack_408,0,0x100);
  memset(local_308,0,0x100);
  if (__dirp == (DIR *)0x0) {
    cVar2 = FUN_0011d214();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_448 = 0;
      uStack_440 = 0;
      local_438 = 0;
      uStack_430 = 0;
      local_428 = 0;
      uStack_420 = 0;
      local_418 = 0;
      uStack_410 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_490,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_490.tv_sec,&local_480);
      snprintf((char *)&local_448,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_480.tm_year + 0x76c,local_480.tm_mon + 1,local_480.tm_mday,local_480.tm_hour,
               local_480.tm_min,local_480.tm_sec,tStack_490.tv_usec / 1000);
      pFVar6 = _stderr;
      piVar10 = __errno_location();
      pcVar7 = strerror(*piVar10);
      fprintf(pFVar6,"[%s]: [E][%s  ] : %s Failed to open /proc(%s)%s",(char *)&local_448,"goc App",
              "is_gocsdk_running",pcVar7,"\n");
      pcVar7 = strerror(*piVar10);
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : %s Failed to open /proc(%s)",(char *)&local_448,
               "goc App","is_gocsdk_running",pcVar7);
      printf_file_limit_size(acStack_208);
      uVar9 = 0;
      goto LAB_0011d63c;
    }
  }
  else {
LAB_0011d574:
    pdVar4 = readdir(__dirp);
    if (pdVar4 != (dirent *)0x0) {
      while (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[(byte)pdVar4->d_name[0]] >> 0xb & 1) != 0) {
        snprintf(acStack_408,0x100,"/proc/%s/comm",pdVar4->d_name);
        pFVar6 = fopen(acStack_408,"r");
        if (pFVar6 == (FILE *)0x0) break;
        pcVar7 = fgets(local_308,0x100,pFVar6);
        if (pcVar7 != (char *)0x0) {
          if ((local_308[0] == '\0') || (local_308[0] == '\n')) {
            local_308[0] = '\0';
            iVar3 = strcmp(local_308,param_1);
          }
          else {
            lVar1 = 0;
            do {
              lVar8 = lVar1;
              lVar1 = lVar8 + 1;
              cVar2 = local_308[lVar1];
              if (cVar2 == '\0') break;
            } while (cVar2 != '\n');
            local_308[lVar8 + 1] = '\0';
            iVar3 = strcmp(local_308,param_1);
          }
          if (iVar3 == 0) {
            fclose(pFVar6);
            closedir(__dirp);
            uVar9 = 1;
            goto LAB_0011d63c;
          }
        }
        fclose(pFVar6);
        pdVar4 = readdir(__dirp);
        if (pdVar4 == (dirent *)0x0) goto LAB_0011d630;
      }
      goto LAB_0011d574;
    }
LAB_0011d630:
    closedir(__dirp);
  }
  uVar9 = 0;
LAB_0011d63c:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}

