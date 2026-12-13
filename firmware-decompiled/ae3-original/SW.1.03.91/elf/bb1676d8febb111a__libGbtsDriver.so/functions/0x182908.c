// 功能：创建 gocaec_auth_server。
// rea decompile_all
// name: create_gocaec_auth_server
// address: 0x182908
// body: available
// range: 0x182908-0x182e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 create_gocaec_auth_server(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined4 uVar7;
  timeval tStack_368;
  char local_358 [24];
  char acStack_340 [512];
  pthread_attr_t pStack_140;
  undefined6 local_100;
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  undefined6 uStack_f8;
  undefined1 uStack_f2;
  
  pFVar1 = _stderr;
  if (DAT_0047ead8 < 0) {
    memset(&local_100,0,0x100);
    iVar3 = access("/data",0);
    pFVar1 = _stdout;
    if (iVar3 == 0) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d have GOCSDK_AUTH_NAME%s","gocpwd",(int)lVar4,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_340,0,0x200);
        local_358[0] = '\0';
        local_358[1] = '\0';
        local_358[2] = '\0';
        local_358[3] = '\0';
        local_358[4] = '\0';
        local_358[5] = '\0';
        local_358[6] = '\0';
        local_358[7] = '\0';
        local_358[8] = '\0';
        local_358[9] = '\0';
        local_358[10] = '\0';
        local_358[0xb] = '\0';
        local_358[0xc] = '\0';
        local_358[0xd] = '\0';
        local_358[0xe] = '\0';
        local_358[0xf] = '\0';
        local_358[0x10] = '\0';
        local_358[0x11] = '\0';
        local_358[0x12] = '\0';
        local_358[0x13] = '\0';
        gettimeofday(&tStack_368,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_368.tv_sec);
        strftime(local_358,0x14,"%Y-%m-%d %T",ptVar5);
        _Var2 = tStack_368.tv_usec;
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_340,0x1ff,"%s.%ld %04d %04d %shave GOCSDK_AUTH_NAME",local_358,_Var2 / 1000
                 ,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_340);
      }
      local_100 = 0x2f617461642f;
      uStack_fa = 0x2e;
      uStack_f9 = 0x61;
      uStack_f8 = 0x646e61486365;
      uStack_f2 = 0;
    }
    else {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d not have GOCSDK_AUTH_NAME%s","gocpwd",(int)lVar4,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_340,0,0x200);
        local_358[0] = '\0';
        local_358[1] = '\0';
        local_358[2] = '\0';
        local_358[3] = '\0';
        local_358[4] = '\0';
        local_358[5] = '\0';
        local_358[6] = '\0';
        local_358[7] = '\0';
        local_358[8] = '\0';
        local_358[9] = '\0';
        local_358[10] = '\0';
        local_358[0xb] = '\0';
        local_358[0xc] = '\0';
        local_358[0xd] = '\0';
        local_358[0xe] = '\0';
        local_358[0xf] = '\0';
        local_358[0x10] = '\0';
        local_358[0x11] = '\0';
        local_358[0x12] = '\0';
        local_358[0x13] = '\0';
        gettimeofday(&tStack_368,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_368.tv_sec);
        strftime(local_358,0x14,"%Y-%m-%d %T",ptVar5);
        _Var2 = tStack_368.tv_usec;
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_340,0x1ff,"%s.%ld %04d %04d %snot have GOCSDK_AUTH_NAME",local_358,
                 _Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_340);
      }
      local_100 = 0x2e2f706d742f;
      uStack_fa = 0x61;
      uStack_f9 = 0x65;
      uStack_f8 = 0x646e614863;
    }
    DAT_0047ead8 = FUN_001822b8(&local_100,1,0x1b6);
    pFVar1 = _stderr;
    if (DAT_0047ead8 == -1) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d create serial_socket error\n%s","gocpwd",(int)lVar4,"");
      iVar3 = driver_get_log_level(iVar3);
      uVar7 = 0xffffffff;
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_340,0,0x200);
        local_358[0] = '\0';
        local_358[1] = '\0';
        local_358[2] = '\0';
        local_358[3] = '\0';
        local_358[4] = '\0';
        local_358[5] = '\0';
        local_358[6] = '\0';
        local_358[7] = '\0';
        local_358[8] = '\0';
        local_358[9] = '\0';
        local_358[10] = '\0';
        local_358[0xb] = '\0';
        local_358[0xc] = '\0';
        local_358[0xd] = '\0';
        local_358[0xe] = '\0';
        local_358[0xf] = '\0';
        local_358[0x10] = '\0';
        local_358[0x11] = '\0';
        local_358[0x12] = '\0';
        local_358[0x13] = '\0';
        gettimeofday(&tStack_368,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_368.tv_sec);
        strftime(local_358,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_340,0x1ff,"%s.%ld %04d %04d %screate serial_socket error\n",local_358,
                 tStack_368.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_340);
      }
    }
    else {
      pthread_attr_init(&pStack_140);
      pthread_attr_setdetachstate(&pStack_140,1);
      pthread_create((pthread_t *)&DAT_00496518,&pStack_140,FUN_0018179c,(void *)0x0);
      uVar7 = 0;
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d gocaec auth server create suc%s","gocpwd",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar7 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar7 = 0;
    }
    else {
      memset(acStack_340,0,0x200);
      local_358[0] = '\0';
      local_358[1] = '\0';
      local_358[2] = '\0';
      local_358[3] = '\0';
      local_358[4] = '\0';
      local_358[5] = '\0';
      local_358[6] = '\0';
      local_358[7] = '\0';
      local_358[8] = '\0';
      local_358[9] = '\0';
      local_358[10] = '\0';
      local_358[0xb] = '\0';
      local_358[0xc] = '\0';
      local_358[0xd] = '\0';
      local_358[0xe] = '\0';
      local_358[0xf] = '\0';
      local_358[0x10] = '\0';
      local_358[0x11] = '\0';
      local_358[0x12] = '\0';
      local_358[0x13] = '\0';
      gettimeofday(&tStack_368,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_368.tv_sec);
      strftime(local_358,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_340,0x1ff,"%s.%ld %04d %04d %sgocaec auth server create suc",local_358,
               tStack_368.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_340);
      uVar7 = 0;
    }
  }
  return uVar7;
}

