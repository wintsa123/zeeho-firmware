// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: transport_start_inter_auth_by_addr
// address: 0x14e2c0
// body: available
// range: 0x14e2c0-0x14fca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 transport_start_inter_auth_by_addr(int param_1)

{
  bool bVar1;
  FILE *pFVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  int iVar5;
  uint uVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  size_t sVar12;
  undefined4 uVar13;
  timeval tStack_348;
  timeval local_338;
  undefined4 local_328;
  timeval local_320;
  undefined8 local_310;
  undefined8 uStack_308;
  char local_300 [16];
  ulong local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  char local_200 [512];
  
  pFVar2 = _stdout;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d transport start i....%s","gocpwd",(int)lVar7,"\n");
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
    _Var4 = local_320.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_200,0x1ff,"%s.%ld %04d %04d %stransport start i....",local_300,_Var4 / 1000,
             (int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(local_200);
  }
  pFVar2 = _stderr;
  if (param_1 == 0xa1) {
    driver_send_register(1);
    driver_get_customer_id();
    set_cusetom_id();
    pFVar3 = _stderr;
    pFVar2 = _stdout;
    if (g_custom_code == '\0') {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d please input customer id%s","gocpwd",(int)lVar7,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if (iVar5 < 1) {
        uVar13 = 0;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar13 = 0;
      }
      else {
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
        uVar13 = 0;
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
        pFVar2 = _stdout;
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
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d default dir:%s%s","gocpwd",(int)lVar7,
                        (char *)&DAT_0047f620,"\n");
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
          _Var4 = local_320.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sdefault dir:%s",local_300,_Var4 / 1000,
                   (int)lVar7,(int)lVar9,"goc  :",(char *)&DAT_0047f620);
          (*func_printf_file)(local_200);
        }
      }
      else {
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d path:%s%s","gocpwd",(int)lVar7,(char *)&DAT_0047f620,
                        "\n");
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
          _Var4 = local_320.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %spath:%s",local_300,_Var4 / 1000,(int)lVar7,
                   (int)lVar9,"goc  :",(char *)&DAT_0047f620);
          (*func_printf_file)(local_200);
        }
      }
      FUN_0013c088(0);
      iVar5 = find_auth_database_local();
      if (iVar5 == 1) {
        DAT_0047f61c = 1;
      }
      file_access_check();
      uVar10 = find_auth_database();
      pFVar3 = _stderr;
      pFVar2 = _stdout;
      if ((int)uVar10 == 1) {
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d exit read%s","gocpwd",(int)lVar7,"\n");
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
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sexit read",local_300,local_320.tv_usec / 1000
                   ,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        DAT_0047f61c = 1;
        FUN_0011c804();
        driver_send_register(0);
        uVar13 = 0x1a;
      }
      else {
        if ((int)uVar10 < 1) {
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar3,"[%s-E] %04d not goodocom devices or not access,will register1%s",
                          "gocpwd",(int)lVar7,"\n");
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
            _Var4 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,
                     "%s.%ld %04d %04d %snot goodocom devices or not access,will register1",
                     local_300,_Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          memset(local_300,0,0xfa);
          pcVar11 = (char *)driver_get_goc_dir();
          sprintf(local_300,"%s/.goc_database",pcVar11);
          memset(local_200,0,0xfa);
          pcVar11 = (char *)driver_get_goc_dir();
          sprintf(local_200,"%s/%s",pcVar11,".serialno");
          DAT_0047f61c = 0;
          if (local_200[0] != '\0') {
            unlink(local_200);
          }
          uVar10 = FUN_0013c088(0);
        }
        while (iVar5 = FUN_0011c900(uVar10), pFVar2 = _stderr, iVar5 == 0) {
          if (DAT_00480c34 == 0) {
            lVar7 = syscall(0xb2);
            iVar5 = fprintf(pFVar2,"[%s-E] %04d ---->trans wait for intel connected%s","gocpwd",
                            (int)lVar7,"\n");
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
              _Var4 = local_320.tv_usec;
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(local_200,0x1ff,"%s.%ld %04d %04d %s---->trans wait for intel connected",
                       local_300,_Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(local_200);
            }
          }
          DAT_00480c34 = DAT_00480c34 + 2;
          if (0x1e < DAT_00480c34) {
            DAT_00480c34 = 0;
          }
          uVar6 = sleep(3);
          uVar10 = (ulong)uVar6;
        }
        while (iVar5 = FUN_001420c4(&g_custom_code,&DAT_0047f720,1), pFVar2 = _stderr, iVar5 < 1) {
          sleep(10);
        }
        if (iVar5 == 1) {
          bVar1 = true;
          while (bVar1) {
            iVar5 = FUN_00143114(&g_custom_code,&DAT_0047f720,&DAT_0047f788);
            pFVar2 = _stderr;
            if (iVar5 < 1) {
              lVar7 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-E] %04d get license err%s","gocpwd",(int)lVar7,"\n");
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
                _Var4 = local_320.tv_usec;
                lVar7 = syscall(0xb2);
                lVar9 = syscall(0xb2);
                snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sget license err",local_300,_Var4 / 1000
                         ,(int)lVar7,(int)lVar9,"goc  :");
                (*func_printf_file)(local_200);
              }
              sleep(10);
            }
            else {
              if (((g_status_resault == '\0') || (g_license_sever == '\0')) ||
                 (g_databse_id_sever == '\0')) {
                lVar7 = syscall(0xb2);
                iVar5 = fprintf(pFVar2,"[%s-E] %04d current devices err1%s","gocpwd",(int)lVar7,"\n"
                               );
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
                  _Var4 = local_320.tv_usec;
                  lVar7 = syscall(0xb2);
                  lVar9 = syscall(0xb2);
                  snprintf(local_200,0x1ff,"%s.%ld %04d %04d %scurrent devices err1",local_300,
                           _Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
                  (*func_printf_file)(local_200);
                }
                driver_send_register(4);
                return 0;
              }
              if (g_status_resault == '2') {
                lVar7 = syscall(0xb2);
                iVar5 = fprintf(pFVar2,"[%s-E] %04d current devices server err%s","gocpwd",
                                (int)lVar7,"\n");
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
                  _Var4 = local_320.tv_usec;
                  lVar7 = syscall(0xb2);
                  lVar9 = syscall(0xb2);
                  snprintf(local_200,0x1ff,"%s.%ld %04d %04d %scurrent devices server err",local_300
                           ,_Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
                  (*func_printf_file)(local_200);
                }
                driver_send_register(2);
                pFVar2 = _stderr;
                lVar7 = syscall(0xb2);
                iVar5 = fprintf(pFVar2,"[%s-E] %04d bt auth err%s","gocpwd",(int)lVar7,"\n");
                iVar5 = driver_get_log_level(iVar5);
                if (iVar5 < 1) {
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
                _Var4 = local_320.tv_usec;
                lVar7 = syscall(0xb2);
                lVar9 = syscall(0xb2);
                snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sbt auth err",local_300,_Var4 / 1000,
                         (int)lVar7,(int)lVar9,"goc  :");
                (*func_printf_file)(local_200);
                return 0;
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
              for (iVar5 = 0; iVar5 < 0x10; iVar5 = iVar5 + 1) {
                sprintf(local_300 + (iVar5 << 1),"%02x",(ulong)(byte)local_300[(long)iVar5 + -0x20])
                ;
              }
              sVar12 = strlen(&g_license_sever);
              iVar5 = memcmp(local_300,&g_license_sever,sVar12);
              pFVar2 = _stderr;
              if (iVar5 != 0) {
                lVar7 = syscall(0xb2);
                iVar5 = fprintf(pFVar2,"[%s-E] %04d auth license err1%s","gocpwd",(int)lVar7,"\n");
                iVar5 = driver_get_log_level(iVar5);
                if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
                  memset(local_200,0,0x200);
                  local_338.tv_sec = 0;
                  local_338.tv_usec = 0;
                  local_328 = 0;
                  gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
                  ptVar8 = localtime(&tStack_348.tv_sec);
                  strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar8);
                  lVar7 = syscall(0xb2);
                  lVar9 = syscall(0xb2);
                  snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sauth license err1",(char *)&local_338
                           ,tStack_348.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
                  (*func_printf_file)(local_200);
                }
                driver_send_register(2);
                return 0;
              }
              iVar5 = FUN_00143acc(&g_databse_id_sever,&g_custom_code,g_machine_id,&DAT_0047f788);
              pFVar2 = _stderr;
              if (iVar5 < 0) {
                lVar7 = syscall(0xb2);
                iVar5 = fprintf(pFVar2,"[%s-E] %04d goc connect err%s","gocpwd",(int)lVar7,"\n");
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
                  _Var4 = local_320.tv_usec;
                  lVar7 = syscall(0xb2);
                  lVar9 = syscall(0xb2);
                  snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sgoc connect err",local_300,
                           _Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
                  (*func_printf_file)(local_200);
                }
                sleep(5);
              }
              else {
                if (iVar5 == 0 || 1 < iVar5) {
                  lVar7 = syscall(0xb2);
                  iVar5 = fprintf(pFVar2,"[%s-E] %04d goc auth err%s","gocpwd",(int)lVar7,"\n");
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
                    _Var4 = local_320.tv_usec;
                    lVar7 = syscall(0xb2);
                    lVar9 = syscall(0xb2);
                    snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sgoc auth err",local_300,
                             _Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
                    (*func_printf_file)(local_200);
                  }
                  driver_send_register(4);
                  return 0;
                }
                sVar12 = strlen(&g_license_sever);
                save_server_database(&g_license_sever,sVar12 & 0xffffffff);
                bVar1 = false;
              }
            }
          }
          DAT_0047f61c = 1;
          FUN_0011c804();
          pFVar2 = _stdout;
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d over....%s","gocpwd",(int)lVar7,"\n");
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
            _Var4 = local_320.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sover....",local_300,_Var4 / 1000,(int)lVar7
                     ,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          driver_send_register(0);
          uVar13 = 0x1a;
        }
        else if (iVar5 == 4) {
          memset(local_300,0,0xfa);
          pcVar11 = (char *)driver_get_goc_dir();
          sprintf(local_300,"%s/.goc_database",pcVar11);
          pFVar2 = _stderr;
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-E] %04d not at total list%s","gocpwd",(int)lVar7,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_320.tv_sec = 0;
            local_320.tv_usec = 0;
            local_310 = (ulong)local_310._4_4_ << 0x20;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&local_338.tv_sec);
            strftime((char *)&local_320,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %snot at total list",(char *)&local_320,
                     local_338.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
          DAT_0047f61c = 0;
          uVar13 = 0;
        }
        else if (iVar5 == 6) {
          memset(local_300,0,0xfa);
          pcVar11 = (char *)driver_get_goc_dir();
          sprintf(local_300,"%s/.goc_database",pcVar11);
          pFVar2 = _stderr;
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-E] %04d list use over%s","gocpwd",(int)lVar7,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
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
          driver_send_register(5);
          uVar13 = 0;
        }
        else {
          DAT_0047f61c = 0;
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-E] %04d update license err for:%s%s","gocpwd",(int)lVar7,
                          (char *)&DAT_0047f720,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if (iVar5 < 1) {
            uVar13 = 0;
          }
          else if (func_printf_file == (code *)0x0) {
            uVar13 = 0;
          }
          else {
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
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %supdate license err for:%s",local_300,
                     local_320.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",(char *)&DAT_0047f720);
            (*func_printf_file)(local_200);
            uVar13 = 0;
          }
        }
      }
    }
  }
  else {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d err input%s","gocpwd",(int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      uVar13 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar13 = 0;
    }
    else {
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
      snprintf(local_200,0x1ff,"%s.%ld %04d %04d %serr input",local_300,local_320.tv_usec / 1000,
               (int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_200);
      uVar13 = 0;
    }
  }
  return uVar13;
}

