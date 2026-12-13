// 功能：功能未能确认；可见对 prctl、strlen 的调用。
// rea decompile_all
// name: FUN_0014c428
// address: 0x14c428
// body: available
// range: 0x14c428-0x14c8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0014c428(void)

{
  bool bVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  char *param2;
  timeval tStack_328;
  timeval local_318;
  undefined4 local_308;
  char local_300 [256];
  char acStack_200 [512];
  
  prctl(0xf,"heartbeat_server_handle");
  sVar7 = strlen((char *)&DAT_0047f720);
  pFVar2 = _stdout;
  uVar6 = (uint)*(byte *)(sVar7 + 0x47f71f) + (*(byte *)(sVar7 + 0x47f71f) / 0x1e) * -0x1e;
  lVar8 = syscall(0xb2);
  iVar4 = get_day_of_month();
  iVar4 = fprintf(pFVar2,"[%s-D] %04d heart handle %d,time:%d%s","gocpwd",(int)lVar8,iVar4,
                  uVar6 & 0xff,"\n");
  iVar4 = driver_get_log_level(iVar4);
  uVar6 = uVar6 & 0xff;
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_300[0] = '\0';
    local_300[1] = '\0';
    local_300[2] = '\0';
    local_300[3] = '\0';
    local_300[4] = '\0';
    local_300[5] = '\0';
    local_300[6] = '\0';
    local_300[7] = '\0';
    local_300[8] = '\0';
    local_300[9] = '\0';
    local_300[10] = '\0';
    local_300[0xb] = '\0';
    local_300[0xc] = '\0';
    local_300[0xd] = '\0';
    local_300[0xe] = '\0';
    local_300[0xf] = '\0';
    local_300[0x10] = '\0';
    local_300[0x11] = '\0';
    local_300[0x12] = '\0';
    local_300[0x13] = '\0';
    gettimeofday(&local_318,(__timezone_ptr_t)0x0);
    ptVar9 = localtime(&local_318.tv_sec);
    strftime(local_300,0x14,"%Y-%m-%d %T",ptVar9);
    _Var3 = local_318.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    iVar4 = get_day_of_month();
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sheart handle %d,time:%d",local_300,_Var3 / 1000,
             (int)lVar8,(int)lVar10,"goc  :",iVar4,uVar6);
    (*func_printf_file)(acStack_200);
  }
  uVar5 = get_day_of_month();
  if (uVar6 == uVar5) {
    sleep(600);
  }
  else {
    sleep(0x1c20);
  }
  do {
    iVar4 = FUN_001441f8(&g_custom_code,&DAT_0047f720,&DAT_0047f788);
    pFVar2 = _stderr;
    if (iVar4 < 0) {
      bVar1 = true;
    }
    else if (iVar4 == 1) {
      lVar8 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d current device ok%s","gocpwd",(int)lVar8,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 1) {
        bVar1 = false;
      }
      else if (func_printf_file == (code *)0x0) {
        bVar1 = false;
      }
      else {
        memset(acStack_200,0,0x200);
        local_300[0] = '\0';
        local_300[1] = '\0';
        local_300[2] = '\0';
        local_300[3] = '\0';
        local_300[4] = '\0';
        local_300[5] = '\0';
        local_300[6] = '\0';
        local_300[7] = '\0';
        local_300[8] = '\0';
        local_300[9] = '\0';
        local_300[10] = '\0';
        local_300[0xb] = '\0';
        local_300[0xc] = '\0';
        local_300[0xd] = '\0';
        local_300[0xe] = '\0';
        local_300[0xf] = '\0';
        local_300[0x10] = '\0';
        local_300[0x11] = '\0';
        local_300[0x12] = '\0';
        local_300[0x13] = '\0';
        gettimeofday(&local_318,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&local_318.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar9);
        _Var3 = local_318.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scurrent device ok",local_300,_Var3 / 1000,
                 (int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(acStack_200);
        bVar1 = false;
      }
    }
    else if (iVar4 == 2) {
      memset(local_300,0,0xfa);
      param2 = (char *)driver_get_goc_dir();
      sprintf(local_300,"%s/.goc_database",param2);
      pFVar2 = _stderr;
      lVar8 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d ...%s","gocpwd",(int)lVar8,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_318.tv_sec = 0;
        local_318.tv_usec = 0;
        local_308 = 0;
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&tStack_328.tv_sec);
        strftime((char *)&local_318,0x14,"%Y-%m-%d %T",ptVar9);
        _Var3 = tStack_328.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s...",(char *)&local_318,_Var3 / 1000,
                 (int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      DAT_0047f61c = 0;
      bVar1 = false;
    }
    else {
      bVar1 = false;
    }
    uVar6 = sleep(0x1e);
  } while (bVar1);
  return uVar6;
}

