// 功能：创建 check_supper_database。
// rea decompile_all
// name: create_check_supper_database
// address: 0x16c4d4
// body: available
// range: 0x16c4d4-0x16c977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 create_check_supper_database(undefined8 param_1,undefined8 param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  int *piVar8;
  ssize_t sVar9;
  undefined4 uVar10;
  timeval tStack_340;
  char local_330 [24];
  char acStack_318 [512];
  char acStack_118 [256];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined1 local_8;
  
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  memset(acStack_118,0,0xfa);
  pcVar4 = (char *)get_base_dir();
  sprintf(acStack_118,"%s/%s",pcVar4,".checkDatabase");
  iVar2 = access(acStack_118,0);
  pFVar1 = _stderr;
  if (iVar2 == 0) {
    lVar5 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d find checkpath file%s","GOC",(int)lVar5,"\n");
    iVar2 = driver_get_log_level(iVar2);
    uVar10 = 0;
    if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
      memset(acStack_318,0,0x200);
      local_330[0] = '\0';
      local_330[1] = '\0';
      local_330[2] = '\0';
      local_330[3] = '\0';
      local_330[4] = '\0';
      local_330[5] = '\0';
      local_330[6] = '\0';
      local_330[7] = '\0';
      local_330[8] = '\0';
      local_330[9] = '\0';
      local_330[10] = '\0';
      local_330[0xb] = '\0';
      local_330[0xc] = '\0';
      local_330[0xd] = '\0';
      local_330[0xe] = '\0';
      local_330[0xf] = '\0';
      local_330[0x10] = '\0';
      local_330[0x11] = '\0';
      local_330[0x12] = '\0';
      local_330[0x13] = '\0';
      gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_340.tv_sec);
      strftime(local_330,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_318,0x1ff,"%s.%ld %04d %04d %sfind checkpath file",local_330,
               tStack_340.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_318);
    }
  }
  else {
    iVar2 = open(acStack_118,0x242,0x1ff);
    pFVar1 = _stderr;
    if (iVar2 == -1) {
      lVar5 = syscall(0xb2);
      piVar8 = __errno_location();
      pcVar4 = strerror(*piVar8);
      iVar2 = fprintf(pFVar1,"[%s-E] %04d open file checkpath:%s\n%s","GOC",(int)lVar5,pcVar4,"");
      iVar2 = driver_get_log_level(iVar2);
      if (iVar2 < 1) {
        uVar10 = 0xfacb;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar10 = 0xfacb;
      }
      else {
        memset(acStack_318,0,0x200);
        local_330[0] = '\0';
        local_330[1] = '\0';
        local_330[2] = '\0';
        local_330[3] = '\0';
        local_330[4] = '\0';
        local_330[5] = '\0';
        local_330[6] = '\0';
        local_330[7] = '\0';
        local_330[8] = '\0';
        local_330[9] = '\0';
        local_330[10] = '\0';
        local_330[0xb] = '\0';
        local_330[0xc] = '\0';
        local_330[0xd] = '\0';
        local_330[0xe] = '\0';
        local_330[0xf] = '\0';
        local_330[0x10] = '\0';
        local_330[0x11] = '\0';
        local_330[0x12] = '\0';
        local_330[0x13] = '\0';
        gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_340.tv_sec);
        strftime(local_330,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        pcVar4 = strerror(*piVar8);
        snprintf(acStack_318,0x1ff,"%s.%ld %04d %04d %sopen file checkpath:%s\n",local_330,
                 tStack_340.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",pcVar4);
        (*func_printf_file)(acStack_318);
        uVar10 = 0xfacb;
      }
    }
    else {
      GOC_MD5_supper_check(&local_18,param_1,param_2);
      local_8 = 0;
      lseek(iVar2,0,0);
      sVar9 = write(iVar2,&local_18,0x11);
      close(iVar2);
      pFVar1 = _stderr;
      iVar2 = (int)sVar9;
      if (iVar2 == 0x11) {
        uVar10 = 0;
      }
      else {
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d writelen len err:%d%s","GOC",(int)lVar5,iVar2,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          uVar10 = 0xffffffff;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar10 = 0xffffffff;
        }
        else {
          memset(acStack_318,0,0x200);
          local_330[0] = '\0';
          local_330[1] = '\0';
          local_330[2] = '\0';
          local_330[3] = '\0';
          local_330[4] = '\0';
          local_330[5] = '\0';
          local_330[6] = '\0';
          local_330[7] = '\0';
          local_330[8] = '\0';
          local_330[9] = '\0';
          local_330[10] = '\0';
          local_330[0xb] = '\0';
          local_330[0xc] = '\0';
          local_330[0xd] = '\0';
          local_330[0xe] = '\0';
          local_330[0xf] = '\0';
          local_330[0x10] = '\0';
          local_330[0x11] = '\0';
          local_330[0x12] = '\0';
          local_330[0x13] = '\0';
          gettimeofday(&tStack_340,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_340.tv_sec);
          strftime(local_330,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_318,0x1ff,"%s.%ld %04d %04d %swritelen len err:%d",local_330,
                   tStack_340.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",iVar2);
          (*func_printf_file)(acStack_318);
          uVar10 = 0xffffffff;
        }
      }
    }
  }
  return uVar10;
}

