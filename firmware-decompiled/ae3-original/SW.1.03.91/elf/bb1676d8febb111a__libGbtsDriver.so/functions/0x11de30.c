// 功能：功能未能确认；可见对 access、open 的调用。
// rea decompile_all
// name: FUN_0011de30
// address: 0x11de30
// body: available
// range: 0x11de30-0x11e11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0011de30(void)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_238;
  char local_228 [24];
  char acStack_210 [516];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = access((char *)&DAT_0047f520,0);
  pFVar1 = _stderr;
  if (iVar2 == 0) {
    iVar2 = open((char *)&DAT_0047f520,2);
    pFVar1 = _stderr;
    if (iVar2 == -1) {
      lVar4 = syscall(0xb2);
      iVar2 = fprintf(pFVar1,"[%s-E] %04d create file error\n%s","gocpwd",(int)lVar4,"");
      uVar5 = driver_get_log_level(iVar2);
      if ((0 < (int)uVar5) && (uVar5 = 0, func_printf_file != (code *)0x0)) {
        memset(acStack_210,0,0x200);
        local_228[0] = '\0';
        local_228[1] = '\0';
        local_228[2] = '\0';
        local_228[3] = '\0';
        local_228[4] = '\0';
        local_228[5] = '\0';
        local_228[6] = '\0';
        local_228[7] = '\0';
        local_228[8] = '\0';
        local_228[9] = '\0';
        local_228[10] = '\0';
        local_228[0xb] = '\0';
        local_228[0xc] = '\0';
        local_228[0xd] = '\0';
        local_228[0xe] = '\0';
        local_228[0xf] = '\0';
        local_228[0x10] = '\0';
        local_228[0x11] = '\0';
        local_228[0x12] = '\0';
        local_228[0x13] = '\0';
        gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_238.tv_sec);
        strftime(local_228,0x14,"%Y-%m-%d %T",ptVar6);
        lVar4 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_210,0x1ff,"%s.%ld %04d %04d %screate file error\n",local_228,
                 tStack_238.tv_usec / 1000,(int)lVar4,(int)lVar7,"goc  :");
        uVar5 = (*func_printf_file)(acStack_210);
      }
    }
    else {
      local_4 = 0xfffa1234;
      local_8 = 0;
      local_c = 0xfafd4567;
      write(iVar2,&local_4,4);
      write(iVar2,&local_8,4);
      write(iVar2,&local_c,4);
      uVar3 = close(iVar2);
      uVar5 = (ulong)uVar3;
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d file not access%s","gocpwd",(int)lVar4,"\n");
    uVar5 = driver_get_log_level(iVar2);
    if ((0 < (int)uVar5) && (uVar5 = 0, func_printf_file != (code *)0x0)) {
      memset(acStack_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar6);
      lVar4 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_210,0x1ff,"%s.%ld %04d %04d %sfile not access",local_228,
               tStack_238.tv_usec / 1000,(int)lVar4,(int)lVar7,"goc  :");
      uVar5 = (*func_printf_file)(acStack_210);
    }
  }
  return uVar5;
}

