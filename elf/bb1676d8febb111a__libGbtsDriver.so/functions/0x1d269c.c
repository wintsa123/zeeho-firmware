// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001d269c
// address: 0x1d269c
// body: available
// range: 0x1d269c-0x1d358f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d3570 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d269c(void)

{
  FILE *pFVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  ulong uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  undefined1 *puVar10;
  ushort *param4;
  undefined1 local_230;
  undefined1 local_22f;
  undefined1 local_22e;
  undefined1 local_22d;
  undefined1 local_22c;
  undefined1 local_22b;
  timeval tStack_228;
  char local_218 [24];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  
  pFVar2 = _stderr;
  pFVar1 = _stdout;
  if (DAT_004b9ce4 == 0) {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d %s patching:%d\n%s","GOC",(int)lVar7,"send_next_cmd",
                    (uint)DAT_004b9ce4,"");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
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
               (uint)DAT_004b9ce4);
      (*func_printf_file)(&local_200);
    }
  }
  else if (patch_done == 0) {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d cur_index=%d%s","GOC",(int)lVar7,DAT_0047f430,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
               (int)lVar7,(int)lVar9,"goc  :",DAT_0047f430);
      (*func_printf_file)(&local_200);
    }
    pFVar2 = _stderr;
    pFVar1 = _stdout;
    if (DAT_0047f430 == -0xc) {
      FUN_001d25bc(0xc03,0,0);
    }
    else if (DAT_0047f430 == -1) {
      FUN_001d25bc(0x1001,0,0);
    }
    else if (DAT_0047f430 == -10) {
      FUN_001d25bc(0x1001,0,0);
    }
    else if (DAT_0047f430 == -2) {
      lVar7 = syscall(0xb2);
      iVar5 = driver_get_baudrate();
      iVar5 = fprintf(pFVar1,"[%s-D] %04d set baudrate to %d%s","GOC",(int)lVar7,iVar5,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
        iVar5 = driver_get_baudrate();
        snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %sset baudrate to %d",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",iVar5);
        (*func_printf_file)(&local_200);
      }
      local_200 = local_200 & 0xffffffffffff0000;
      uVar6 = driver_get_baudrate();
      local_200._0_6_ = CONCAT42(uVar6,(undefined2)local_200);
      FUN_001d25bc(0xfffffc18,6,&local_200);
    }
    else if (DAT_0047f430 == -8) {
      FUN_001d25bc(0xc14,0,0);
    }
    else if (DAT_0047f430 == -0xd) {
      local_200 = 0xffffffffffffffff;
      uStack_1f8 = 0xffffffffffffffff;
      local_1f0 = 0x1ffed;
      FUN_001d25bc(0xffffffed,0x14,&local_200);
    }
    else if (DAT_0047f430 == -3) {
      FUN_001d25bc(0xfffffc2e,0,0);
    }
    else if (DAT_0047f430 == -5) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d sco config:%d,%d,%d,%d,%d%s","GOC",(int)lVar7,
                      (uint)DAT_0047f436,(uint)DAT_0047f435,(uint)DAT_004b9ce5,(uint)DAT_0047f434,
                      (uint)DAT_0047f437,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
        snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %ssco config:%d,%d,%d,%d,%d",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",(uint)DAT_0047f436,
                 (uint)DAT_0047f435,(uint)DAT_004b9ce5,(uint)DAT_0047f434,(uint)DAT_0047f437);
        (*func_printf_file)(&local_200);
      }
      uVar4 = local_200;
      local_200._0_2_ = CONCAT11(DAT_0047f435,DAT_0047f436);
      local_200._0_3_ = CONCAT12(DAT_004b9ce5,(undefined2)local_200);
      local_200._0_4_ = CONCAT13(DAT_0047f434,(undefined3)local_200);
      local_200._5_3_ = SUB83(uVar4,5);
      local_200._0_5_ = CONCAT14(DAT_0047f437,(undefined4)local_200);
      FUN_001d25bc(0xfffffc1c,5,&local_200);
    }
    else if (DAT_0047f430 == -4) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d i2s config:%d,%d,%d%s","GOC",(int)lVar7,(uint)DAT_0047f437
                      ,(uint)DAT_004b9ce6,(uint)DAT_0047f435,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
        snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %si2s config:%d,%d,%d",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",(uint)DAT_0047f437,
                 (uint)DAT_004b9ce6,(uint)DAT_0047f435);
        (*func_printf_file)(&local_200);
      }
      local_200._0_2_ = CONCAT11(DAT_0047f437,DAT_0047f436 == 3);
      local_200._0_3_ = CONCAT12(DAT_004b9ce6,(undefined2)local_200);
      local_200._0_4_ = CONCAT13(DAT_0047f435,(undefined3)local_200);
      FUN_001d25bc(0xfffffc6d,4,&local_200);
    }
    else if (DAT_0047f430 == -6) {
      local_200 = CONCAT53(local_200._3_5_,0x201);
      FUN_001d25bc(0xfffffc7e,3,&local_200);
    }
    else if (DAT_0047f430 == -9) {
      iVar5 = driver_get_module();
      if ((iVar5 == 0x8414) || (iVar5 = driver_get_module(), iVar5 == 0x8417)) {
        local_200 = CONCAT71(local_200._1_7_,5);
        FUN_001d25bc(0xfffffcf3,1,&local_200);
      }
      else {
        iVar5 = driver_get_module();
        if (iVar5 == 0x8418) {
          local_200 = CONCAT71(local_200._1_7_,9);
          FUN_001d25bc(0xfffffcf3,1,&local_200);
        }
        else {
          FUN_001d25bc(0xfffffcb9,0,0);
        }
      }
    }
    else if (DAT_0047f430 == -7) {
      puVar10 = (undefined1 *)GetMcuLocalBtAddr();
      pFVar1 = _stdout;
      local_230 = puVar10[5];
      local_22f = puVar10[4];
      local_22e = puVar10[3];
      local_22d = puVar10[2];
      local_22c = puVar10[1];
      local_22b = *puVar10;
      if (g_set_same_addr != '\0') {
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar1,"[%s-D] %04d set same addr%s","GOC",(int)lVar7,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
          snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %sset same addr",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(&local_200);
        }
        local_230 = 2;
        local_22f = 0xd;
        local_22e = 0x18;
        local_22d = 0xa1;
        local_22c = 0;
        local_22b = 0;
      }
      FUN_001d25bc(0xfffffc01,6,&local_230);
    }
    else if (DAT_0047f430 < 0) {
      if (DAT_0047f430 != -0xb) {
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-E] %04d patch error,unkown cur_index=%d\n%s","GOC",(int)lVar7,
                        DAT_0047f430,"");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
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
          snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %spatch error,unkown cur_index=%d\n",
                   local_218,tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",DAT_0047f430);
          (*func_printf_file)(&local_200);
        }
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      FUN_001d25bc(0x1009,0,0);
    }
    else {
      param4 = (ushort *)FUN_001d24cc();
      pFVar1 = _stderr;
      if (param4 == (ushort *)0x0) {
        DAT_0047f430 = -10;
        FUN_001d25bc(0x1001,0,0);
      }
      else {
        if (*param4 != 0xfc4c && *param4 != 0xfc4e) {
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar1,"[%s-E] %04d %p patch error,opcode:0x%04x\n%s","GOC",(int)lVar7,
                          param4,(uint)*param4,"");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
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
            snprintf((char *)&local_200,0x1ff,"%s.%ld %04d %04d %s%p patch error,opcode:0x%04x\n",
                     local_218,tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",param4,
                     (uint)*param4);
            (*func_printf_file)(&local_200);
          }
        }
        FUN_001d25bc(*param4,(char)param4[1],(long)param4 + 3);
      }
    }
  }
  else {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d %s patch_done:%d\n%s","GOC",(int)lVar7,"send_next_cmd",
                    patch_done,"");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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

