// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: config_init_key
// address: 0x16e89c
// body: available
// range: 0x16e89c-0x16f127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong config_init_key(char *param_1)

{
  void *__dest;
  char cVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  uint uVar5;
  int iVar6;
  FILE *pFVar7;
  long lVar8;
  ulong uVar9;
  tm *ptVar10;
  long lVar11;
  size_t sVar12;
  char *pcVar13;
  char *pcVar14;
  char *__src;
  timeval tStack_628;
  char local_618 [24];
  char acStack_600 [512];
  char local_400 [1024];
  
  pFVar7 = _stderr;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    lVar8 = syscall(0xb2);
    iVar4 = fprintf(pFVar7,"[%s-E] %04d config_init_key fail%s","GOC",(int)lVar8,"\n");
    uVar9 = driver_get_log_level(iVar4);
    if ((0 < (int)uVar9) && (uVar9 = 0, func_printf_file != (code *)0x0)) {
      memset(acStack_600,0,0x200);
      local_618[0] = '\0';
      local_618[1] = '\0';
      local_618[2] = '\0';
      local_618[3] = '\0';
      local_618[4] = '\0';
      local_618[5] = '\0';
      local_618[6] = '\0';
      local_618[7] = '\0';
      local_618[8] = '\0';
      local_618[9] = '\0';
      local_618[10] = '\0';
      local_618[0xb] = '\0';
      local_618[0xc] = '\0';
      local_618[0xd] = '\0';
      local_618[0xe] = '\0';
      local_618[0xf] = '\0';
      local_618[0x10] = '\0';
      local_618[0x11] = '\0';
      local_618[0x12] = '\0';
      local_618[0x13] = '\0';
      gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_628.tv_sec);
      strftime(local_618,0x14,"%Y-%m-%d %T",ptVar10);
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sconfig_init_key fail",local_618,
               tStack_628.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :");
      uVar9 = (*func_printf_file)(acStack_600);
    }
  }
  else {
    strcpy(filename,param_1);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00481b70);
    pFVar7 = fopen(filename,"r");
    if (pFVar7 == (FILE *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00481b70);
      pFVar7 = _stderr;
      lVar8 = syscall(0xb2);
      iVar4 = fprintf(pFVar7,"[%s-E] %04d open %s error%s","GOC",(int)lVar8,filename,"\n");
      uVar9 = driver_get_log_level(iVar4);
      if ((0 < (int)uVar9) && (uVar9 = 0, func_printf_file != (code *)0x0)) {
        memset(acStack_600,0,0x200);
        local_618[0] = '\0';
        local_618[1] = '\0';
        local_618[2] = '\0';
        local_618[3] = '\0';
        local_618[4] = '\0';
        local_618[5] = '\0';
        local_618[6] = '\0';
        local_618[7] = '\0';
        local_618[8] = '\0';
        local_618[9] = '\0';
        local_618[10] = '\0';
        local_618[0xb] = '\0';
        local_618[0xc] = '\0';
        local_618[0xd] = '\0';
        local_618[0xe] = '\0';
        local_618[0xf] = '\0';
        local_618[0x10] = '\0';
        local_618[0x11] = '\0';
        local_618[0x12] = '\0';
        local_618[0x13] = '\0';
        gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_628.tv_sec);
        strftime(local_618,0x14,"%Y-%m-%d %T",ptVar10);
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sopen %s error",local_618,
                 tStack_628.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",filename);
        uVar9 = (*func_printf_file)(acStack_600);
      }
    }
    else {
      DAT_00481ba0 = malloc(0x18e70);
      pFVar2 = _stderr;
      if (DAT_00481ba0 == (void *)0x0) {
        lVar8 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d config is malloc fail%s","GOC",(int)lVar8,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_600,0,0x200);
          local_618[0] = '\0';
          local_618[1] = '\0';
          local_618[2] = '\0';
          local_618[3] = '\0';
          local_618[4] = '\0';
          local_618[5] = '\0';
          local_618[6] = '\0';
          local_618[7] = '\0';
          local_618[8] = '\0';
          local_618[9] = '\0';
          local_618[10] = '\0';
          local_618[0xb] = '\0';
          local_618[0xc] = '\0';
          local_618[0xd] = '\0';
          local_618[0xe] = '\0';
          local_618[0xf] = '\0';
          local_618[0x10] = '\0';
          local_618[0x11] = '\0';
          local_618[0x12] = '\0';
          local_618[0x13] = '\0';
          gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_628.tv_sec);
          strftime(local_618,0x14,"%Y-%m-%d %T",ptVar10);
          lVar8 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sconfig is malloc fail",local_618,
                   tStack_628.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_600);
        }
        uVar5 = fclose(pFVar7);
        uVar9 = (ulong)uVar5;
      }
      else {
        memset(DAT_00481ba0,0,0x18e70);
        iVar4 = 0;
        while (pcVar13 = fgets(local_400,0x400,pFVar7), pcVar13 != (char *)0x0) {
          pcVar13 = strchr(local_400,0x3d);
          pFVar2 = _stderr;
          if (pcVar13 != (char *)0x0) {
            if (pcVar13 == local_400) {
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-E] %04d empty key:%s%s","GOC",(int)lVar8,local_400,"\n");
              iVar6 = driver_get_log_level(iVar6);
              if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
                memset(acStack_600,0,0x200);
                local_618[0] = '\0';
                local_618[1] = '\0';
                local_618[2] = '\0';
                local_618[3] = '\0';
                local_618[4] = '\0';
                local_618[5] = '\0';
                local_618[6] = '\0';
                local_618[7] = '\0';
                local_618[8] = '\0';
                local_618[9] = '\0';
                local_618[10] = '\0';
                local_618[0xb] = '\0';
                local_618[0xc] = '\0';
                local_618[0xd] = '\0';
                local_618[0xe] = '\0';
                local_618[0xf] = '\0';
                local_618[0x10] = '\0';
                local_618[0x11] = '\0';
                local_618[0x12] = '\0';
                local_618[0x13] = '\0';
                gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&tStack_628.tv_sec);
                strftime(local_618,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = tStack_628.tv_usec;
                lVar8 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sempty key:%s",local_618,_Var3 / 1000,
                         (int)lVar8,(int)lVar11,"goc  :",local_400);
                (*func_printf_file)(acStack_600);
              }
            }
            else {
              *pcVar13 = '\0';
              for (__src = local_400;
                  ((cVar1 = *__src, cVar1 == ' ' || cVar1 == '\t' || (cVar1 == '\r')) ||
                  (pcVar14 = pcVar13, cVar1 == '\n')); __src = __src + 1) {
              }
              while ((pcVar14 = pcVar14 + -1, __src < pcVar14 &&
                     (((cVar1 = *pcVar14, cVar1 == ' ' || cVar1 == '\t' || (cVar1 == '\r')) ||
                      (cVar1 == '\n'))))) {
                *pcVar14 = '\0';
              }
              do {
                do {
                  pcVar13 = pcVar13 + 1;
                  cVar1 = *pcVar13;
                } while (cVar1 == ' ' || cVar1 == '\t');
              } while ((cVar1 == '\r') || (cVar1 == '\n'));
              sVar12 = strlen(pcVar13);
              for (pcVar14 = pcVar13 + (sVar12 - 1);
                  (pFVar2 = _stderr, pcVar13 < pcVar14 &&
                  (((cVar1 = *pcVar14, cVar1 == ' ' || cVar1 == '\t' || (cVar1 == '\r')) ||
                   (cVar1 == '\n')))); pcVar14 = pcVar14 + -1) {
                *pcVar14 = '\0';
              }
              if ((*__src != '\0') && (*pcVar13 != '\0')) {
                while ((iVar4 < 1000 && (*(char *)((long)DAT_00481ba0 + (long)iVar4 * 0x66) != '\0')
                       )) {
                  iVar4 = iVar4 + 1;
                }
                if (999 < iVar4) {
                  lVar8 = syscall(0xb2);
                  iVar6 = fprintf(pFVar2,"[%s-E] %04d empty_config_pos:%d%s","GOC",(int)lVar8,iVar4,
                                  "\n");
                  iVar6 = driver_get_log_level(iVar6);
                  if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
                    memset(acStack_600,0,0x200);
                    local_618[0] = '\0';
                    local_618[1] = '\0';
                    local_618[2] = '\0';
                    local_618[3] = '\0';
                    local_618[4] = '\0';
                    local_618[5] = '\0';
                    local_618[6] = '\0';
                    local_618[7] = '\0';
                    local_618[8] = '\0';
                    local_618[9] = '\0';
                    local_618[10] = '\0';
                    local_618[0xb] = '\0';
                    local_618[0xc] = '\0';
                    local_618[0xd] = '\0';
                    local_618[0xe] = '\0';
                    local_618[0xf] = '\0';
                    local_618[0x10] = '\0';
                    local_618[0x11] = '\0';
                    local_618[0x12] = '\0';
                    local_618[0x13] = '\0';
                    gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
                    ptVar10 = localtime(&tStack_628.tv_sec);
                    strftime(local_618,0x14,"%Y-%m-%d %T",ptVar10);
                    lVar8 = syscall(0xb2);
                    lVar11 = syscall(0xb2);
                    snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sempty_config_pos:%d",local_618,
                             tStack_628.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",iVar4);
                    (*func_printf_file)(acStack_600);
                  }
                  break;
                }
                sVar12 = strlen(local_400);
                iVar6 = (int)sVar12;
                if (0x32 < iVar6) {
                  iVar6 = 0x32;
                }
                __dest = (void *)((long)DAT_00481ba0 + (long)iVar4 * 0x66);
                memcpy(__dest,__src,(long)iVar6);
                *(undefined1 *)((long)__dest + (long)iVar6) = 0;
                sVar12 = strlen(pcVar13);
                iVar6 = (int)sVar12;
                if (0x32 < iVar6) {
                  iVar6 = 0x32;
                }
                memcpy((void *)((long)__dest + 0x33),pcVar13,(long)iVar6);
                *(undefined1 *)((long)__dest + (long)iVar6 + 0x33U) = 0;
              }
            }
          }
        }
        fclose(pFVar7);
        uVar5 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00481b70);
        uVar9 = (ulong)uVar5;
      }
    }
  }
  return uVar9;
}

