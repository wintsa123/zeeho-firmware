// 功能：功能未能确认；可见对 syscall、driver_get_time_s 的调用。
// rea decompile_all
// name: goodocom_inter
// address: 0x16aaa0
// body: available
// range: 0x16aaa0-0x16af17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong goodocom_inter(char *param_1,char *param_2)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  tm *ptVar7;
  long param9;
  ulong uVar8;
  timeval tStack_228;
  char local_218 [24];
  pthread_attr_t apStack_200 [9];
  
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  lVar6 = driver_get_time_s();
  iVar3 = fprintf(pFVar1,"[%s-D] %04d %s time:%ld,path:%s,cus_id:%s%s","goc1pwd",(int)lVar5,
                  "goodocom_inter",lVar6,param_1,param_2,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(apStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = tStack_228.tv_usec;
    lVar5 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    param9 = driver_get_time_s();
    snprintf(apStack_200[0].__size,0x1ff,"%s.%ld %04d %04d %s%s time:%ld,path:%s,cus_id:%s",
             local_218,_Var2 / 1000,(int)lVar5,(int)lVar6,"goc  :","goodocom_inter",param9,param_1,
             param_2);
    (*func_printf_file)(apStack_200);
  }
  strcpy(&DAT_00481160,param_2);
  uVar8 = (ulong)DAT_00481620;
  if (DAT_00481620 == 0) {
    iVar3 = get_enc_pwdtype();
    pFVar1 = _stdout;
    if (iVar3 < 0x1001) {
      if ((iVar3 == 0xb5) || (DAT_00481a30 != 0)) {
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d not thread%s","goc1pwd",(int)lVar5,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(apStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
          lVar5 = syscall(0xb2);
          lVar6 = syscall(0xb2);
          snprintf(apStack_200[0].__size,0x1ff,"%s.%ld %04d %04d %snot thread",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar6,"goc  :");
          (*func_printf_file)(apStack_200);
        }
        uVar8 = update_goodocom_auth_by_param(param_1,param_2);
      }
      else {
        pthread_attr_init(apStack_200);
        pthread_attr_setdetachstate(apStack_200,1);
        pthread_create((pthread_t *)&DAT_00481a30,apStack_200,goodocom_inter_thread,(void *)0x0);
        uVar4 = pthread_attr_destroy(apStack_200);
        uVar8 = (ulong)uVar4;
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d not thread%s","goc1pwd",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(apStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        lVar5 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(apStack_200[0].__size,0x1ff,"%s.%ld %04d %04d %snot thread",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar6,"goc  :");
        (*func_printf_file)(apStack_200);
      }
      uVar8 = update_goodocom_auth_by_param(param_1,param_2);
    }
  }
  return uVar8;
}

