// 功能：读取 addr_from_random。
// rea decompile_all
// name: get_addr_from_random
// address: 0x1714c8
// body: available
// range: 0x1714c8-0x171baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong get_addr_from_random(undefined1 *param_1)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  tm *ptVar10;
  long lVar11;
  ssize_t sVar12;
  ulong uVar13;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [512];
  undefined8 local_8;
  
  local_8 = 0;
  print_step_time("radom 1");
  print_step_time("radom 2");
  iVar3 = access("/data/.goc_addr",0);
  if (iVar3 != 0) {
    iVar3 = open("/data/.goc_addr",0x42,0x1ff);
    pFVar1 = _stderr;
    if (iVar3 == -1) {
      lVar7 = syscall(0xb2);
      piVar8 = __errno_location();
      pcVar9 = strerror(*piVar8);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d create addr file error:%s%s","GOC",(int)lVar7,pcVar9,"\n")
      ;
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_208,0,0x200);
        local_220[0] = '\0';
        local_220[1] = '\0';
        local_220[2] = '\0';
        local_220[3] = '\0';
        local_220[4] = '\0';
        local_220[5] = '\0';
        local_220[6] = '\0';
        local_220[7] = '\0';
        local_220[8] = '\0';
        local_220[9] = '\0';
        local_220[10] = '\0';
        local_220[0xb] = '\0';
        local_220[0xc] = '\0';
        local_220[0xd] = '\0';
        local_220[0xe] = '\0';
        local_220[0xf] = '\0';
        local_220[0x10] = '\0';
        local_220[0x11] = '\0';
        local_220[0x12] = '\0';
        local_220[0x13] = '\0';
        gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var2 = tStack_230.tv_usec;
        lVar7 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        pcVar9 = strerror(*piVar8);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %screate addr file error:%s",local_220,
                 _Var2 / 1000,(int)lVar7,(int)lVar11,"goc  :",pcVar9);
        (*func_printf_file)(acStack_208);
      }
    }
    else {
      lVar7 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d create addr file success%s","GOC",(int)lVar7,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_208,0,0x200);
        local_220[0] = '\0';
        local_220[1] = '\0';
        local_220[2] = '\0';
        local_220[3] = '\0';
        local_220[4] = '\0';
        local_220[5] = '\0';
        local_220[6] = '\0';
        local_220[7] = '\0';
        local_220[8] = '\0';
        local_220[9] = '\0';
        local_220[10] = '\0';
        local_220[0xb] = '\0';
        local_220[0xc] = '\0';
        local_220[0xd] = '\0';
        local_220[0xe] = '\0';
        local_220[0xf] = '\0';
        local_220[0x10] = '\0';
        local_220[0x11] = '\0';
        local_220[0x12] = '\0';
        local_220[0x13] = '\0';
        gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var2 = tStack_230.tv_usec;
        lVar7 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %screate addr file success",local_220,
                 _Var2 / 1000,(int)lVar7,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_208);
      }
    }
    local_8 = get_goc_random();
    sVar12 = write(iVar3,&local_8,8);
    pFVar1 = _stderr;
    iVar4 = (int)sVar12;
    if (iVar4 != 8) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-E] %04d toaddr file write : %lu,written:%d\n%s","GOC",(int)lVar7,8
                      ,iVar4,"");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_208,0,0x200);
        local_220[0] = '\0';
        local_220[1] = '\0';
        local_220[2] = '\0';
        local_220[3] = '\0';
        local_220[4] = '\0';
        local_220[5] = '\0';
        local_220[6] = '\0';
        local_220[7] = '\0';
        local_220[8] = '\0';
        local_220[9] = '\0';
        local_220[10] = '\0';
        local_220[0xb] = '\0';
        local_220[0xc] = '\0';
        local_220[0xd] = '\0';
        local_220[0xe] = '\0';
        local_220[0xf] = '\0';
        local_220[0x10] = '\0';
        local_220[0x11] = '\0';
        local_220[0x12] = '\0';
        local_220[0x13] = '\0';
        gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var2 = tStack_230.tv_usec;
        lVar7 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %stoaddr file write : %lu,written:%d\n",
                 local_220,_Var2 / 1000,(int)lVar7,(int)lVar11,"goc  :",8,iVar4);
        (*func_printf_file)(acStack_208);
      }
    }
    close(iVar3);
    usleep(10);
  }
  iVar3 = open("/data/.goc_addr",0);
  pFVar1 = _stderr;
  if (iVar3 == -1) {
    lVar7 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d open addr file err7%s","GOC",(int)lVar7,"\n");
    uVar13 = driver_get_log_level(iVar3);
    if ((0 < (int)uVar13) && (uVar13 = 0, func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
      local_220[0] = '\0';
      local_220[1] = '\0';
      local_220[2] = '\0';
      local_220[3] = '\0';
      local_220[4] = '\0';
      local_220[5] = '\0';
      local_220[6] = '\0';
      local_220[7] = '\0';
      local_220[8] = '\0';
      local_220[9] = '\0';
      local_220[10] = '\0';
      local_220[0xb] = '\0';
      local_220[0xc] = '\0';
      local_220[0xd] = '\0';
      local_220[0xe] = '\0';
      local_220[0xf] = '\0';
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      lVar7 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sopen addr file err7",local_220,
               tStack_230.tv_usec / 1000,(int)lVar7,(int)lVar11,"goc  :");
      uVar13 = (*func_printf_file)(acStack_208);
    }
  }
  else {
    sVar12 = read(iVar3,&local_8,8);
    pFVar1 = _stderr;
    if ((int)sVar12 == 8) {
      *param_1 = 0;
      param_1[1] = (char)local_8;
      param_1[4] = (char)((ulong)local_8 >> 8);
      param_1[3] = (char)((ulong)local_8 >> 0x10);
      param_1[2] = (char)((ulong)local_8 >> 0x18);
      param_1[5] = 0;
      param_1[6] = 0xd;
      param_1[7] = 0;
      uVar6 = close(iVar3);
      uVar13 = (ulong)uVar6;
    }
    else {
      lVar7 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d read addr file error%s","GOC",(int)lVar7,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_208,0,0x200);
        local_220[0] = '\0';
        local_220[1] = '\0';
        local_220[2] = '\0';
        local_220[3] = '\0';
        local_220[4] = '\0';
        local_220[5] = '\0';
        local_220[6] = '\0';
        local_220[7] = '\0';
        local_220[8] = '\0';
        local_220[9] = '\0';
        local_220[10] = '\0';
        local_220[0xb] = '\0';
        local_220[0xc] = '\0';
        local_220[0xd] = '\0';
        local_220[0xe] = '\0';
        local_220[0xf] = '\0';
        local_220[0x10] = '\0';
        local_220[0x11] = '\0';
        local_220[0x12] = '\0';
        local_220[0x13] = '\0';
        gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        lVar7 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sread addr file error",local_220,
                 tStack_230.tv_usec / 1000,(int)lVar7,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_208);
      }
      uVar6 = close(iVar3);
      uVar13 = (ulong)uVar6;
    }
  }
  return uVar13;
}

