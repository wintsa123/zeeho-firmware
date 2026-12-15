// 功能：保存 err_server_database。
// rea decompile_all
// name: save_err_server_database
// address: 0x13de74
// body: available
// range: 0x13de74-0x13e4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void save_err_server_database(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  uint uVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  timeval tStack_348;
  char local_338 [24];
  char acStack_320 [512];
  char acStack_120 [256];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined2 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = access((char *)&DAT_0047f520,0);
  pFVar1 = _stderr;
  if (iVar3 == 0) {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d file access %s%s","gocpwd",(int)lVar5,(char *)&DAT_0047f520,
                    "\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_320,0,0x200);
      local_338[0] = '\0';
      local_338[1] = '\0';
      local_338[2] = '\0';
      local_338[3] = '\0';
      local_338[4] = '\0';
      local_338[5] = '\0';
      local_338[6] = '\0';
      local_338[7] = '\0';
      local_338[8] = '\0';
      local_338[9] = '\0';
      local_338[10] = '\0';
      local_338[0xb] = '\0';
      local_338[0xc] = '\0';
      local_338[0xd] = '\0';
      local_338[0xe] = '\0';
      local_338[0xf] = '\0';
      local_338[0x10] = '\0';
      local_338[0x11] = '\0';
      local_338[0x12] = '\0';
      local_338[0x13] = '\0';
      gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_348.tv_sec);
      strftime(local_338,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = tStack_348.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_320,0x1ff,"%s.%ld %04d %04d %sfile access %s",local_338,_Var2 / 1000,
               (int)lVar5,(int)lVar7,"goc  :",(char *)&DAT_0047f520);
      (*func_printf_file)(acStack_320);
    }
  }
  iVar3 = open((char *)&DAT_0047f520,0x42,0x180);
  pFVar1 = _stderr;
  if (iVar3 == -1) {
    lVar5 = syscall(0xb2);
    piVar8 = __errno_location();
    pcVar9 = strerror(*piVar8);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d create %s file error:%s\n%s","gocpwd",(int)lVar5,
                    (char *)&DAT_0047f520,pcVar9,"");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_320,0,0x200);
      local_338[0] = '\0';
      local_338[1] = '\0';
      local_338[2] = '\0';
      local_338[3] = '\0';
      local_338[4] = '\0';
      local_338[5] = '\0';
      local_338[6] = '\0';
      local_338[7] = '\0';
      local_338[8] = '\0';
      local_338[9] = '\0';
      local_338[10] = '\0';
      local_338[0xb] = '\0';
      local_338[0xc] = '\0';
      local_338[0xd] = '\0';
      local_338[0xe] = '\0';
      local_338[0xf] = '\0';
      local_338[0x10] = '\0';
      local_338[0x11] = '\0';
      local_338[0x12] = '\0';
      local_338[0x13] = '\0';
      gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_348.tv_sec);
      strftime(local_338,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      pcVar9 = strerror(*piVar8);
      snprintf(acStack_320,0x1ff,"%s.%ld %04d %04d %screate %s file error:%s\n",local_338,
               tStack_348.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(char *)&DAT_0047f520,pcVar9
              );
      (*func_printf_file)(acStack_320);
    }
  }
  else {
    local_4 = 0xfffafbfc;
    local_8 = 0xfafdfeff;
    write(iVar3,&local_4,4);
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    write(iVar3,&local_20,0x12);
    write(iVar3,&local_8,4);
    fsync(iVar3);
    close(iVar3);
    memset(acStack_120,0,0xfa);
    pcVar9 = (char *)driver_get_goc_dir();
    sprintf(acStack_120,"%s/.goc_database",pcVar9);
    uVar4 = strcmp((char *)&DAT_0047f520,acStack_120);
    pFVar1 = _stderr;
    if (uVar4 == 0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d strcmp err%s","gocpwd",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_320,0,0x200);
        local_338[0] = '\0';
        local_338[1] = '\0';
        local_338[2] = '\0';
        local_338[3] = '\0';
        local_338[4] = '\0';
        local_338[5] = '\0';
        local_338[6] = '\0';
        local_338[7] = '\0';
        local_338[8] = '\0';
        local_338[9] = '\0';
        local_338[10] = '\0';
        local_338[0xb] = '\0';
        local_338[0xc] = '\0';
        local_338[0xd] = '\0';
        local_338[0xe] = '\0';
        local_338[0xf] = '\0';
        local_338[0x10] = '\0';
        local_338[0x11] = '\0';
        local_338[0x12] = '\0';
        local_338[0x13] = '\0';
        gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_348.tv_sec);
        strftime(local_338,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_320,0x1ff,"%s.%ld %04d %04d %sstrcmp err",local_338,
                 tStack_348.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_320);
      }
    }
    else {
      while( true ) {
        pcVar9 = (char *)driver_get_goc_dir(uVar4);
        iVar3 = access(pcVar9,0);
        pFVar1 = _stderr;
        if (iVar3 == 0) break;
        lVar5 = syscall(0xb2);
        pcVar9 = (char *)driver_get_goc_dir();
        iVar3 = fprintf(pFVar1,"[%s-E] %04d access dir %s err,will remkdir%s","gocpwd",(int)lVar5,
                        pcVar9,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_320,0,0x200);
          local_338[0] = '\0';
          local_338[1] = '\0';
          local_338[2] = '\0';
          local_338[3] = '\0';
          local_338[4] = '\0';
          local_338[5] = '\0';
          local_338[6] = '\0';
          local_338[7] = '\0';
          local_338[8] = '\0';
          local_338[9] = '\0';
          local_338[10] = '\0';
          local_338[0xb] = '\0';
          local_338[0xc] = '\0';
          local_338[0xd] = '\0';
          local_338[0xe] = '\0';
          local_338[0xf] = '\0';
          local_338[0x10] = '\0';
          local_338[0x11] = '\0';
          local_338[0x12] = '\0';
          local_338[0x13] = '\0';
          gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_348.tv_sec);
          strftime(local_338,0x14,"%Y-%m-%d %T",ptVar6);
          _Var2 = tStack_348.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          pcVar9 = (char *)driver_get_goc_dir();
          snprintf(acStack_320,0x1ff,"%s.%ld %04d %04d %saccess dir %s err,will remkdir",local_338,
                   _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",pcVar9);
          (*func_printf_file)(acStack_320);
        }
        pcVar9 = (char *)driver_get_goc_dir();
        mkdir(pcVar9,0x1b6);
        uVar4 = sleep(1);
      }
      usleep(100000);
      memset(acStack_320,0,0xfa);
      pcVar9 = (char *)driver_get_goc_dir();
      sprintf(acStack_320,"%s/.goc_database",pcVar9);
      copy_file(&DAT_0047f520,acStack_320);
    }
  }
  return;
}

