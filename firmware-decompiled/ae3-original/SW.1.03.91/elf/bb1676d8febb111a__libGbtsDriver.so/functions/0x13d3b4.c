// 功能：保存 server_database_and_usetimes。
// rea decompile_all
// name: save_server_database_and_usetimes
// address: 0x13d3b4
// body: available
// range: 0x13d3b4-0x13de73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void save_server_database_and_usetimes(void *param_1,int param_2)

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
  size_t sVar10;
  ulong uVar11;
  timeval tStack_370;
  char local_360 [24];
  char acStack_348 [512];
  char acStack_148 [255];
  undefined1 local_49;
  undefined4 local_48;
  undefined4 local_44;
  char local_40 [40];
  undefined8 local_18 [2];
  undefined2 local_8;
  
  pFVar1 = _stderr;
  if (param_2 == 0x20) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_8 = 0;
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = '\0';
    local_40[5] = '\0';
    local_40[6] = '\0';
    local_40[7] = '\0';
    local_40[8] = '\0';
    local_40[9] = '\0';
    local_40[10] = '\0';
    local_40[0xb] = '\0';
    local_40[0xc] = '\0';
    local_40[0xd] = '\0';
    local_40[0xe] = '\0';
    local_40[0xf] = '\0';
    local_40[0x10] = '\0';
    local_40[0x11] = '\0';
    local_40[0x12] = '\0';
    local_40[0x13] = '\0';
    local_40[0x14] = '\0';
    local_40[0x15] = '\0';
    local_40[0x16] = '\0';
    local_40[0x17] = '\0';
    local_40[0x18] = '\0';
    local_40[0x19] = '\0';
    local_40[0x1a] = '\0';
    local_40[0x1b] = '\0';
    local_40[0x1c] = '\0';
    local_40[0x1d] = '\0';
    local_40[0x1e] = '\0';
    local_40[0x1f] = '\0';
    local_40[0x20] = '\0';
    local_40[0x21] = '\0';
    local_40[0x22] = '\0';
    local_40[0x23] = '\0';
    local_40[0x24] = '\0';
    local_40[0x25] = '\0';
    local_40[0x26] = '\0';
    local_40[0x27] = '\0';
    memcpy(local_40,param_1,0x20);
    for (iVar3 = 0; pFVar1 = _stderr, iVar3 < 0x10; iVar3 = iVar3 + 1) {
      sVar10 = strlen(local_40);
      lVar5 = (long)(int)sVar10 + -2;
      uVar11 = strtoul(local_40 + lVar5,(char **)0x0,0x10);
      *(char *)((long)local_18 + (long)(0xf - iVar3)) = (char)uVar11;
      local_40[lVar5] = '\0';
    }
    if ((char)DAT_0047f520 == '\0') {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d database_path is 0%s","gocpwd",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_348,0,0x200);
        local_360[0] = '\0';
        local_360[1] = '\0';
        local_360[2] = '\0';
        local_360[3] = '\0';
        local_360[4] = '\0';
        local_360[5] = '\0';
        local_360[6] = '\0';
        local_360[7] = '\0';
        local_360[8] = '\0';
        local_360[9] = '\0';
        local_360[10] = '\0';
        local_360[0xb] = '\0';
        local_360[0xc] = '\0';
        local_360[0xd] = '\0';
        local_360[0xe] = '\0';
        local_360[0xf] = '\0';
        local_360[0x10] = '\0';
        local_360[0x11] = '\0';
        local_360[0x12] = '\0';
        local_360[0x13] = '\0';
        gettimeofday(&tStack_370,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_370.tv_sec);
        strftime(local_360,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_370.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_348,0x1ff,"%s.%ld %04d %04d %sdatabase_path is 0",local_360,_Var2 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_348);
      }
      pcVar9 = (char *)driver_get_goc_dir();
      sprintf((char *)&DAT_0047f520,"%s/.goc_database",pcVar9);
    }
    else {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d delete old goc database%s","gocpwd",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_348,0,0x200);
        local_360[0] = '\0';
        local_360[1] = '\0';
        local_360[2] = '\0';
        local_360[3] = '\0';
        local_360[4] = '\0';
        local_360[5] = '\0';
        local_360[6] = '\0';
        local_360[7] = '\0';
        local_360[8] = '\0';
        local_360[9] = '\0';
        local_360[10] = '\0';
        local_360[0xb] = '\0';
        local_360[0xc] = '\0';
        local_360[0xd] = '\0';
        local_360[0xe] = '\0';
        local_360[0xf] = '\0';
        local_360[0x10] = '\0';
        local_360[0x11] = '\0';
        local_360[0x12] = '\0';
        local_360[0x13] = '\0';
        gettimeofday(&tStack_370,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_370.tv_sec);
        strftime(local_360,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_370.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_348,0x1ff,"%s.%ld %04d %04d %sdelete old goc database",local_360,
                 _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_348);
      }
      unlink((char *)&DAT_0047f520);
    }
    iVar3 = access((char *)&DAT_0047f520,0);
    pFVar1 = _stderr;
    if (iVar3 == 0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d file access %s%s","gocpwd",(int)lVar5,
                      (char *)&DAT_0047f520,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_348,0,0x200);
        local_360[0] = '\0';
        local_360[1] = '\0';
        local_360[2] = '\0';
        local_360[3] = '\0';
        local_360[4] = '\0';
        local_360[5] = '\0';
        local_360[6] = '\0';
        local_360[7] = '\0';
        local_360[8] = '\0';
        local_360[9] = '\0';
        local_360[10] = '\0';
        local_360[0xb] = '\0';
        local_360[0xc] = '\0';
        local_360[0xd] = '\0';
        local_360[0xe] = '\0';
        local_360[0xf] = '\0';
        local_360[0x10] = '\0';
        local_360[0x11] = '\0';
        local_360[0x12] = '\0';
        local_360[0x13] = '\0';
        gettimeofday(&tStack_370,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_370.tv_sec);
        strftime(local_360,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_370.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_348,0x1ff,"%s.%ld %04d %04d %sfile access %s",local_360,_Var2 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :",(char *)&DAT_0047f520);
        (*func_printf_file)(acStack_348);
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
        memset(acStack_348,0,0x200);
        local_360[0] = '\0';
        local_360[1] = '\0';
        local_360[2] = '\0';
        local_360[3] = '\0';
        local_360[4] = '\0';
        local_360[5] = '\0';
        local_360[6] = '\0';
        local_360[7] = '\0';
        local_360[8] = '\0';
        local_360[9] = '\0';
        local_360[10] = '\0';
        local_360[0xb] = '\0';
        local_360[0xc] = '\0';
        local_360[0xd] = '\0';
        local_360[0xe] = '\0';
        local_360[0xf] = '\0';
        local_360[0x10] = '\0';
        local_360[0x11] = '\0';
        local_360[0x12] = '\0';
        local_360[0x13] = '\0';
        gettimeofday(&tStack_370,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_370.tv_sec);
        strftime(local_360,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        pcVar9 = strerror(*piVar8);
        snprintf(acStack_348,0x1ff,"%s.%ld %04d %04d %screate %s file error:%s\n",local_360,
                 tStack_370.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(char *)&DAT_0047f520,
                 pcVar9);
        (*func_printf_file)(acStack_348);
      }
    }
    else {
      local_44 = 0xfffafbfc;
      local_48 = 0xfafdfeff;
      write(iVar3,&local_44,4);
      sVar10 = strlen((char *)&DAT_0047f720);
      uVar11 = strtoul((char *)(sVar10 + 0x47f71f),(char **)0x0,0x10);
      local_8 = CONCAT11(local_8._1_1_,(char)uVar11);
      local_8 = CONCAT11(*(undefined1 *)((long)local_18 + (uVar11 & 0xff)),(char)uVar11);
      sVar10 = strlen((char *)&DAT_0047f720);
      *(undefined1 *)((long)local_18 + (uVar11 & 0xff)) = *(undefined1 *)(sVar10 + 0x47f71f);
      write(iVar3,local_18,0x12);
      write(iVar3,&local_48,4);
      local_49 = 0;
      write(iVar3,&local_49,1);
      fsync(iVar3);
      close(iVar3);
      memset(acStack_148,0,0xfa);
      pcVar9 = (char *)driver_get_goc_dir();
      sprintf(acStack_148,"%s/.goc_database",pcVar9);
      uVar4 = strcmp((char *)&DAT_0047f520,acStack_148);
      pFVar1 = _stderr;
      if (uVar4 == 0) {
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d strcmp err%s","gocpwd",(int)lVar5,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_348,0,0x200);
          local_360[0] = '\0';
          local_360[1] = '\0';
          local_360[2] = '\0';
          local_360[3] = '\0';
          local_360[4] = '\0';
          local_360[5] = '\0';
          local_360[6] = '\0';
          local_360[7] = '\0';
          local_360[8] = '\0';
          local_360[9] = '\0';
          local_360[10] = '\0';
          local_360[0xb] = '\0';
          local_360[0xc] = '\0';
          local_360[0xd] = '\0';
          local_360[0xe] = '\0';
          local_360[0xf] = '\0';
          local_360[0x10] = '\0';
          local_360[0x11] = '\0';
          local_360[0x12] = '\0';
          local_360[0x13] = '\0';
          gettimeofday(&tStack_370,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_370.tv_sec);
          strftime(local_360,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_348,0x1ff,"%s.%ld %04d %04d %sstrcmp err",local_360,
                   tStack_370.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_348);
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
            memset(acStack_348,0,0x200);
            local_360[0] = '\0';
            local_360[1] = '\0';
            local_360[2] = '\0';
            local_360[3] = '\0';
            local_360[4] = '\0';
            local_360[5] = '\0';
            local_360[6] = '\0';
            local_360[7] = '\0';
            local_360[8] = '\0';
            local_360[9] = '\0';
            local_360[10] = '\0';
            local_360[0xb] = '\0';
            local_360[0xc] = '\0';
            local_360[0xd] = '\0';
            local_360[0xe] = '\0';
            local_360[0xf] = '\0';
            local_360[0x10] = '\0';
            local_360[0x11] = '\0';
            local_360[0x12] = '\0';
            local_360[0x13] = '\0';
            gettimeofday(&tStack_370,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&tStack_370.tv_sec);
            strftime(local_360,0x14,"%Y-%m-%d %T",ptVar6);
            _Var2 = tStack_370.tv_usec;
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            pcVar9 = (char *)driver_get_goc_dir();
            snprintf(acStack_348,0x1ff,"%s.%ld %04d %04d %saccess dir %s err,will remkdir",local_360
                     ,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",pcVar9);
            (*func_printf_file)(acStack_348);
          }
          pcVar9 = (char *)driver_get_goc_dir();
          mkdir(pcVar9,0x1b6);
          uVar4 = sleep(1);
        }
        usleep(100000);
        memset(acStack_348,0,0xfa);
        pcVar9 = (char *)driver_get_goc_dir();
        sprintf(acStack_348,"%s/.goc_database",pcVar9);
        copy_file(&DAT_0047f520,acStack_348);
      }
    }
  }
  else {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d lic err len%s","gocpwd",(int)lVar5,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_348,0,0x200);
      local_360[0] = '\0';
      local_360[1] = '\0';
      local_360[2] = '\0';
      local_360[3] = '\0';
      local_360[4] = '\0';
      local_360[5] = '\0';
      local_360[6] = '\0';
      local_360[7] = '\0';
      local_360[8] = '\0';
      local_360[9] = '\0';
      local_360[10] = '\0';
      local_360[0xb] = '\0';
      local_360[0xc] = '\0';
      local_360[0xd] = '\0';
      local_360[0xe] = '\0';
      local_360[0xf] = '\0';
      local_360[0x10] = '\0';
      local_360[0x11] = '\0';
      local_360[0x12] = '\0';
      local_360[0x13] = '\0';
      gettimeofday(&tStack_370,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_370.tv_sec);
      strftime(local_360,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_348,0x1ff,"%s.%ld %04d %04d %slic err len",local_360,
               tStack_370.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_348);
    }
  }
  return;
}

