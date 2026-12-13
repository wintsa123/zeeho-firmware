// 功能：启动 auth_from_server。
// rea decompile_all
// name: start_auth_from_server
// address: 0x144f78
// body: available
// range: 0x144f78-0x148003 inclusive
// range: 0x148120-0x148faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x148000 to 0x151774 FUN_00151774 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 start_auth_from_server(undefined1 *param_1)

{
  bool bVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  FILE *pFVar12;
  undefined8 uVar13;
  size_t sVar14;
  timeval tStack_348;
  timeval local_338;
  undefined4 local_328;
  timeval local_320;
  ulong local_310;
  undefined8 uStack_308;
  char local_300 [16];
  ulong local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined4 local_2a0;
  char local_200 [512];
  
  pFVar2 = _stdout;
  lVar7 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d start i 190918....%s","gocpwd",(int)lVar7,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(local_200,0,0x200);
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
    local_2f0 = local_2f0 & 0xffffffff00000000;
    gettimeofday(&local_320,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&local_320.tv_sec);
    strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
    _Var3 = local_320.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sstart i 190918....",local_300,_Var3 / 1000,
             (int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(local_200);
  }
  driver_send_register(1);
  driver_get_customer_id();
  set_cusetom_id();
  pFVar2 = _stdout;
  if (param_1 == &DAT_0047f7f8) {
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d auth not thread%s","gocpwd",(int)lVar7,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(local_200,0,0x200);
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
      local_2f0 = local_2f0 & 0xffffffff00000000;
      gettimeofday(&local_320,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&local_320.tv_sec);
      strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = local_320.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sauth not thread",local_300,_Var3 / 1000,
               (int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_200);
    }
  }
  else {
    prctl(0xf,"start_auth_from_server");
  }
  pFVar12 = _stderr;
  pFVar2 = _stdout;
  if (g_custom_code == '\0') {
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar12,"[%s-E] %04d please input customer id%s","gocpwd",(int)lVar7,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      return 0;
    }
    if (func_printf_file == (code *)0x0) {
      return 0;
    }
    memset(local_200,0,0x200);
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
    local_2f0 = local_2f0 & 0xffffffff00000000;
    gettimeofday(&local_320,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&local_320.tv_sec);
    strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_200,0x1ff,"%s.%ld %04d %04d %splease input customer id",local_300,
             local_320.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(local_200);
    return 0;
  }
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
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d path:%s%s","gocpwd",(int)lVar7,(char *)&DAT_0047f620,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(local_200,0,0x200);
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
      local_2f0 = local_2f0 & 0xffffffff00000000;
      gettimeofday(&local_320,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&local_320.tv_sec);
      strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = local_320.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_200,0x1ff,"%s.%ld %04d %04d %spath:%s",local_300,_Var3 / 1000,(int)lVar7,
               (int)lVar9,"goc  :",(char *)&DAT_0047f620);
      (*func_printf_file)(local_200);
    }
  }
  FUN_0013c088(0);
  pFVar2 = _stdout;
  lVar7 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d auth get imei over%s","gocpwd",(int)lVar7,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(local_200,0,0x200);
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
    local_2f0 = local_2f0 & 0xffffffff00000000;
    gettimeofday(&local_320,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&local_320.tv_sec);
    strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
    _Var3 = local_320.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sauth get imei over",local_300,_Var3 / 1000,
             (int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(local_200);
  }
  iVar4 = find_auth_database_local();
  if (iVar4 == 1) {
    DAT_0047f61c = 1;
  }
  else if (iVar4 == -4) {
    pcVar11 = (char *)driver_get_customer_id();
    iVar4 = strcmp(pcVar11,"Seres_Qc6125_A10_Aosp");
    if ((iVar4 == 0) && (iVar4 = get_enc_pwdtype(), pFVar2 = _stdout, iVar4 == 0x3126)) {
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
      local_2f0 = 0;
      uStack_2e8 = 0;
      local_2e0 = 0;
      uStack_2d8 = 0;
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      lVar7 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d start second check%s","gocpwd",(int)lVar7,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
        local_320.tv_sec = 0;
        local_320.tv_usec = 0;
        local_310 = local_310 & 0xffffffff00000000;
        gettimeofday(&local_338,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&local_338.tv_sec);
        strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
        _Var3 = local_338.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sstart second check",(char *)&local_320,
                 _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
      while (pFVar2 = _stderr, local_300[0] == '\0') {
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
        local_2f0 = 0;
        uStack_2e8 = 0;
        local_2e0 = 0;
        uStack_2d8 = 0;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d no sn 8 ro x%s","gocpwd",(int)lVar7,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_320.tv_sec = 0;
          local_320.tv_usec = 0;
          local_310 = local_310 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_338.tv_sec);
          strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_338.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro x",(char *)&local_320,_Var3 / 1000
                   ,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        usleep(500000);
      }
      strcpy((char *)&DAT_0047f720,local_300);
      iVar4 = find_auth_database_local();
      pFVar2 = _stdout;
      if (iVar4 == 1) {
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-D] %04d %s","gocpwd",(int)lVar7,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_320.tv_sec = 0;
          local_320.tv_usec = 0;
          local_310 = local_310 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_338.tv_sec);
          strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_338.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %s",(char *)&local_320,_Var3 / 1000,(int)lVar7,
                   (int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        DAT_0047f61c = 1;
      }
      else {
        file_access_check();
        iVar4 = find_auth_database();
        pFVar2 = _stdout;
        if (iVar4 == 1) {
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-D] %04d exit read%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = local_310 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_338.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sexit read",(char *)&local_320,_Var3 / 1000,
                     (int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          DAT_0047f61c = 1;
          iVar4 = get_enc_pwdtype();
          if (iVar4 != 0xb6) {
            FUN_0011c804();
          }
          driver_send_register(0);
          pFVar2 = _stdout;
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-D] %04d second exit thread2%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = local_310 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %ssecond exit thread2",(char *)&local_320,
                     local_338.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          create_gocaec_auth_server();
          return 0;
        }
        FUN_0013c088(0);
        pFVar2 = _stdout;
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-D] %04d second auth get imei over%s","gocpwd",(int)lVar7,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_320.tv_sec = 0;
          local_320.tv_usec = 0;
          local_310 = local_310 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_338.tv_sec);
          strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_338.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %ssecond auth get imei over",(char *)&local_320
                   ,_Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
      }
    }
  }
  uVar10 = file_access_check();
  do {
    iVar4 = find_auth_database(uVar10);
    pFVar2 = _stdout;
    if (iVar4 == 1) {
      lVar7 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d exit read%s","gocpwd",(int)lVar7,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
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
        local_2f0 = local_2f0 & 0xffffffff00000000;
        gettimeofday(&local_320,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&local_320.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
        _Var3 = local_320.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sexit read",local_300,_Var3 / 1000,(int)lVar7,
                 (int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
      DAT_0047f61c = 1;
      iVar4 = get_enc_pwdtype();
      if (iVar4 != 0xb6) {
        FUN_0011c804();
      }
      driver_send_register(0);
      if (DAT_0047f4b8 != '\0') {
        unlink(&DAT_0047f4b8);
      }
      pFVar2 = _stdout;
      lVar7 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d exit thread1%s","gocpwd",(int)lVar7,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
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
        local_2f0 = local_2f0 & 0xffffffff00000000;
        gettimeofday(&local_320,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&local_320.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
        _Var3 = local_320.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sexit thread1",local_300,_Var3 / 1000,(int)lVar7
                 ,(int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
      create_gocaec_auth_server();
      return 0;
    }
    if (iVar4 == -4) {
      pcVar11 = (char *)driver_get_customer_id();
      iVar5 = strcmp(pcVar11,"Seres_Qc6125_A10_Aosp");
      if ((iVar5 == 0) && (iVar5 = get_enc_pwdtype(), pFVar2 = _stdout, iVar5 == 0x3126)) {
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
        local_2f0 = 0;
        uStack_2e8 = 0;
        local_2e0 = 0;
        uStack_2d8 = 0;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-D] %04d start second check1%s","gocpwd",(int)lVar7,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_320.tv_sec = 0;
          local_320.tv_usec = 0;
          local_310 = local_310 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_338.tv_sec);
          strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_338.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sstart second check1",(char *)&local_320,
                   _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        while (pFVar2 = _stderr, local_300[0] == '\0') {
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
          local_2f0 = 0;
          uStack_2e8 = 0;
          local_2e0 = 0;
          uStack_2d8 = 0;
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = 0;
          uStack_2b8 = 0;
          local_2b0 = 0;
          uStack_2a8 = 0;
          local_2a0 = 0;
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d no sn 8 ro x%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = local_310 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_338.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro x",(char *)&local_320,
                     _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          usleep(500000);
        }
        strcpy((char *)&DAT_0047f720,local_300);
        iVar4 = find_auth_database_local();
        pFVar2 = _stdout;
        if (iVar4 == 1) {
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-D] %04d second exit read%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = local_310 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_338.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %ssecond exit read",(char *)&local_320,
                     _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          DAT_0047f61c = 1;
          iVar4 = get_enc_pwdtype();
          if (iVar4 != 0xb6) {
            FUN_0011c804();
          }
          driver_send_register(0);
          if (DAT_0047f4b8 != '\0') {
            unlink(&DAT_0047f4b8);
          }
          pFVar2 = _stdout;
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-D] %04d second exit thread1%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = local_310 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %ssecond exit thread1",(char *)&local_320,
                     local_338.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          create_gocaec_auth_server();
          return 0;
        }
        file_access_check();
        iVar4 = find_auth_database();
        pFVar2 = _stdout;
        if (iVar4 == 1) {
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-D] %04d exit read%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = local_310 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_338.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sexit read",(char *)&local_320,_Var3 / 1000,
                     (int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          DAT_0047f61c = 1;
          iVar4 = get_enc_pwdtype();
          if (iVar4 != 0xb6) {
            FUN_0011c804();
          }
          driver_send_register(0);
          pFVar2 = _stdout;
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-D] %04d second exit thread2%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = local_310 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %ssecond exit thread2",(char *)&local_320,
                     local_338.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          create_gocaec_auth_server();
          return 0;
        }
        FUN_0013c088(0);
        pFVar2 = _stdout;
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d second auth get imei over 1%s","gocpwd",(int)lVar7,"\n")
        ;
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_320.tv_sec = 0;
          local_320.tv_usec = 0;
          local_310 = local_310 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_338.tv_sec);
          strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_338.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %ssecond auth get imei over 1",
                   (char *)&local_320,_Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
      }
    }
    pFVar2 = _stderr;
    if (iVar4 < 1) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-E] %04d not goodocom devices or not access,will register ret:%d%s"
                      ,"gocpwd",(int)lVar7,iVar4,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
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
        local_2f0 = local_2f0 & 0xffffffff00000000;
        gettimeofday(&local_320,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&local_320.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
        _Var3 = local_320.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,
                 "%s.%ld %04d %04d %snot goodocom devices or not access,will register ret:%d",
                 local_300,_Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",iVar4);
        (*func_printf_file)(local_200);
      }
      DAT_0047f61c = 0;
      iVar4 = get_enc_pwdtype();
      if (iVar4 != 0xb6) {
        memset(local_300,0,0xfa);
        pcVar11 = (char *)driver_get_goc_dir();
        sprintf(local_300,"%s/.goc_database",pcVar11);
        memset(local_200,0,0xfa);
        pcVar11 = (char *)driver_get_goc_dir();
        sprintf(local_200,"%s/imei",pcVar11);
        if (local_200[0] != '\0') {
          unlink(local_200);
        }
        FUN_0013c088(0);
      }
    }
    iVar4 = strcmp("LianYon_Linux_8821CS_ADaShi",&g_custom_code);
    uVar6 = 0;
    if (iVar4 == 0) {
      while( true ) {
        while( true ) {
          while (iVar4 = file_mntsd_access(uVar6), pFVar2 = _stderr, iVar4 != 1) {
            lVar7 = syscall(0xb2);
            iVar4 = fprintf(pFVar2,"[%s-E] %04d mnt sd not mount%s","gocpwd",(int)lVar7,"\n");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(local_200,0,0x200);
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
              local_2f0 = local_2f0 & 0xffffffff00000000;
              gettimeofday(&local_320,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&local_320.tv_sec);
              strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
              _Var3 = local_320.tv_usec;
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(local_200,0x1ff,"%s.%ld %04d %04d %smnt sd not mount",local_300,_Var3 / 1000,
                       (int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(local_200);
            }
            uVar6 = sleep(1);
          }
          iVar4 = access("/mnt/sd/goodocom_local_serialno.ini",0);
          pFVar12 = _stderr;
          pFVar2 = _stdout;
          if (iVar4 == 0) break;
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar12,"[%s-E] %04d goodocom_local_serialno.ini not access%s","gocpwd",
                          (int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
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
            local_2f0 = local_2f0 & 0xffffffff00000000;
            gettimeofday(&local_320,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_320.tv_sec);
            strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sgoodocom_local_serialno.ini not access",
                     local_300,_Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          pFVar12 = fopen("/mnt/sd/goodocom_local_serialno.ini","w");
          pFVar2 = _stderr;
          if (pFVar12 != (FILE *)0x0) {
            memset(local_300,0,0xfa);
            sprintf(local_300,"%s=%s",(char *)&DAT_0047f720,&DAT_0047f788);
            fputs(local_300,pFVar12);
            fflush(pFVar12);
            fclose(pFVar12);
            pFVar2 = _stdout;
            lVar7 = syscall(0xb2);
            iVar4 = fprintf(pFVar2,"[%s-D] %04d set GOCBT_AUTH_SN_INI suc%s","gocpwd",(int)lVar7,
                            "\n");
            iVar4 = driver_get_log_level(iVar4);
            if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(local_200,0,0x200);
              local_320.tv_sec = 0;
              local_320.tv_usec = 0;
              local_310 = local_310 & 0xffffffff00000000;
              gettimeofday(&local_338,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&local_338.tv_sec);
              strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
              _Var3 = local_338.tv_usec;
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sset GOCBT_AUTH_SN_INI suc",
                       (char *)&local_320,_Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(local_200);
            }
            goto LAB_00147358;
          }
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d create mnt sd ini fail%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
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
            local_2f0 = local_2f0 & 0xffffffff00000000;
            gettimeofday(&local_320,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_320.tv_sec);
            strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %screate mnt sd ini fail",local_300,
                     _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          uVar6 = sleep(1);
        }
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-D] %04d already set GOCBT_AUTH_SN_INI%s","gocpwd",(int)lVar7,
                        "\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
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
          local_2f0 = local_2f0 & 0xffffffff00000000;
          gettimeofday(&local_320,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_320.tv_sec);
          strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_320.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %salready set GOCBT_AUTH_SN_INI",local_300,
                   _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        iVar4 = read_file_size("/mnt/sd/goodocom_local_serialno.ini");
        if (iVar4 != 0) goto LAB_00147358;
        pFVar12 = fopen("/mnt/sd/goodocom_local_serialno.ini","w");
        pFVar2 = _stderr;
        if (pFVar12 != (FILE *)0x0) break;
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d create mnt sd ini fail 1%s","gocpwd",(int)lVar7,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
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
          local_2f0 = local_2f0 & 0xffffffff00000000;
          gettimeofday(&local_320,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_320.tv_sec);
          strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_320.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %screate mnt sd ini fail 1",local_300,
                   _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        uVar6 = sleep(1);
      }
      memset(local_300,0,0xfa);
      sprintf(local_300,"%s=%s",(char *)&DAT_0047f720,&DAT_0047f788);
      fputs(local_300,pFVar12);
      fflush(pFVar12);
      fclose(pFVar12);
      pFVar2 = _stdout;
      lVar7 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d set GOCBT_AUTH_SN_INI suc 1%s","gocpwd",(int)lVar7,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
        local_320.tv_sec = 0;
        local_320.tv_usec = 0;
        local_310 = local_310 & 0xffffffff00000000;
        gettimeofday(&local_338,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&local_338.tv_sec);
        strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
        _Var3 = local_338.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sset GOCBT_AUTH_SN_INI suc 1",(char *)&local_320
                 ,_Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
    }
LAB_00147358:
    iVar4 = start_usb_check(&g_custom_code,&DAT_0047f720,&DAT_0047f788);
    pFVar2 = _stderr;
    if (iVar4 == 1) {
      lVar7 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d exit usb read%s","gocpwd",(int)lVar7,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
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
        local_2f0 = local_2f0 & 0xffffffff00000000;
        gettimeofday(&local_320,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&local_320.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
        _Var3 = local_320.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sexit usb read",local_300,_Var3 / 1000,
                 (int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
      DAT_0047f61c = 1;
      iVar4 = get_enc_pwdtype();
      if (iVar4 != 0xb6) {
        FUN_0011c804();
      }
      driver_send_register(0);
      if (DAT_0047f4b8 != '\0') {
        unlink(&DAT_0047f4b8);
      }
      pFVar2 = _stdout;
      lVar7 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d exit thread2%s","gocpwd",(int)lVar7,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 2) {
        return 0;
      }
      if (func_printf_file == (code *)0x0) {
        return 0;
      }
      memset(local_200,0,0x200);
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
      local_2f0 = local_2f0 & 0xffffffff00000000;
      gettimeofday(&local_320,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&local_320.tv_sec);
      strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = local_320.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sexit thread2",local_300,_Var3 / 1000,(int)lVar7,
               (int)lVar9,"goc  :");
      (*func_printf_file)(local_200);
      return 0;
    }
    iVar4 = get_enc_pwdtype();
    pFVar2 = _stderr;
    if (iVar4 != 0xb6) {
      FUN_0011c804();
      iVar4 = start_usb_check(&g_custom_code,&DAT_0047f720,&DAT_0047f788);
      pFVar2 = _stderr;
      if (iVar4 == 1) {
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d exit usb read%s","gocpwd",(int)lVar7,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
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
          local_2f0 = local_2f0 & 0xffffffff00000000;
          gettimeofday(&local_320,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_320.tv_sec);
          strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_320.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sexit usb read",local_300,_Var3 / 1000,
                   (int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        DAT_0047f61c = 1;
        FUN_0011c804();
        driver_send_register(0);
        if (DAT_0047f4b8 == '\0') {
          return 0;
        }
        unlink(&DAT_0047f4b8);
        return 0;
      }
      if (DAT_0047f4b8 != '\0') {
        unlink(&DAT_0047f4b8);
      }
      while( true ) {
        iVar4 = FUN_001420c4(&g_custom_code,&DAT_0047f720,1);
        pFVar2 = _stdout;
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d u resault:%d%s","gocpwd",(int)lVar7,iVar4,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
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
          local_2f0 = local_2f0 & 0xffffffff00000000;
          gettimeofday(&local_320,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_320.tv_sec);
          strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_320.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %su resault:%d",local_300,_Var3 / 1000,
                   (int)lVar7,(int)lVar9,"goc  :",iVar4);
          (*func_printf_file)(local_200);
        }
        FUN_0011c37c(iVar4);
        pFVar2 = _stderr;
        if (0 < iVar4) break;
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d connect server err4%s","gocpwd",(int)lVar7,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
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
          local_2f0 = local_2f0 & 0xffffffff00000000;
          gettimeofday(&local_320,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&local_320.tv_sec);
          strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = local_320.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sconnect server err4",local_300,_Var3 / 1000,
                   (int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        iVar4 = start_usb_check(&g_custom_code,&DAT_0047f720,&DAT_0047f788);
        pFVar2 = _stderr;
        if (iVar4 == 1) {
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d update exit usb read%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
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
            local_2f0 = local_2f0 & 0xffffffff00000000;
            gettimeofday(&local_320,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_320.tv_sec);
            strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %supdate exit usb read",local_300,
                     _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          DAT_0047f61c = 1;
          FUN_0011c804();
          driver_send_register(0);
          if (DAT_0047f4b8 == '\0') {
            return 0;
          }
          unlink(&DAT_0047f4b8);
          return 0;
        }
        sleep(10);
      }
      if (iVar4 != 1) {
        if (iVar4 == 4) {
          memset(local_300,0,0xfa);
          pcVar11 = (char *)driver_get_goc_dir();
          sprintf(local_300,"%s/.goc_database",pcVar11);
          pFVar2 = _stderr;
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d not at total list%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = local_310 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_338.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %snot at total list",(char *)&local_320,
                     _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          DAT_0047f61c = 0;
          do {
            pFVar2 = _stderr;
            lVar7 = syscall(0xb2);
            iVar4 = fprintf(pFVar2,"[%s-E] %04d not at total list%s","gocpwd",(int)lVar7,"\n");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(local_200,0,0x200);
              local_320.tv_sec = 0;
              local_320.tv_usec = 0;
              local_310 = local_310 & 0xffffffff00000000;
              gettimeofday(&local_338,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&local_338.tv_sec);
              strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
              _Var3 = local_338.tv_usec;
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(local_200,0x1ff,"%s.%ld %04d %04d %snot at total list",(char *)&local_320,
                       _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(local_200);
            }
            driver_send_register(5);
            sleep(5);
          } while( true );
        }
        if (iVar4 == 6) {
          memset(local_300,0,0xfa);
          pcVar11 = (char *)driver_get_goc_dir();
          sprintf(local_300,"%s/.goc_database",pcVar11);
          pFVar2 = _stderr;
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d list use over%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = local_310 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %slist use over",(char *)&local_320,
                     local_338.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          DAT_0047f61c = 0;
          uVar13 = FUN_00151774(&stderr);
          return uVar13;
        }
        DAT_0047f61c = 0;
        FUN_0011de30();
        if (DAT_0047f4b8 != '\0') {
          unlink(&DAT_0047f4b8);
        }
        do {
          pFVar2 = _stderr;
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d update license err for 0:%s%s","gocpwd",(int)lVar7,
                          (char *)&DAT_0047f720,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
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
            local_2f0 = local_2f0 & 0xffffffff00000000;
            gettimeofday(&local_320,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_320.tv_sec);
            strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %supdate license err for 0:%s",local_300,
                     _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",(char *)&DAT_0047f720);
            (*func_printf_file)(local_200);
          }
          sleep(0x14);
        } while( true );
      }
      if (DAT_0047f4b8 != '\0') {
        unlink(&DAT_0047f4b8);
      }
      bVar1 = true;
      while( true ) {
        while( true ) {
          if (!bVar1) {
            DAT_0047f61c = 1;
            FUN_0011c804();
            if (DAT_0047f4b8 != '\0') {
              unlink(&DAT_0047f4b8);
            }
            pFVar2 = _stdout;
            lVar7 = syscall(0xb2);
            iVar4 = fprintf(pFVar2,"[%s-D] %04d over....%s","gocpwd",(int)lVar7,"\n");
            iVar4 = driver_get_log_level(iVar4);
            if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(local_200,0,0x200);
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
              local_2f0 = local_2f0 & 0xffffffff00000000;
              gettimeofday(&local_320,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&local_320.tv_sec);
              strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
              _Var3 = local_320.tv_usec;
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sover....",local_300,_Var3 / 1000,
                       (int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(local_200);
            }
            create_gocaec_auth_server();
            driver_send_register(0);
            return 0;
          }
          iVar4 = FUN_00143114(&g_custom_code,&DAT_0047f720,&DAT_0047f788);
          pFVar2 = _stdout;
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d l resault:%d%s","gocpwd",(int)lVar7,iVar4,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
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
            local_2f0 = local_2f0 & 0xffffffff00000000;
            gettimeofday(&local_320,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_320.tv_sec);
            strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sl resault:%d",local_300,_Var3 / 1000,
                     (int)lVar7,(int)lVar9,"goc  :",iVar4);
            (*func_printf_file)(local_200);
          }
          FUN_0011c37c(iVar4);
          pFVar2 = _stderr;
          if (0 < iVar4) break;
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d get license err%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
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
            local_2f0 = local_2f0 & 0xffffffff00000000;
            gettimeofday(&local_320,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_320.tv_sec);
            strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sget license err",local_300,_Var3 / 1000,
                     (int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          sleep(10);
        }
        if (((g_status_resault == '\0') || (g_license_sever == '\0')) ||
           (g_databse_id_sever == '\0')) {
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d current devices err1:%s,%s,%s%s","gocpwd",(int)lVar7,
                          &g_status_resault,&g_license_sever,&g_databse_id_sever,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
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
            local_2f0 = local_2f0 & 0xffffffff00000000;
            gettimeofday(&local_320,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_320.tv_sec);
            strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %scurrent devices err1:%s,%s,%s",local_300,
                     _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",&g_status_resault,&g_license_sever,
                     &g_databse_id_sever);
            (*func_printf_file)(local_200);
          }
          if (DAT_0047f4b8 != '\0') {
            unlink(&DAT_0047f4b8);
          }
          if (g_status_resault == '\0') {
            uVar10 = 0xffffffff;
          }
          else {
            uVar10 = strtol(&g_status_resault,(char **)0x0,10);
            uVar10 = uVar10 & 0xffffffff;
          }
          do {
            while (((int)uVar10 != -1 && ((int)uVar10 == 4))) {
              driver_send_register(2);
              sleep(10);
            }
            driver_send_register(4);
            sleep(10);
          } while( true );
        }
        if (g_status_resault == '2') {
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d current devices server err%s","gocpwd",(int)lVar7,"\n"
                         );
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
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
            local_2f0 = local_2f0 & 0xffffffff00000000;
            gettimeofday(&local_320,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_320.tv_sec);
            strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %scurrent devices server err",local_300,
                     _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          if (DAT_0047f4b8 != '\0') {
            unlink(&DAT_0047f4b8);
          }
          do {
            driver_send_register(2);
            pFVar2 = _stderr;
            lVar7 = syscall(0xb2);
            iVar4 = fprintf(pFVar2,"[%s-E] %04d bt auth err%s","gocpwd",(int)lVar7,"\n");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(local_200,0,0x200);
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
              local_2f0 = local_2f0 & 0xffffffff00000000;
              gettimeofday(&local_320,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&local_320.tv_sec);
              strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
              _Var3 = local_320.tv_usec;
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sbt auth err",local_300,_Var3 / 1000,
                       (int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(local_200);
            }
            sleep(10);
          } while( true );
        }
        local_320.tv_sec = 0;
        local_320.tv_usec = 0;
        local_310 = 0;
        uStack_308 = 0;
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
        local_2f0 = 0;
        uStack_2e8 = 0;
        local_2e0 = 0;
        generate_MD5_license(&DAT_0047f720,&DAT_0047f788,&g_custom_code,&local_320);
        for (iVar4 = 0; iVar4 < 0x10; iVar4 = iVar4 + 1) {
          sprintf(local_300 + (iVar4 << 1),"%02x",(ulong)(byte)local_300[(long)iVar4 + -0x20]);
        }
        sVar14 = strlen(&g_license_sever);
        iVar4 = memcmp(local_300,&g_license_sever,sVar14);
        pFVar2 = _stderr;
        if (iVar4 != 0) break;
        iVar4 = FUN_00143acc(&g_databse_id_sever,&g_custom_code,g_machine_id,&DAT_0047f788);
        FUN_0011c37c();
        pFVar2 = _stderr;
        if (iVar4 < 0) {
          lVar7 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d goc connect err%s","gocpwd",(int)lVar7,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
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
            local_2f0 = local_2f0 & 0xffffffff00000000;
            gettimeofday(&local_320,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_320.tv_sec);
            strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sgoc connect err",local_300,_Var3 / 1000,
                     (int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          sleep(5);
        }
        else {
          if (iVar4 == 0 || 1 < iVar4) {
            lVar7 = syscall(0xb2);
            iVar4 = fprintf(pFVar2,"[%s-E] %04d goc auth err%s","gocpwd",(int)lVar7,"\n");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(local_200,0,0x200);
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
              local_2f0 = local_2f0 & 0xffffffff00000000;
              gettimeofday(&local_320,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&local_320.tv_sec);
              strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
              _Var3 = local_320.tv_usec;
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sgoc auth err",local_300,_Var3 / 1000,
                       (int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(local_200);
            }
            driver_send_register(4);
            return 0;
          }
          sVar14 = strlen(&g_license_sever);
          save_server_database(&g_license_sever,sVar14 & 0xffffffff);
          bVar1 = false;
        }
      }
      lVar7 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d license err1 .%s","gocpwd",(int)lVar7,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
        local_338.tv_sec = 0;
        local_338.tv_usec = 0;
        local_328 = 0;
        gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_348.tv_sec);
        strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %slicense err1 .",(char *)&local_338,
                 tStack_348.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
      driver_send_register(2);
      return 0;
    }
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d not found licese ,re start after 1s%s","gocpwd",(int)lVar7,
                    "\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(local_200,0,0x200);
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
      local_2f0 = local_2f0 & 0xffffffff00000000;
      gettimeofday(&local_320,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&local_320.tv_sec);
      strftime(local_300,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = local_320.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_200,0x1ff,"%s.%ld %04d %04d %snot found licese ,re start after 1s",local_300,
               _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_200);
    }
    uVar6 = usleep(1000000);
    uVar10 = (ulong)uVar6;
  } while( true );
}

