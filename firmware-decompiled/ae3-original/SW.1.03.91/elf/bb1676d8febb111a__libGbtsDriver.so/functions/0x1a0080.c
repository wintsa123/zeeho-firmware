// 功能：功能未能确认；可见对 memcpy、driver_watch_goodocom_value 的调用。
// rea decompile_all
// name: FUN_001a0080
// address: 0x1a0080
// body: available
// range: 0x1a0080-0x1a06a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a05ec to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001a0080(void *param_1,ushort param_2)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  void *__s;
  undefined1 *puVar7;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stderr;
  iVar3 = (uint)param_2 + DAT_004ae600;
  if (iVar3 < 9000) {
    memcpy(&DAT_004ae608 + DAT_004ae600,param_1,(ulong)param_2);
    DAT_004ae600 = iVar3;
    iVar3 = driver_watch_goodocom_value();
    if (iVar3 != 0) {
      while (pFVar1 = _stderr, 3 < DAT_004ae600) {
        if (2000 < DAT_004ae60a) {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d acl->len:%d%s","GOC",(int)lVar4,(uint)DAT_004ae60a,
                          "\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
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
            ptVar5 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
            _Var2 = tStack_228.tv_usec;
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sacl->len:%d",local_218,_Var2 / 1000,
                     (int)lVar4,(int)lVar6,"goc  :",(uint)DAT_004ae60a);
            (*func_printf_file)(acStack_200);
          }
        }
        if (DAT_004ae600 < (int)(DAT_004ae60a + 4)) {
          return;
        }
        __s = (void *)driver_CsrPmemAlloc(DAT_004ae60a + 6);
        puVar7 = memset(__s,0,(long)(int)(DAT_004ae60a + 6));
        pFVar1 = _stderr;
        if (puVar7 == (undefined1 *)0x0) {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d acl zpmalloc err%s","GOC",(int)lVar4,"\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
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
            ptVar5 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
            _Var2 = tStack_228.tv_usec;
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sacl zpmalloc err",local_218,_Var2 / 1000,
                     (int)lVar4,(int)lVar6,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          pFVar1 = _stderr;
          DAT_004b0930 = DAT_004b0930 + 1;
          if (0x14 < DAT_004b0930) {
            lVar4 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-E] %04d zpmalloc err too many times%s","GOC",(int)lVar4,"\n"
                           );
            iVar3 = driver_get_log_level(iVar3);
            if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
              memset(acStack_200,0,0x200);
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
              ptVar5 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
              lVar4 = syscall(0xb2);
              lVar6 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %szpmalloc err too many times",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
              (*func_printf_file)(acStack_200);
            }
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          usleep(500);
        }
        else {
          *puVar7 = 2;
          memmove(puVar7 + 1,&DAT_004ae608,(long)(int)(DAT_004ae60a + 4));
          pthread_mutex_lock((pthread_mutex_t *)&DAT_004b0938);
          update_rx_data(puVar7,DAT_004ae60a + 5);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_004b0938);
          driver_CsrPmemFree(puVar7);
          DAT_004ae600 = DAT_004ae600 - (DAT_004ae60a + 4);
          if (DAT_004ae600 < 1) {
            return;
          }
          memmove(&DAT_004ae608,&DAT_004ae608 + (int)(DAT_004ae60a + 4),(long)DAT_004ae600);
        }
      }
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d error:total%d%s","GOC",(int)lVar4,DAT_004ae600,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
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
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %serror:total%d",local_218,
               tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",DAT_004ae600);
      (*func_printf_file)(acStack_200);
    }
  }
  return;
}

