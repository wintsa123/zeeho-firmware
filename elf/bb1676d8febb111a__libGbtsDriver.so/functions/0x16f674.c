// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: config_key_write
// address: 0x16f674
// body: available
// range: 0x16f674-0x16fab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 config_key_write(char *param_1,char *param_2)

{
  char *__s1;
  void *__dest;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined8 uVar7;
  size_t sVar8;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stderr;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (DAT_00481ba0 == 0) {
    lVar4 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d config is null%s","GOC",(int)lVar4,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      uVar7 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar7 = 0;
    }
    else {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sconfig is null",local_218,
               tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_200);
      uVar7 = 0;
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00481b70);
    iVar2 = 0;
    while ((iVar2 < 1000 &&
           (__s1 = (char *)(DAT_00481ba0 + (long)iVar2 * 0x66),
           *(char *)(DAT_00481ba0 + (long)iVar2 * 0x66) != '\0'))) {
      iVar3 = strcmp(__s1,param_1);
      if (iVar3 == 0) {
        iVar2 = strcmp(__s1 + 0x33,param_2);
        pFVar1 = _stdout;
        if (iVar2 != 0) {
          sVar8 = strlen(param_2);
          iVar2 = (int)sVar8;
          if (0x32 < iVar2) {
            iVar2 = 0x32;
          }
          memcpy(__s1 + 0x33,param_2,(long)iVar2);
          __s1[(long)iVar2 + 0x33] = '\0';
          iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00481b70);
          FUN_0016e888(iVar2);
          return 1;
        }
        lVar4 = syscall(0xb2);
        iVar2 = fprintf(pFVar1,"[%s-D] %04d %s same key and value%s","GOC",(int)lVar4,
                        "config_key_write","\n");
        iVar2 = driver_get_log_level(iVar2);
        if ((1 < iVar2) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar5 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = syscall(0xb2);
          lVar6 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s same key and value",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :","config_key_write");
          (*func_printf_file)(acStack_200);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00481b70);
        return 1;
      }
      iVar2 = iVar2 + 1;
    }
    if (iVar2 < 1000) {
      sVar8 = strlen(param_1);
      iVar3 = (int)sVar8;
      if (0x32 < iVar3) {
        iVar3 = 0x32;
      }
      __dest = (void *)(DAT_00481ba0 + (long)iVar2 * 0x66);
      memcpy(__dest,param_1,(long)iVar3);
      *(undefined1 *)((long)__dest + (long)iVar3) = 0;
      sVar8 = strlen(param_2);
      iVar2 = (int)sVar8;
      if (0x32 < iVar2) {
        iVar2 = 0x32;
      }
      memcpy((void *)((long)__dest + 0x33),param_2,(long)iVar2);
      *(undefined1 *)((long)__dest + (long)iVar2 + 0x33U) = 0;
      iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00481b70);
      FUN_0016e888(iVar2);
      uVar7 = 1;
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00481b70);
      uVar7 = 0;
    }
  }
  return uVar7;
}

