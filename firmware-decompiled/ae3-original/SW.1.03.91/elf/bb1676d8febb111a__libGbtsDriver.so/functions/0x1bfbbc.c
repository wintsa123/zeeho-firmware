// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001bfbbc
// address: 0x1bfbbc
// body: available
// range: 0x1bfbbc-0x1c045f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_001bfbbc(char *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  byte bVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  int *piVar11;
  char *pcVar12;
  ssize_t sVar13;
  size_t __n;
  byte *pbVar14;
  byte *pbVar15;
  timeval tStack_628;
  char local_618 [24];
  char acStack_600 [512];
  char local_400 [1024];
  
  pFVar3 = _stdout;
  if (param_2 == 0) {
    return param_1;
  }
  lVar8 = syscall(0xb2);
  iVar5 = fprintf(pFVar3,"[%s-D] %04d open_fd:%s ,parse_extra_config%s","gocpwd",(int)lVar8,param_1,
                  "\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
    ptVar9 = localtime(&tStack_628.tv_sec);
    strftime(local_618,0x14,"%Y-%m-%d %T",ptVar9);
    _Var4 = tStack_628.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sopen_fd:%s ,parse_extra_config",local_618,
             _Var4 / 1000,(int)lVar8,(int)lVar10,"goc  :",param_1);
    (*func_printf_file)(acStack_600);
  }
  iVar5 = open(param_1,0);
  pFVar3 = _stdout;
  if (iVar5 == -1) {
    lVar8 = syscall(0xb2);
    piVar11 = __errno_location();
    pcVar12 = strerror(*piVar11);
    iVar5 = fprintf(pFVar3,"[%s-D] %04d Couldn\'t open extra config %s, err:%s%s","gocpwd",
                    (int)lVar8,param_1,pcVar12,"\n");
    pcVar12 = (char *)driver_get_log_level(iVar5);
    if ((1 < (int)pcVar12) && (pcVar12 = (char *)0x0, func_printf_file != (code *)0x0)) {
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
      ptVar9 = localtime(&tStack_628.tv_sec);
      strftime(local_618,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      pcVar12 = strerror(*piVar11);
      snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sCouldn\'t open extra config %s, err:%s",
               local_618,tStack_628.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",param_1,pcVar12);
      pcVar12 = (char *)(*func_printf_file)(acStack_600);
    }
  }
  else {
    sVar13 = read(iVar5,local_400,0x400);
    pFVar3 = _stderr;
    iVar6 = (int)sVar13;
    if (iVar6 == -1) {
      lVar8 = syscall(0xb2);
      piVar11 = __errno_location();
      pcVar12 = strerror(*piVar11);
      iVar6 = fprintf(pFVar3,"[%s-E] %04d Couldn\'t read %s, err:%s%s","gocpwd",(int)lVar8,param_1,
                      pcVar12,"\n");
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
        ptVar9 = localtime(&tStack_628.tv_sec);
        strftime(local_618,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        pcVar12 = strerror(*piVar11);
        snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sCouldn\'t read %s, err:%s",local_618,
                 tStack_628.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",param_1,pcVar12);
        (*func_printf_file)(acStack_600);
      }
      uVar7 = close(iVar5);
      pcVar12 = (char *)(ulong)uVar7;
    }
    else if (iVar6 == 0) {
      lVar8 = syscall(0xb2);
      iVar6 = fprintf(pFVar3,"[%s-E] %04d %s is empty%s","gocpwd",(int)lVar8,param_1,"\n");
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
        ptVar9 = localtime(&tStack_628.tv_sec);
        strftime(local_618,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %s%s is empty",local_618,
                 tStack_628.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",param_1);
        (*func_printf_file)(acStack_600);
      }
      uVar7 = close(iVar5);
      pcVar12 = (char *)(ulong)uVar7;
    }
    else if (iVar6 < 0x3ff) {
      local_400[iVar6] = '\n';
      local_400[iVar6 + 1] = '\0';
      close(iVar5);
      for (pcVar12 = local_400; cVar1 = *pcVar12, cVar1 != '\0'; pcVar12 = pcVar12 + 1) {
        if ((cVar1 == '\n') || (cVar1 == '\r')) {
          pbVar15 = (byte *)(pcVar12 + 1);
          *pcVar12 = '\0';
          goto LAB_001c0290;
        }
      }
      pbVar15 = (byte *)0x0;
LAB_001c0290:
      pcVar12 = *(char **)(param_2 + 0x20);
      __n = strlen(local_400);
      iVar5 = strncmp(local_400,pcVar12,__n);
      pFVar3 = _stderr;
      pcVar12 = (char *)0x0;
      if (iVar5 == 0) {
        do {
          if (pbVar15 == (byte *)0x0) {
            pbVar14 = pbVar15;
          }
          else {
            pbVar14 = pbVar15;
            while( true ) {
              bVar2 = *pbVar14;
              pcVar12 = (char *)(ulong)bVar2;
              if (bVar2 == 0) break;
              if ((bVar2 == 10) || (bVar2 == 0xd)) {
                *pbVar14 = 0;
                pbVar14 = pbVar14 + 1;
                goto LAB_001c0438;
              }
              pbVar14 = pbVar14 + 1;
            }
            pbVar14 = (byte *)0x0;
          }
LAB_001c0438:
          if (pbVar15 == (byte *)0x0) {
            return pcVar12;
          }
          pcVar12 = (char *)(ulong)*pbVar15;
          if (*pbVar15 != 0) {
            pcVar12 = (char *)FUN_001bf008(pbVar15,param_3,param_4);
          }
          pbVar15 = pbVar14;
        } while( true );
      }
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d Extra config file not set for %s, ignore%s","gocpwd",
                      (int)lVar8,*(char **)(param_2 + 0x20),"\n");
      pcVar12 = (char *)driver_get_log_level(iVar5);
      if ((0 < (int)pcVar12) && (pcVar12 = (char *)0x0, func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_628.tv_sec);
        strftime(local_618,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sExtra config file not set for %s, ignore",
                 local_618,tStack_628.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",
                 *(char **)(param_2 + 0x20));
        pcVar12 = (char *)(*func_printf_file)(acStack_600);
      }
    }
    else {
      lVar8 = syscall(0xb2);
      iVar6 = fprintf(pFVar3,"[%s-E] %04d Extra config file is too big%s","gocpwd",(int)lVar8,"\n");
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
        ptVar9 = localtime(&tStack_628.tv_sec);
        strftime(local_618,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sExtra config file is too big",local_618,
                 tStack_628.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(acStack_600);
      }
      uVar7 = close(iVar5);
      pcVar12 = (char *)(ulong)uVar7;
    }
  }
  return pcVar12;
}

