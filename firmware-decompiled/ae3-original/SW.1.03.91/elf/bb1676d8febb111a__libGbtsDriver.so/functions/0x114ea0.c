// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: pwd_mcu_513b_pwd5
// address: 0x114ea0
// body: available
// range: 0x114ea0-0x115cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pwd_mcu_513b_pwd5(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  tm *ptVar11;
  long lVar12;
  undefined4 uVar13;
  timeval tStack_328;
  char local_318 [24];
  char acStack_300 [512];
  char local_100 [10];
  char local_f6;
  
  iVar7 = 0;
  iVar6 = -1;
LAB_00114ec4:
  pFVar1 = _stdout;
  lVar9 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d start aaa.....:%d,%s,fd:%d xx%s","gocpwd",(int)lVar9,iVar7,
                  "May  8 2026",iVar6,"\n");
  uVar10 = driver_get_log_level(iVar4);
  if ((1 < (int)uVar10) && (uVar10 = 0, func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar11 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
    _Var2 = tStack_328.tv_usec;
    lVar9 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sstart aaa.....:%d,%s,fd:%d xx",local_318,
             _Var2 / 1000,(int)lVar9,(int)lVar12,"goc  :",iVar7,"May  8 2026",iVar6);
    uVar10 = (*func_printf_file)(acStack_300);
  }
  if (0 < iVar6) {
    uVar5 = close(iVar6);
    uVar10 = (ulong)uVar5;
  }
  uVar5 = get_enc_pwdtype(uVar10);
  pFVar1 = _stderr;
  lVar9 = syscall(0xb2);
  iVar6 = fprintf(pFVar1,"[%s-E] %04d pwd_type:0x%x all_step_fail_times:%d\n%s","gocpwd",(int)lVar9,
                  uVar5,iVar7,"");
  iVar6 = driver_get_log_level(iVar6);
  if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar11 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
    _Var2 = tStack_328.tv_usec;
    lVar9 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %spwd_type:0x%x all_step_fail_times:%d\n",local_318
             ,_Var2 / 1000,(int)lVar9,(int)lVar12,"goc  :",uVar5,iVar7);
    (*func_printf_file)(acStack_300);
  }
  if (((uVar5 & 0xfff) != 0) && (4 < iVar7)) {
    return 0xfffffff6;
  }
  iVar7 = iVar7 + 1;
  iVar6 = FUN_0011396c();
  pFVar1 = _stderr;
  if (iVar6 < 0) {
    lVar9 = syscall(0xb2);
    iVar7 = fprintf(pFVar1,"[%s-E] %04d open serial error\n%s","gocpwd",(int)lVar9,"");
    iVar7 = driver_get_log_level(iVar7);
    if (iVar7 < 1) {
      uVar13 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar13 = 0xffffffff;
    }
    else {
      memset(acStack_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar11 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
      lVar9 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sopen serial error\n",local_318,
               tStack_328.tv_usec / 1000,(int)lVar9,(int)lVar12,"goc  :");
      (*func_printf_file)(acStack_300);
      uVar13 = 0xffffffff;
    }
  }
  else {
    if ((uVar5 & 0xfff) == 0) {
      close(iVar6);
      iVar6 = usleep(200000);
      iVar6 = FUN_0011396c(iVar6);
      pFVar1 = _stderr;
      if (iVar6 < 0) {
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar1,"[%s-E] %04d open serial error\n%s","gocpwd",(int)lVar9,"");
        iVar7 = driver_get_log_level(iVar7);
        if (iVar7 < 1) {
          return 0xffffffff;
        }
        if (func_printf_file == (code *)0x0) {
          return 0xffffffff;
        }
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
        lVar9 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sopen serial error\n",local_318,
                 tStack_328.tv_usec / 1000,(int)lVar9,(int)lVar12,"goc  :");
        (*func_printf_file)(acStack_300);
        return 0xffffffff;
      }
    }
    FUN_00113918();
    do {
      iVar4 = 0;
      do {
        pFVar1 = _stderr;
        iVar4 = iVar4 + 1;
        if (3 < iVar4) {
          lVar9 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-E] %04d read too more times 1%s","gocpwd",(int)lVar9,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar11 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
            _Var2 = tStack_328.tv_usec;
            lVar9 = syscall(0xb2);
            lVar12 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sread too more times 1",local_318,
                     _Var2 / 1000,(int)lVar9,(int)lVar12,"goc  :");
            (*func_printf_file)(acStack_300);
          }
          goto LAB_00114ec4;
        }
        write(iVar6,&DAT_0047e9a8,8);
        iVar8 = FUN_00113f60(iVar6,local_100,7);
      } while (iVar8 != 7);
      iVar4 = memcmp(local_100,&DAT_0031f540,7);
    } while (iVar4 != 0);
    usleep(200000);
    pFVar1 = _stderr;
    lVar9 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d ldo down over%s","gocpwd",(int)lVar9,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar11 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
      _Var2 = tStack_328.tv_usec;
      lVar9 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sldo down over",local_318,_Var2 / 1000,
               (int)lVar9,(int)lVar12,"goc  :");
      (*func_printf_file)(acStack_300);
    }
    do {
      do {
        iVar4 = 0;
        do {
          pFVar1 = _stderr;
          iVar4 = iVar4 + 1;
          if (3 < iVar4) {
            lVar9 = syscall(0xb2);
            iVar4 = fprintf(pFVar1,"[%s-E] %04d read too more times 2%s","gocpwd",(int)lVar9,"\n");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(acStack_300,0,0x200);
              local_318[0] = '\0';
              local_318[1] = '\0';
              local_318[2] = '\0';
              local_318[3] = '\0';
              local_318[4] = '\0';
              local_318[5] = '\0';
              local_318[6] = '\0';
              local_318[7] = '\0';
              local_318[8] = '\0';
              local_318[9] = '\0';
              local_318[10] = '\0';
              local_318[0xb] = '\0';
              local_318[0xc] = '\0';
              local_318[0xd] = '\0';
              local_318[0xe] = '\0';
              local_318[0xf] = '\0';
              local_318[0x10] = '\0';
              local_318[0x11] = '\0';
              local_318[0x12] = '\0';
              local_318[0x13] = '\0';
              gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
              ptVar11 = localtime(&tStack_328.tv_sec);
              strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
              _Var2 = tStack_328.tv_usec;
              lVar9 = syscall(0xb2);
              lVar12 = syscall(0xb2);
              snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sread too more times 2",local_318,
                       _Var2 / 1000,(int)lVar9,(int)lVar12,"goc  :");
              (*func_printf_file)(acStack_300);
            }
            goto LAB_00114ec4;
          }
          write(iVar6,&DAT_0047e9b8,8);
          iVar8 = FUN_00113f60(iVar6,local_100,0xc);
        } while (iVar8 != 0xc);
        iVar4 = memcmp(local_100,&DAT_0031f548,6);
      } while (iVar4 != 0);
      cVar3 = '\0';
      for (iVar4 = 0; iVar4 < 10; iVar4 = iVar4 + 1) {
        cVar3 = cVar3 + local_100[iVar4];
      }
    } while (cVar3 != local_f6);
    DAT_0047e9ca._3_1_ = local_100[9];
    DAT_0047e9ca._0_3_ = CONCAT12(0xf2,local_100._6_2_);
    do {
      iVar4 = 0;
      do {
        pFVar1 = _stderr;
        iVar4 = iVar4 + 1;
        if (3 < iVar4) {
          lVar9 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-E] %04d read too more times 3%s","gocpwd",(int)lVar9,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar11 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
            _Var2 = tStack_328.tv_usec;
            lVar9 = syscall(0xb2);
            lVar12 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sread too more times 3",local_318,
                     _Var2 / 1000,(int)lVar9,(int)lVar12,"goc  :");
            (*func_printf_file)(acStack_300);
          }
          goto LAB_00114ec4;
        }
        write(iVar6,&DAT_0047e998,0xc);
        iVar8 = FUN_00113f60(iVar6,local_100,0xb);
      } while (iVar8 != 0xb);
      iVar4 = memcmp(local_100,&DAT_0031f550,6);
    } while ((iVar4 != 0) || (cVar3 = check_enc(local_100), cVar3 == '\0'));
    DAT_0047e9c0 = 0xfabb;
    do {
      iVar4 = 0;
      do {
        pFVar1 = _stderr;
        iVar4 = iVar4 + 1;
        if (3 < iVar4) {
          lVar9 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-E] %04d read too more times 4%s","gocpwd",(int)lVar9,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar11 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
            _Var2 = tStack_328.tv_usec;
            lVar9 = syscall(0xb2);
            lVar12 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sread too more times 4",local_318,
                     _Var2 / 1000,(int)lVar9,(int)lVar12,"goc  :");
            (*func_printf_file)(acStack_300);
          }
          goto LAB_00114ec4;
        }
        write(iVar6,&DAT_0047e9b0,8);
        iVar8 = FUN_00113f60(iVar6,local_100,7);
      } while (iVar8 != 7);
      iVar4 = memcmp(local_100,&DAT_0031f558,7);
      pFVar1 = _stderr;
    } while (iVar4 != 0);
    lVar9 = syscall(0xb2);
    iVar7 = fprintf(pFVar1,"[%s-E] %04d ldo up%s","gocpwd",(int)lVar9,"\n");
    iVar7 = driver_get_log_level(iVar7);
    if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
      memset(acStack_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar11 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar11);
      lVar9 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sldo up",local_318,tStack_328.tv_usec / 1000,
               (int)lVar9,(int)lVar12,"goc  :");
      (*func_printf_file)(acStack_300);
    }
    close(iVar6);
    usleep(200000);
    uVar13 = 0;
  }
  return uVar13;
}

