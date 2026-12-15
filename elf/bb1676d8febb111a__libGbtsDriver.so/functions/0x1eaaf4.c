// 功能：功能未能确认；可见对 fopen、syscall 的调用。
// rea decompile_all
// name: config_init_qcom
// address: 0x1eaaf4
// body: available
// range: 0x1eaaf4-0x1eb133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 config_init_qcom(void)

{
  char cVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  int iVar5;
  FILE *pFVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  undefined8 uVar10;
  size_t sVar11;
  char *pcVar12;
  char *pcVar13;
  char *__src;
  timeval tStack_628;
  char local_618 [24];
  char acStack_600 [512];
  char local_400 [1024];
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004b9d20);
  memset(&DAT_004b9d50,0,0x1f90);
  pFVar6 = fopen("/etc/GocPcmConfQcom.ini","r");
  if (pFVar6 == (FILE *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004b9d20);
    pFVar6 = _stderr;
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar6,"[%s-E] %04d open %s error%s","GOC",(int)lVar7,"/etc/GocPcmConfQcom.ini",
                    "\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      uVar10 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar10 = 0;
    }
    else {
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
      ptVar8 = localtime(&tStack_628.tv_sec);
      strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sopen %s error",local_618,
               tStack_628.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :","/etc/GocPcmConfQcom.ini");
      (*func_printf_file)(acStack_600);
      uVar10 = 0;
    }
  }
  else {
    iVar4 = 0;
    while (pcVar12 = fgets(local_400,0x400,pFVar6), pcVar12 != (char *)0x0) {
      pcVar12 = strchr(local_400,0x3d);
      pFVar2 = _stderr;
      if (pcVar12 != (char *)0x0) {
        if (pcVar12 == local_400) {
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-E] %04d empty key:%s%s","GOC",(int)lVar7,local_400,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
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
            ptVar8 = localtime(&tStack_628.tv_sec);
            strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = tStack_628.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sempty key:%s",local_618,_Var3 / 1000,
                     (int)lVar7,(int)lVar9,"goc  :",local_400);
            (*func_printf_file)(acStack_600);
          }
        }
        else {
          *pcVar12 = '\0';
          for (__src = local_400;
              ((cVar1 = *__src, cVar1 == ' ' || cVar1 == '\t' || (cVar1 == '\r')) ||
              (pcVar13 = pcVar12, cVar1 == '\n')); __src = __src + 1) {
          }
          while ((pcVar13 = pcVar13 + -1, __src < pcVar13 &&
                 (((cVar1 = *pcVar13, cVar1 == ' ' || cVar1 == '\t' || (cVar1 == '\r')) ||
                  (cVar1 == '\n'))))) {
            *pcVar13 = '\0';
          }
          do {
            do {
              pcVar12 = pcVar12 + 1;
              cVar1 = *pcVar12;
            } while (cVar1 == ' ' || cVar1 == '\t');
          } while ((cVar1 == '\r') || (cVar1 == '\n'));
          sVar11 = strlen(pcVar12);
          for (pcVar13 = pcVar12 + (sVar11 - 1);
              (pFVar2 = _stderr, pcVar12 < pcVar13 &&
              (((cVar1 = *pcVar13, cVar1 == ' ' || cVar1 == '\t' || (cVar1 == '\r')) ||
               (cVar1 == '\n')))); pcVar13 = pcVar13 + -1) {
            *pcVar13 = '\0';
          }
          if ((*__src != '\0') && (*pcVar12 != '\0')) {
            while ((iVar4 < 0x28 && ((&DAT_004b9d50)[(long)iVar4 * 0xca] != '\0'))) {
              iVar4 = iVar4 + 1;
            }
            if (0x27 < iVar4) {
              lVar7 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-E] %04d empty_config_pos:%d%s","GOC",(int)lVar7,iVar4,"\n"
                             );
              iVar5 = driver_get_log_level(iVar5);
              if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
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
                ptVar8 = localtime(&tStack_628.tv_sec);
                strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
                lVar7 = syscall(0xb2);
                lVar9 = syscall(0xb2);
                snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sempty_config_pos:%d",local_618,
                         tStack_628.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",iVar4);
                (*func_printf_file)(acStack_600);
              }
              break;
            }
            sVar11 = strlen(local_400);
            iVar5 = (int)sVar11;
            if (100 < iVar5) {
              iVar5 = 100;
            }
            memcpy(&DAT_004b9d50 + (long)iVar4 * 0xca,__src,(long)iVar5);
            (&DAT_004b9d50 + (long)iVar4 * 0xca)[iVar5] = 0;
            sVar11 = strlen(pcVar12);
            iVar5 = (int)sVar11;
            if (100 < iVar5) {
              iVar5 = 100;
            }
            memcpy(&DAT_004b9db5 + (long)iVar4 * 0xca,pcVar12,(long)iVar5);
            (&DAT_004b9db5)[(long)iVar4 * 0xca + (long)iVar5] = 0;
          }
        }
      }
    }
    fclose(pFVar6);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004b9d20);
    uVar10 = 1;
  }
  return uVar10;
}

