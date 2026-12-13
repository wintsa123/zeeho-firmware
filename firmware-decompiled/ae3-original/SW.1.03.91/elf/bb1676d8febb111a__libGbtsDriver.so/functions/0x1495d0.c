// 功能：更新 imei_one_step。
// rea decompile_all
// name: update_imei_one_step
// address: 0x1495d0
// body: available
// range: 0x1495d0-0x14a393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 update_imei_one_step(void)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  undefined8 uVar9;
  size_t sVar10;
  char *pcVar11;
  uint uVar12;
  timeval tStack_328;
  timeval local_318;
  undefined4 local_308;
  char local_300 [256];
  char acStack_200 [512];
  
  pFVar1 = _stdout;
  lVar6 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d start i 230427....%s","gocpwd",(int)lVar6,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
    ptVar7 = localtime(&local_318.tv_sec);
    strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = local_318.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstart i 230427....",local_300,_Var2 / 1000,
             (int)lVar6,(int)lVar8,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  driver_send_register(1);
  driver_get_customer_id();
  set_cusetom_id();
  param0 = _stderr;
  pFVar1 = _stdout;
  if (g_custom_code == '\0') {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(param0,"[%s-E] %04d please input customer id%s","gocpwd",(int)lVar6,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar9 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar9 = 0;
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
      ptVar7 = localtime(&local_318.tv_sec);
      strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %splease input customer id",local_300,
               local_318.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_200);
      uVar9 = 0;
    }
  }
  else {
    if ((char)DAT_0047f520 == '\0') {
      memset(&DAT_0047f520,0,0xfa);
      DAT_0047f520._0_1_ = '/';
      DAT_0047f520._1_1_ = 's';
      DAT_0047f520._2_1_ = 't';
      DAT_0047f520._3_1_ = 'o';
      DAT_0047f520._4_1_ = 'r';
      DAT_0047f520._5_1_ = 'a';
      DAT_0047f520._6_1_ = 'g';
      DAT_0047f520._7_1_ = 'e';
      DAT_0047f528._0_1_ = '/';
      DAT_0047f528._1_1_ = 'e';
      DAT_0047f528._2_1_ = 'm';
      DAT_0047f528._3_1_ = 'u';
      DAT_0047f528._4_1_ = 'l';
      DAT_0047f528._5_1_ = 'a';
      DAT_0047f528._6_1_ = 't';
      DAT_0047f528._7_1_ = 'e';
      DAT_0047f530._0_1_ = 'd';
      DAT_0047f530._1_1_ = '/';
      DAT_0047f530._2_1_ = '0';
      DAT_0047f530._3_1_ = '/';
      DAT_0047f530._4_1_ = '.';
      DAT_0047f530._5_1_ = 'g';
      DAT_0047f530._6_1_ = 'o';
      DAT_0047f530._7_1_ = 'c';
      DAT_0047f538._0_1_ = '_';
      DAT_0047f538._1_1_ = 'd';
      DAT_0047f538._2_1_ = 'a';
      DAT_0047f538._3_1_ = 't';
      DAT_0047f538._4_1_ = 'a';
      DAT_0047f538._5_1_ = 'b';
      DAT_0047f538._6_1_ = 'a';
      DAT_0047f538._7_1_ = 's';
      DAT_0047f540._0_1_ = 'e';
      DAT_0047f540._1_1_ = '\0';
      memset(&DAT_0047f620,0,0xfa);
      DAT_0047f620._0_1_ = '/';
      DAT_0047f620._1_1_ = 's';
      DAT_0047f620._2_1_ = 't';
      DAT_0047f620._3_1_ = 'o';
      DAT_0047f620._4_1_ = 'r';
      DAT_0047f620._5_1_ = 'a';
      DAT_0047f620._6_1_ = 'g';
      DAT_0047f620._7_1_ = 'e';
      DAT_0047f628._0_1_ = '/';
      DAT_0047f628._1_1_ = 'e';
      DAT_0047f628._2_1_ = 'm';
      DAT_0047f628._3_1_ = 'u';
      DAT_0047f628._4_1_ = 'l';
      DAT_0047f628._5_1_ = 'a';
      DAT_0047f628._6_1_ = 't';
      DAT_0047f628._7_1_ = 'e';
      DAT_0047f630._0_1_ = 'd';
      DAT_0047f630._1_1_ = '\0';
    }
    else {
      lVar6 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d path:%s%s","gocpwd",(int)lVar6,(char *)&DAT_0047f620,"\n")
      ;
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
        ptVar7 = localtime(&local_318.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = local_318.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spath:%s",local_300,_Var2 / 1000,(int)lVar6,
                 (int)lVar8,"goc  :",(char *)&DAT_0047f620);
        (*func_printf_file)(acStack_200);
      }
    }
    FUN_0013c088(0);
    file_access_check();
    iVar3 = find_auth_database();
    if (iVar3 == 1) {
      DAT_0047f61c = iVar3;
      sVar10 = strlen((char *)&DAT_0047f720);
      pFVar1 = _stdout;
      uVar12 = (uint)*(byte *)(sVar10 + 0x47f71f) + (*(byte *)(sVar10 + 0x47f71f) / 0x1e) * -0x1e;
      lVar6 = syscall(0xb2);
      iVar3 = get_day_of_month();
      iVar3 = fprintf(pFVar1,"[%s-D] %04d update %d,time:%d%s","gocpwd",(int)lVar6,iVar3,
                      uVar12 & 0xff,"\n");
      iVar3 = driver_get_log_level(iVar3);
      uVar12 = uVar12 & 0xff;
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
        ptVar7 = localtime(&local_318.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = local_318.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        iVar3 = get_day_of_month();
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %supdate %d,time:%d",local_300,_Var2 / 1000,
                 (int)lVar6,(int)lVar8,"goc  :",iVar3,uVar12);
        (*func_printf_file)(acStack_200);
      }
      uVar4 = get_day_of_month();
      if (uVar12 == uVar4) {
        sleep(600);
      }
      else {
        sleep(0x2a30);
      }
    }
    else if (iVar3 != -3) {
      DAT_0047f61c = 0;
      sleep(600);
    }
    while( true ) {
      iVar3 = FUN_001420c4(&g_custom_code,&DAT_0047f720,1);
      pFVar1 = _stdout;
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d u resault:%d%s","gocpwd",(int)lVar6,iVar3,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
        ptVar7 = localtime(&local_318.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = local_318.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %su resault:%d",local_300,_Var2 / 1000,
                 (int)lVar6,(int)lVar8,"goc  :",iVar3);
        (*func_printf_file)(acStack_200);
      }
      FUN_0011c37c(iVar3);
      pFVar1 = _stderr;
      if (0 < iVar3) break;
      lVar6 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d connect server err4%s","gocpwd",(int)lVar6,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
        ptVar7 = localtime(&local_318.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = local_318.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sconnect server err4",local_300,_Var2 / 1000,
                 (int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      sleep(10);
    }
    if (iVar3 != 1) {
      if (iVar3 == 4) {
        memset(local_300,0,0xfa);
        pcVar11 = (char *)driver_get_goc_dir();
        sprintf(local_300,"%s/.goc_database",pcVar11);
        pFVar1 = _stderr;
        lVar6 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d not at total list%s","gocpwd",(int)lVar6,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_318.tv_sec = 0;
          local_318.tv_usec = 0;
          local_308 = 0;
          gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_328.tv_sec);
          strftime((char *)&local_318,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot at total list",(char *)&local_318,
                   tStack_328.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
      else {
        if (iVar3 != 6) {
          DAT_0047f61c = 0;
          FUN_0011de30();
          do {
            pFVar1 = _stderr;
            lVar6 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-E] %04d update license err for 0:%s%s","gocpwd",(int)lVar6,
                            (char *)&DAT_0047f720,"\n");
            iVar3 = driver_get_log_level(iVar3);
            if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
              ptVar7 = localtime(&local_318.tv_sec);
              strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
              _Var2 = local_318.tv_usec;
              lVar6 = syscall(0xb2);
              lVar8 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %supdate license err for 0:%s",local_300,
                       _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :",(char *)&DAT_0047f720);
              (*func_printf_file)(acStack_200);
            }
            sleep(0x14);
          } while( true );
        }
        memset(local_300,0,0xfa);
        pcVar11 = (char *)driver_get_goc_dir();
        sprintf(local_300,"%s/.goc_database",pcVar11);
        pFVar1 = _stderr;
        lVar6 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d list use over%s","gocpwd",(int)lVar6,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_318.tv_sec = 0;
          local_318.tv_usec = 0;
          local_308 = 0;
          gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_328.tv_sec);
          strftime((char *)&local_318,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %slist use over",(char *)&local_318,
                   tStack_328.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        DAT_0047f61c = 0;
        save_err_server_database();
      }
    }
    pFVar1 = _stdout;
    DAT_0047f61c = 1;
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d over....%s","gocpwd",(int)lVar6,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
      ptVar7 = localtime(&local_318.tv_sec);
      strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
      _Var2 = local_318.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sover....",local_300,_Var2 / 1000,(int)lVar6,
               (int)lVar8,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    driver_send_register(0);
    uVar9 = 0x8798;
  }
  return uVar9;
}

