// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001e0d10
// address: 0x1e0d10
// body: available
// range: 0x1e0d10-0x1e151b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e14fc to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e0d10(void)

{
  FILE *pFVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  timeval tStack_228;
  char local_218 [24];
  undefined4 local_200;
  undefined4 uStack_1fc;
  
  pFVar2 = _stderr;
  pFVar1 = _stdout;
  if (DAT_004b9d11 == 0) {
    lVar7 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-E] %04d %s patching:%d\n%s","gocserial",(int)lVar7,"send_next_cmd",
                    (uint)DAT_004b9d11,"");
    iVar6 = driver_get_log_level(iVar6);
    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(&local_200,0,0x200);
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
      ptVar8 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %s%s patching:%d\n",local_218,
               tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :","send_next_cmd",
               (uint)DAT_004b9d11);
      (*func_printf_file)(&local_200);
    }
  }
  else if (patch_done == 0) {
    lVar7 = syscall(0xb2);
    iVar6 = fprintf(pFVar1,"[%s-D] %04d cur_index=%d%s","gocserial",(int)lVar7,DAT_0047f438,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(&local_200,0,0x200);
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
      ptVar8 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = tStack_228.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %scur_index=%d",local_218,_Var3 / 1000,
               (int)lVar7,(int)lVar9,"goc  :",DAT_0047f438);
      (*func_printf_file)(&local_200);
    }
    pFVar2 = _stderr;
    pFVar1 = _stdout;
    if (DAT_0047f438 == -1) {
      FUN_001de424(0x1001,0,0);
    }
    else if (DAT_0047f438 == -4) {
      FUN_001de424(0x1001,0,0);
    }
    else if (DAT_0047f438 == -3) {
      FUN_001de424(0xc03,0,0);
    }
    else if (DAT_0047f438 == -2) {
      lVar7 = syscall(0xb2);
      iVar6 = driver_get_baudrate();
      iVar6 = fprintf(pFVar1,"[%s-D] %04d set baudrate to %d%s","gocserial",(int)lVar7,iVar6,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(&local_200,0,0x200);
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
        ptVar8 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        iVar6 = driver_get_baudrate();
        snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %sset baudrate to %d",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",iVar6);
        (*func_printf_file)(&local_200);
      }
      driver_get_baudrate();
      FUN_001ddc80();
      puVar10 = (undefined4 *)driver_CsrPmemAlloc(6);
      local_200 = 0x1fc4801;
      uStack_1fc._0_1_ = 0xb;
      driver_get_baudrate();
      uVar4 = FUN_001ddc80();
      uStack_1fc = CONCAT31(uStack_1fc._1_3_,uVar4);
      *puVar10 = local_200;
      *(uint *)((long)puVar10 + 1) = CONCAT13(uVar4,local_200._1_3_);
      CsrH4UartBytesSend(puVar10,5);
      driver_CsrPmemFree(puVar10);
      driver_get_baudrate();
      driver_change_baudrate();
    }
    else if (DAT_0047f438 < 0) {
      if (DAT_0047f438 == -5) {
        FUN_001de424(0x1009,0,0);
      }
      else {
        if (DAT_0047f438 != -6) {
          lVar7 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,"[%s-E] %04d patch error,unkown cur_index=%d%s","gocserial",
                          (int)lVar7,DAT_0047f438,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(&local_200,0,0x200);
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
            ptVar8 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %spatch error,unkown cur_index=%d",
                     local_218,tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",DAT_0047f438
                    );
            (*func_printf_file)(&local_200);
          }
                    /* WARNING: Subroutine does not return */
          exit(-4);
        }
        FUN_001de424(0xc14,0,0);
      }
    }
    else {
      bVar5 = FUN_001e07dc(DAT_0047f438,&local_200);
      if (bVar5 == 0) {
        DAT_0047f438 = -3;
        FUN_001de424(0xc03,0,0);
      }
      else {
        puVar11 = (undefined1 *)driver_CsrPmemAlloc((ulong)bVar5 + 2);
        *puVar11 = 0x1e;
        puVar11[1] = bVar5;
        memcpy(puVar11 + 2,(void *)CONCAT44(uStack_1fc,local_200),(ulong)bVar5);
        FUN_001de424(0xfffffc00,bVar5 + 2,puVar11);
        driver_CsrPmemFree(puVar11);
      }
    }
  }
  else {
    lVar7 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-E] %04d %s patch_done:%d\n%s","gocserial",(int)lVar7,"send_next_cmd"
                    ,patch_done,"");
    iVar6 = driver_get_log_level(iVar6);
    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(&local_200,0,0x200);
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
      ptVar8 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %s%s patch_done:%d\n",local_218,
               tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :","send_next_cmd",patch_done);
      (*func_printf_file)(&local_200);
    }
  }
  return;
}

