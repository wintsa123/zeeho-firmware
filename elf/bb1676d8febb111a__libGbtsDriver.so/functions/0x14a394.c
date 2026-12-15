// 功能：启动 auth_from_server_supper。
// rea decompile_all
// name: start_auth_from_server_supper
// address: 0x14a394
// body: available
// range: 0x14a394-0x14b003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14b000 to 0x151764 FUN_00151764 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 start_auth_from_server_supper(void)

{
  bool bVar1;
  FILE *pFVar2;
  FILE *param0;
  __suseconds_t _Var3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  char *pcVar11;
  undefined8 uVar12;
  size_t sVar13;
  timeval tStack_3b0;
  timeval local_3a0;
  undefined4 local_390;
  utsname local_388;
  byte abStack_200 [512];
  
  pFVar2 = _stdout;
  lVar8 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d supper start i 191204....%s","gocpwd",(int)lVar8,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(abStack_200,0,0x200);
    local_388.sysname[0] = '\0';
    local_388.sysname[1] = '\0';
    local_388.sysname[2] = '\0';
    local_388.sysname[3] = '\0';
    local_388.sysname[4] = '\0';
    local_388.sysname[5] = '\0';
    local_388.sysname[6] = '\0';
    local_388.sysname[7] = '\0';
    local_388.sysname[8] = '\0';
    local_388.sysname[9] = '\0';
    local_388.sysname[10] = '\0';
    local_388.sysname[0xb] = '\0';
    local_388.sysname[0xc] = '\0';
    local_388.sysname[0xd] = '\0';
    local_388.sysname[0xe] = '\0';
    local_388.sysname[0xf] = '\0';
    local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
    gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
    ptVar9 = localtime(&local_3a0.tv_sec);
    strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
    _Var3 = local_3a0.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %ssupper start i 191204....",
             local_388.sysname,_Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
    (*func_printf_file)(abStack_200);
  }
  prctl(0xf,"start_auth_from_server_supper");
  driver_send_register(1);
  driver_get_customer_id();
  set_cusetom_id();
  param0 = _stderr;
  pFVar2 = _stdout;
  if (g_custom_code == '\0') {
    lVar8 = syscall(0xb2);
    iVar4 = fprintf(param0,"[%s-E] %04d please input customer id%s","gocpwd",(int)lVar8,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(abStack_200,0,0x200);
      local_388.sysname[0] = '\0';
      local_388.sysname[1] = '\0';
      local_388.sysname[2] = '\0';
      local_388.sysname[3] = '\0';
      local_388.sysname[4] = '\0';
      local_388.sysname[5] = '\0';
      local_388.sysname[6] = '\0';
      local_388.sysname[7] = '\0';
      local_388.sysname[8] = '\0';
      local_388.sysname[9] = '\0';
      local_388.sysname[10] = '\0';
      local_388.sysname[0xb] = '\0';
      local_388.sysname[0xc] = '\0';
      local_388.sysname[0xd] = '\0';
      local_388.sysname[0xe] = '\0';
      local_388.sysname[0xf] = '\0';
      local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
      gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&local_3a0.tv_sec);
      strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %splease input customer id",
               local_388.sysname,local_3a0.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(abStack_200);
    }
    DAT_0047f61c = 0;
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
    lVar8 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d default dir:%s%s","gocpwd",(int)lVar8,(char *)&DAT_0047f620,
                    "\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(abStack_200,0,0x200);
      local_388.sysname[0] = '\0';
      local_388.sysname[1] = '\0';
      local_388.sysname[2] = '\0';
      local_388.sysname[3] = '\0';
      local_388.sysname[4] = '\0';
      local_388.sysname[5] = '\0';
      local_388.sysname[6] = '\0';
      local_388.sysname[7] = '\0';
      local_388.sysname[8] = '\0';
      local_388.sysname[9] = '\0';
      local_388.sysname[10] = '\0';
      local_388.sysname[0xb] = '\0';
      local_388.sysname[0xc] = '\0';
      local_388.sysname[0xd] = '\0';
      local_388.sysname[0xe] = '\0';
      local_388.sysname[0xf] = '\0';
      local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
      gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&local_3a0.tv_sec);
      strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
      _Var3 = local_3a0.tv_usec;
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %sdefault dir:%s",local_388.sysname,
               _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :",(char *)&DAT_0047f620);
      (*func_printf_file)(abStack_200);
    }
  }
  else {
    lVar8 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d path:%s%s","gocpwd",(int)lVar8,(char *)&DAT_0047f620,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(abStack_200,0,0x200);
      local_388.sysname[0] = '\0';
      local_388.sysname[1] = '\0';
      local_388.sysname[2] = '\0';
      local_388.sysname[3] = '\0';
      local_388.sysname[4] = '\0';
      local_388.sysname[5] = '\0';
      local_388.sysname[6] = '\0';
      local_388.sysname[7] = '\0';
      local_388.sysname[8] = '\0';
      local_388.sysname[9] = '\0';
      local_388.sysname[10] = '\0';
      local_388.sysname[0xb] = '\0';
      local_388.sysname[0xc] = '\0';
      local_388.sysname[0xd] = '\0';
      local_388.sysname[0xe] = '\0';
      local_388.sysname[0xf] = '\0';
      local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
      gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&local_3a0.tv_sec);
      strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
      _Var3 = local_3a0.tv_usec;
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %spath:%s",local_388.sysname,_Var3 / 1000
               ,(int)lVar8,(int)lVar10,"goc  :",(char *)&DAT_0047f620);
      (*func_printf_file)(abStack_200);
    }
  }
  iVar4 = getSuperMode();
  if (iVar4 == 0xfcde) {
    DAT_0047f61c = 1;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8701) {
    pcVar11 = (char *)driver_get_customer_id();
    iVar4 = strcmp(pcVar11,"HENGCHEN_RK3226_Android9");
    if (iVar4 == 0) {
      while( true ) {
        local_388.sysname[0] = '\0';
        local_388.sysname[1] = '\0';
        local_388.sysname[2] = '\0';
        local_388.sysname[3] = '\0';
        local_388.sysname[4] = '\0';
        local_388.sysname[5] = '\0';
        local_388.sysname[6] = '\0';
        local_388.sysname[7] = '\0';
        local_388.sysname[8] = '\0';
        local_388.sysname[9] = '\0';
        local_388.sysname[10] = '\0';
        local_388.sysname[0xb] = '\0';
        local_388.sysname[0xc] = '\0';
        local_388.sysname[0xd] = '\0';
        local_388.sysname[0xe] = '\0';
        local_388.sysname[0xf] = '\0';
        local_388.sysname[0x10] = '\0';
        local_388.sysname[0x11] = '\0';
        local_388.sysname[0x12] = '\0';
        local_388.sysname[0x13] = '\0';
        local_388.sysname[0x14] = '\0';
        local_388.sysname[0x15] = '\0';
        local_388.sysname[0x16] = '\0';
        local_388.sysname[0x17] = '\0';
        local_388.sysname[0x18] = '\0';
        local_388.sysname[0x19] = '\0';
        local_388.sysname[0x1a] = '\0';
        local_388.sysname[0x1b] = '\0';
        local_388.sysname[0x1c] = '\0';
        local_388.sysname[0x1d] = '\0';
        local_388.sysname[0x1e] = '\0';
        local_388.sysname[0x1f] = '\0';
        local_388.sysname[0x20] = '\0';
        local_388.sysname[0x21] = '\0';
        local_388.sysname[0x22] = '\0';
        local_388.sysname[0x23] = '\0';
        local_388.sysname[0x24] = '\0';
        local_388.sysname[0x25] = '\0';
        local_388.sysname[0x26] = '\0';
        local_388.sysname[0x27] = '\0';
        local_388.sysname[0x28] = '\0';
        local_388.sysname[0x29] = '\0';
        local_388.sysname[0x2a] = '\0';
        local_388.sysname[0x2b] = '\0';
        local_388.sysname[0x2c] = '\0';
        local_388.sysname[0x2d] = '\0';
        local_388.sysname[0x2e] = '\0';
        local_388.sysname[0x2f] = '\0';
        local_388.sysname[0x30] = '\0';
        local_388.sysname[0x31] = '\0';
        local_388.sysname[0x32] = '\0';
        local_388.sysname[0x33] = '\0';
        local_388.sysname[0x34] = '\0';
        local_388.sysname[0x35] = '\0';
        local_388.sysname[0x36] = '\0';
        local_388.sysname[0x37] = '\0';
        local_388.sysname[0x38] = '\0';
        local_388.sysname[0x39] = '\0';
        local_388.sysname[0x3a] = '\0';
        local_388.sysname[0x3b] = '\0';
        local_388.sysname[0x3c] = '\0';
        local_388.sysname[0x3d] = '\0';
        local_388.sysname[0x3e] = '\0';
        local_388.sysname[0x3f] = '\0';
        local_388.sysname[0x40] = '\0';
        local_388.nodename[0] = '\0';
        local_388.nodename[1] = '\0';
        local_388.nodename[2] = '\0';
        local_388.nodename[3] = '\0';
        local_388.nodename[4] = '\0';
        local_388.nodename[5] = '\0';
        local_388.nodename[6] = '\0';
        local_388.nodename[7] = '\0';
        local_388.nodename[8] = '\0';
        local_388.nodename[9] = '\0';
        local_388.nodename[10] = '\0';
        local_388.nodename[0xb] = '\0';
        local_388.nodename[0xc] = '\0';
        local_388.nodename[0xd] = '\0';
        local_388.nodename[0xe] = '\0';
        local_388.nodename[0xf] = '\0';
        local_388.nodename[0x10] = '\0';
        local_388.nodename[0x11] = '\0';
        local_388.nodename[0x12] = '\0';
        local_388.nodename[0x13] = '\0';
        local_388.nodename[0x14] = '\0';
        local_388.nodename[0x15] = '\0';
        local_388.nodename[0x16] = '\0';
        local_388.nodename[0x17] = '\0';
        local_388.nodename[0x18] = '\0';
        local_388.nodename[0x19] = '\0';
        local_388.nodename[0x1a] = '\0';
        local_388.nodename[0x1b] = '\0';
        local_388.nodename[0x1c] = '\0';
        local_388.nodename[0x1d] = '\0';
        local_388.nodename[0x1e] = '\0';
        local_388.nodename[0x1f] = '\0';
        local_388.nodename[0x20] = '\0';
        local_388.nodename[0x21] = '\0';
        local_388.nodename[0x22] = '\0';
        iVar4 = FUN_0011ba9c(&local_388);
        if ((iVar4 == 0) &&
           (pcVar11 = strstr(local_388.sysname,"rk30board"), pcVar11 != (char *)0x0)) break;
        pFVar2 = _stderr;
        DAT_0047f61c = 0;
        lVar8 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d unkown hardware:%s%s","gocpwd",(int)lVar8,
                        local_388.sysname,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(abStack_200,0,0x200);
          local_3a0.tv_sec = 0;
          local_3a0.tv_usec = 0;
          local_390 = 0;
          gettimeofday(&tStack_3b0,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&tStack_3b0.tv_sec);
          strftime((char *)&local_3a0,0x14,"%Y-%m-%d %T",ptVar9);
          _Var3 = tStack_3b0.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %sunkown hardware:%s",
                   (char *)&local_3a0,_Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :",local_388.sysname
                  );
          (*func_printf_file)(abStack_200);
        }
        usleep(100000);
      }
      while (iVar4 = FUN_0011baa4(pcVar11), pFVar2 = _stderr, iVar4 != 0x1c) {
        DAT_0047f61c = 0;
        lVar8 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d unkown ndk%s","gocpwd",(int)lVar8,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(abStack_200,0,0x200);
          local_388.sysname[0] = '\0';
          local_388.sysname[1] = '\0';
          local_388.sysname[2] = '\0';
          local_388.sysname[3] = '\0';
          local_388.sysname[4] = '\0';
          local_388.sysname[5] = '\0';
          local_388.sysname[6] = '\0';
          local_388.sysname[7] = '\0';
          local_388.sysname[8] = '\0';
          local_388.sysname[9] = '\0';
          local_388.sysname[10] = '\0';
          local_388.sysname[0xb] = '\0';
          local_388.sysname[0xc] = '\0';
          local_388.sysname[0xd] = '\0';
          local_388.sysname[0xe] = '\0';
          local_388.sysname[0xf] = '\0';
          local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
          gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&local_3a0.tv_sec);
          strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
          _Var3 = local_3a0.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %sunkown ndk",local_388.sysname,
                   _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(abStack_200);
        }
        uVar5 = usleep(100000);
        pcVar11 = (char *)(ulong)uVar5;
      }
      DAT_0047f61c = 1;
      iVar4 = uname(&local_388);
      pFVar2 = _stderr;
      if (iVar4 != 0) {
        DAT_0047f61c = 0;
        lVar8 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d uname fail%s","gocpwd",(int)lVar8,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 1) {
          return 0;
        }
        if (func_printf_file == (code *)0x0) {
          return 0;
        }
        memset(abStack_200,0,0x200);
        local_3a0.tv_sec = 0;
        local_3a0.tv_usec = 0;
        local_390 = 0;
        gettimeofday(&tStack_3b0,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&tStack_3b0.tv_sec);
        strftime((char *)&local_3a0,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %suname fail",(char *)&local_3a0,
                 tStack_3b0.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(abStack_200);
        return 0;
      }
      pcVar11 = strstr(local_388.release,"4.4");
      pFVar2 = _stderr;
      if (pcVar11 == (char *)0x0) {
        DAT_0047f61c = 0;
        lVar8 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d unkown version:%s%s","gocpwd",(int)lVar8,
                        local_388.release,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 1) {
          return 0;
        }
        if (func_printf_file == (code *)0x0) {
          return 0;
        }
        memset(abStack_200,0,0x200);
        local_3a0.tv_sec = 0;
        local_3a0.tv_usec = 0;
        local_390 = 0;
        gettimeofday(&tStack_3b0,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&tStack_3b0.tv_sec);
        strftime((char *)&local_3a0,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %sunkown version:%s",(char *)&local_3a0
                 ,tStack_3b0.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",local_388.release);
        (*func_printf_file)(abStack_200);
        return 0;
      }
      pcVar11 = strstr(local_388.version,"2024");
      if (((pcVar11 == (char *)0x0) &&
          (pcVar11 = strstr(local_388.version,"2025"), pcVar11 == (char *)0x0)) &&
         (pcVar11 = strstr(local_388.version,"2026"), pFVar2 = _stderr, pcVar11 == (char *)0x0)) {
        DAT_0047f61c = 0;
        lVar8 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d unkown time:%s%s","gocpwd",(int)lVar8,local_388.version,
                        "\n");
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 1) {
          return 0;
        }
        if (func_printf_file == (code *)0x0) {
          return 0;
        }
        memset(abStack_200,0,0x200);
        local_3a0.tv_sec = 0;
        local_3a0.tv_usec = 0;
        local_390 = 0;
        gettimeofday(&tStack_3b0,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&tStack_3b0.tv_sec);
        strftime((char *)&local_3a0,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %sunkown time:%s",(char *)&local_3a0,
                 tStack_3b0.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",local_388.version);
        uVar12 = FUN_00151764(&func_printf_file);
        return uVar12;
      }
      DAT_0047f61c = 1;
    }
  }
  FUN_0013c088(0);
  iVar4 = find_auth_database_local();
  if (iVar4 == 1) {
    DAT_0047f61c = 1;
    driver_send_register(0);
    file_access_check();
  }
  else {
    abStack_200[0] = 0;
    abStack_200[1] = 0;
    abStack_200[2] = 0;
    abStack_200[3] = 0;
    abStack_200[4] = 0;
    abStack_200[5] = 0;
    abStack_200[6] = 0;
    abStack_200[7] = 0;
    abStack_200[8] = 0;
    abStack_200[9] = 0;
    abStack_200[10] = 0;
    abStack_200[0xb] = 0;
    abStack_200[0xc] = 0;
    abStack_200[0xd] = 0;
    abStack_200[0xe] = 0;
    abStack_200[0xf] = 0;
    abStack_200[0x10] = 0;
    abStack_200[0x11] = 0;
    abStack_200[0x12] = 0;
    abStack_200[0x13] = 0;
    abStack_200[0x14] = 0;
    abStack_200[0x15] = 0;
    abStack_200[0x16] = 0;
    abStack_200[0x17] = 0;
    abStack_200[0x18] = 0;
    abStack_200[0x19] = 0;
    abStack_200[0x1a] = 0;
    abStack_200[0x1b] = 0;
    abStack_200[0x1c] = 0;
    abStack_200[0x1d] = 0;
    abStack_200[0x1e] = 0;
    abStack_200[0x1f] = 0;
    abStack_200[0x20] = 0;
    abStack_200[0x21] = 0;
    abStack_200[0x22] = 0;
    abStack_200[0x23] = 0;
    abStack_200[0x24] = 0;
    abStack_200[0x25] = 0;
    abStack_200[0x26] = 0;
    abStack_200[0x27] = 0;
    abStack_200[0x28] = 0;
    abStack_200[0x29] = 0;
    abStack_200[0x2a] = 0;
    abStack_200[0x2b] = 0;
    abStack_200[0x2c] = 0;
    abStack_200[0x2d] = 0;
    abStack_200[0x2e] = 0;
    abStack_200[0x2f] = 0;
    abStack_200[0x30] = 0;
    abStack_200[0x31] = 0;
    local_388.sysname[0] = '\0';
    local_388.sysname[1] = '\0';
    local_388.sysname[2] = '\0';
    local_388.sysname[3] = '\0';
    local_388.sysname[4] = '\0';
    local_388.sysname[5] = '\0';
    local_388.sysname[6] = '\0';
    local_388.sysname[7] = '\0';
    local_388.sysname[8] = '\0';
    local_388.sysname[9] = '\0';
    local_388.sysname[10] = '\0';
    local_388.sysname[0xb] = '\0';
    local_388.sysname[0xc] = '\0';
    local_388.sysname[0xd] = '\0';
    local_388.sysname[0xe] = '\0';
    local_388.sysname[0xf] = '\0';
    local_388.sysname[0x10] = '\0';
    local_388.sysname[0x11] = '\0';
    local_388.sysname[0x12] = '\0';
    local_388.sysname[0x13] = '\0';
    local_388.sysname[0x14] = '\0';
    local_388.sysname[0x15] = '\0';
    local_388.sysname[0x16] = '\0';
    local_388.sysname[0x17] = '\0';
    local_388.sysname[0x18] = '\0';
    local_388.sysname[0x19] = '\0';
    local_388.sysname[0x1a] = '\0';
    local_388.sysname[0x1b] = '\0';
    local_388.sysname[0x1c] = '\0';
    local_388.sysname[0x1d] = '\0';
    local_388.sysname[0x1e] = '\0';
    local_388.sysname[0x1f] = '\0';
    local_388.sysname[0x20] = '\0';
    local_388.sysname[0x21] = '\0';
    local_388.sysname[0x22] = '\0';
    local_388.sysname[0x23] = '\0';
    local_388.sysname[0x24] = '\0';
    local_388.sysname[0x25] = '\0';
    local_388.sysname[0x26] = '\0';
    local_388.sysname[0x27] = '\0';
    file_access_check();
    generate_MD5_license(&DAT_0047f720,&DAT_0047f788,&g_custom_code,abStack_200);
    for (iVar4 = 0; iVar4 < 0x10; iVar4 = iVar4 + 1) {
      sprintf(local_388.sysname + (iVar4 << 1),"%02x",(ulong)abStack_200[iVar4]);
    }
    sVar13 = strlen(local_388.sysname);
    save_server_database(&local_388,sVar13 & 0xffffffff);
    driver_send_register(0);
  }
  uVar5 = check_supper_database(&g_custom_code,&DAT_0047f720);
  pFVar2 = _stdout;
  lVar8 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d check_supper ret:%x%s","gocpwd",(int)lVar8,uVar5,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(abStack_200,0,0x200);
    local_388.sysname[0] = '\0';
    local_388.sysname[1] = '\0';
    local_388.sysname[2] = '\0';
    local_388.sysname[3] = '\0';
    local_388.sysname[4] = '\0';
    local_388.sysname[5] = '\0';
    local_388.sysname[6] = '\0';
    local_388.sysname[7] = '\0';
    local_388.sysname[8] = '\0';
    local_388.sysname[9] = '\0';
    local_388.sysname[10] = '\0';
    local_388.sysname[0xb] = '\0';
    local_388.sysname[0xc] = '\0';
    local_388.sysname[0xd] = '\0';
    local_388.sysname[0xe] = '\0';
    local_388.sysname[0xf] = '\0';
    local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
    gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
    ptVar9 = localtime(&local_3a0.tv_sec);
    strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
    _Var3 = local_3a0.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %scheck_supper ret:%x",local_388.sysname,
             _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :",uVar5);
    (*func_printf_file)(abStack_200);
  }
  if (uVar5 == 0xfacb) {
    DAT_0047f61c = 1;
    uVar12 = 3;
  }
  else if (uVar5 == 0xfacc) {
    DAT_0047f61c = 1;
    set_check_supper_database(&g_custom_code,&DAT_0047f720,0);
    uVar12 = 4;
  }
  else if (uVar5 == 0xfacd) {
    DAT_0047f61c = 0;
    set_check_supper_database(&g_custom_code,&DAT_0047f720,1);
    driver_send_register(4);
    uVar12 = 4;
  }
  else {
    uVar12 = 4;
  }
  pFVar2 = _stdout;
  if (DAT_0047f61c == 1) {
    lVar8 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d ---->check delay%s","gocpwd",(int)lVar8,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(abStack_200,0,0x200);
      local_388.sysname[0] = '\0';
      local_388.sysname[1] = '\0';
      local_388.sysname[2] = '\0';
      local_388.sysname[3] = '\0';
      local_388.sysname[4] = '\0';
      local_388.sysname[5] = '\0';
      local_388.sysname[6] = '\0';
      local_388.sysname[7] = '\0';
      local_388.sysname[8] = '\0';
      local_388.sysname[9] = '\0';
      local_388.sysname[10] = '\0';
      local_388.sysname[0xb] = '\0';
      local_388.sysname[0xc] = '\0';
      local_388.sysname[0xd] = '\0';
      local_388.sysname[0xe] = '\0';
      local_388.sysname[0xf] = '\0';
      local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
      gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&local_3a0.tv_sec);
      strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
      _Var3 = local_3a0.tv_usec;
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %s---->check delay",local_388.sysname,
               _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(abStack_200);
    }
    sVar13 = strlen((char *)&DAT_0047f720);
    pFVar2 = _stdout;
    uVar5 = (uint)*(byte *)(sVar13 + 0x47f71f) + (*(byte *)(sVar13 + 0x47f71f) / 0x1e) * -0x1e;
    lVar8 = syscall(0xb2);
    iVar4 = get_day_of_month();
    iVar4 = fprintf(pFVar2,"[%s-D] %04d supper %d,time:%d%s","gocpwd",(int)lVar8,iVar4,uVar5 & 0xff,
                    "\n");
    iVar4 = driver_get_log_level(iVar4);
    uVar5 = uVar5 & 0xff;
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(abStack_200,0,0x200);
      local_388.sysname[0] = '\0';
      local_388.sysname[1] = '\0';
      local_388.sysname[2] = '\0';
      local_388.sysname[3] = '\0';
      local_388.sysname[4] = '\0';
      local_388.sysname[5] = '\0';
      local_388.sysname[6] = '\0';
      local_388.sysname[7] = '\0';
      local_388.sysname[8] = '\0';
      local_388.sysname[9] = '\0';
      local_388.sysname[10] = '\0';
      local_388.sysname[0xb] = '\0';
      local_388.sysname[0xc] = '\0';
      local_388.sysname[0xd] = '\0';
      local_388.sysname[0xe] = '\0';
      local_388.sysname[0xf] = '\0';
      local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
      gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&local_3a0.tv_sec);
      strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
      _Var3 = local_3a0.tv_usec;
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      iVar4 = get_day_of_month();
      snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %ssupper %d,time:%d",local_388.sysname,
               _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :",iVar4,uVar5);
      (*func_printf_file)(abStack_200);
    }
    uVar6 = get_day_of_month();
    if (uVar5 == uVar6) {
      sleep(0x708);
    }
    else {
      sleep(0x1c20);
    }
  }
  pFVar2 = _stdout;
  lVar8 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d ...%s","gocpwd",(int)lVar8,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(abStack_200,0,0x200);
    local_388.sysname[0] = '\0';
    local_388.sysname[1] = '\0';
    local_388.sysname[2] = '\0';
    local_388.sysname[3] = '\0';
    local_388.sysname[4] = '\0';
    local_388.sysname[5] = '\0';
    local_388.sysname[6] = '\0';
    local_388.sysname[7] = '\0';
    local_388.sysname[8] = '\0';
    local_388.sysname[9] = '\0';
    local_388.sysname[10] = '\0';
    local_388.sysname[0xb] = '\0';
    local_388.sysname[0xc] = '\0';
    local_388.sysname[0xd] = '\0';
    local_388.sysname[0xe] = '\0';
    local_388.sysname[0xf] = '\0';
    local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
    gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
    ptVar9 = localtime(&local_3a0.tv_sec);
    strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
    _Var3 = local_3a0.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %s...",local_388.sysname,_Var3 / 1000,
             (int)lVar8,(int)lVar10,"goc  :");
    (*func_printf_file)(abStack_200);
  }
  bVar1 = true;
  while( true ) {
    while( true ) {
      if (!bVar1) {
        return 0;
      }
      iVar4 = FUN_00142954(&g_custom_code,&DAT_0047f720,&DAT_0047f788,uVar12);
      pFVar2 = _stdout;
      lVar8 = syscall(0xb2);
      iVar7 = fprintf(pFVar2,"[%s-D] %04d supper resault:%d%s","gocpwd",(int)lVar8,iVar4,"\n");
      iVar7 = driver_get_log_level(iVar7);
      if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
        memset(abStack_200,0,0x200);
        local_388.sysname[0] = '\0';
        local_388.sysname[1] = '\0';
        local_388.sysname[2] = '\0';
        local_388.sysname[3] = '\0';
        local_388.sysname[4] = '\0';
        local_388.sysname[5] = '\0';
        local_388.sysname[6] = '\0';
        local_388.sysname[7] = '\0';
        local_388.sysname[8] = '\0';
        local_388.sysname[9] = '\0';
        local_388.sysname[10] = '\0';
        local_388.sysname[0xb] = '\0';
        local_388.sysname[0xc] = '\0';
        local_388.sysname[0xd] = '\0';
        local_388.sysname[0xe] = '\0';
        local_388.sysname[0xf] = '\0';
        local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
        gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&local_3a0.tv_sec);
        strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
        _Var3 = local_3a0.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %ssupper resault:%d",local_388.sysname,
                 _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :",iVar4);
        (*func_printf_file)(abStack_200);
      }
      pFVar2 = _stderr;
      if (0 < iVar4) break;
      lVar8 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d supper connect server err4%s","gocpwd",(int)lVar8,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(abStack_200,0,0x200);
        local_388.sysname[0] = '\0';
        local_388.sysname[1] = '\0';
        local_388.sysname[2] = '\0';
        local_388.sysname[3] = '\0';
        local_388.sysname[4] = '\0';
        local_388.sysname[5] = '\0';
        local_388.sysname[6] = '\0';
        local_388.sysname[7] = '\0';
        local_388.sysname[8] = '\0';
        local_388.sysname[9] = '\0';
        local_388.sysname[10] = '\0';
        local_388.sysname[0xb] = '\0';
        local_388.sysname[0xc] = '\0';
        local_388.sysname[0xd] = '\0';
        local_388.sysname[0xe] = '\0';
        local_388.sysname[0xf] = '\0';
        local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
        gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&local_3a0.tv_sec);
        strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
        _Var3 = local_3a0.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %ssupper connect server err4",
                 local_388.sysname,_Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(abStack_200);
      }
      driver_send_register(3);
      sleep(10);
    }
    if (iVar4 == 1) {
      DAT_0047f61c = 1;
      set_check_supper_database(&g_custom_code,&DAT_0047f720,0);
      driver_send_register(0);
      return 0;
    }
    if (iVar4 == 4) {
      lVar8 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d supper not at total list%s","gocpwd",(int)lVar8,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(abStack_200,0,0x200);
        local_388.sysname[0] = '\0';
        local_388.sysname[1] = '\0';
        local_388.sysname[2] = '\0';
        local_388.sysname[3] = '\0';
        local_388.sysname[4] = '\0';
        local_388.sysname[5] = '\0';
        local_388.sysname[6] = '\0';
        local_388.sysname[7] = '\0';
        local_388.sysname[8] = '\0';
        local_388.sysname[9] = '\0';
        local_388.sysname[10] = '\0';
        local_388.sysname[0xb] = '\0';
        local_388.sysname[0xc] = '\0';
        local_388.sysname[0xd] = '\0';
        local_388.sysname[0xe] = '\0';
        local_388.sysname[0xf] = '\0';
        local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
        gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&local_3a0.tv_sec);
        strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
        _Var3 = local_3a0.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %ssupper not at total list",
                 local_388.sysname,_Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(abStack_200);
      }
      DAT_0047f61c = 0;
      set_check_supper_database(&g_custom_code,&DAT_0047f720,1);
      driver_send_register(4);
      return 0;
    }
    if (iVar4 == 6) break;
    if (iVar4 - 7U < 2) {
      lVar8 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d supper check ok%s","gocpwd",(int)lVar8,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(abStack_200,0,0x200);
        local_388.sysname[0] = '\0';
        local_388.sysname[1] = '\0';
        local_388.sysname[2] = '\0';
        local_388.sysname[3] = '\0';
        local_388.sysname[4] = '\0';
        local_388.sysname[5] = '\0';
        local_388.sysname[6] = '\0';
        local_388.sysname[7] = '\0';
        local_388.sysname[8] = '\0';
        local_388.sysname[9] = '\0';
        local_388.sysname[10] = '\0';
        local_388.sysname[0xb] = '\0';
        local_388.sysname[0xc] = '\0';
        local_388.sysname[0xd] = '\0';
        local_388.sysname[0xe] = '\0';
        local_388.sysname[0xf] = '\0';
        local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
        gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&local_3a0.tv_sec);
        strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
        _Var3 = local_3a0.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %ssupper check ok",local_388.sysname,
                 _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(abStack_200);
      }
      DAT_0047f61c = 1;
      set_check_supper_database(&g_custom_code,&DAT_0047f720,0);
      driver_send_register(0);
      return 0;
    }
    if (iVar4 == 9) {
      lVar8 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d  warning:sn repeat%s","gocpwd",(int)lVar8,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(abStack_200,0,0x200);
        local_388.sysname[0] = '\0';
        local_388.sysname[1] = '\0';
        local_388.sysname[2] = '\0';
        local_388.sysname[3] = '\0';
        local_388.sysname[4] = '\0';
        local_388.sysname[5] = '\0';
        local_388.sysname[6] = '\0';
        local_388.sysname[7] = '\0';
        local_388.sysname[8] = '\0';
        local_388.sysname[9] = '\0';
        local_388.sysname[10] = '\0';
        local_388.sysname[0xb] = '\0';
        local_388.sysname[0xc] = '\0';
        local_388.sysname[0xd] = '\0';
        local_388.sysname[0xe] = '\0';
        local_388.sysname[0xf] = '\0';
        local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
        gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&local_3a0.tv_sec);
        strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
        _Var3 = local_3a0.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %s warning:sn repeat",local_388.sysname
                 ,_Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(abStack_200);
      }
      DAT_0047f61c = 1;
      set_check_supper_database(&g_custom_code,&DAT_0047f720,0);
      driver_send_register(0);
      bVar1 = false;
    }
    else {
      if (iVar4 == 10) {
        DAT_0047f61c = 0;
        lVar8 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d  forbidden:sn repeat%s","gocpwd",(int)lVar8,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(abStack_200,0,0x200);
          local_388.sysname[0] = '\0';
          local_388.sysname[1] = '\0';
          local_388.sysname[2] = '\0';
          local_388.sysname[3] = '\0';
          local_388.sysname[4] = '\0';
          local_388.sysname[5] = '\0';
          local_388.sysname[6] = '\0';
          local_388.sysname[7] = '\0';
          local_388.sysname[8] = '\0';
          local_388.sysname[9] = '\0';
          local_388.sysname[10] = '\0';
          local_388.sysname[0xb] = '\0';
          local_388.sysname[0xc] = '\0';
          local_388.sysname[0xd] = '\0';
          local_388.sysname[0xe] = '\0';
          local_388.sysname[0xf] = '\0';
          local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
          gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&local_3a0.tv_sec);
          strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
          _Var3 = local_3a0.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %s forbidden:sn repeat",
                   local_388.sysname,_Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(abStack_200);
        }
        set_check_supper_database(&g_custom_code,&DAT_0047f720,1);
        driver_send_register(6);
        do {
          pFVar2 = _stderr;
          lVar8 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d supper update license err for 0:%s%s","gocpwd",
                          (int)lVar8,(char *)&DAT_0047f720,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(abStack_200,0,0x200);
            local_388.sysname[0] = '\0';
            local_388.sysname[1] = '\0';
            local_388.sysname[2] = '\0';
            local_388.sysname[3] = '\0';
            local_388.sysname[4] = '\0';
            local_388.sysname[5] = '\0';
            local_388.sysname[6] = '\0';
            local_388.sysname[7] = '\0';
            local_388.sysname[8] = '\0';
            local_388.sysname[9] = '\0';
            local_388.sysname[10] = '\0';
            local_388.sysname[0xb] = '\0';
            local_388.sysname[0xc] = '\0';
            local_388.sysname[0xd] = '\0';
            local_388.sysname[0xe] = '\0';
            local_388.sysname[0xf] = '\0';
            local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
            gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
            ptVar9 = localtime(&local_3a0.tv_sec);
            strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
            _Var3 = local_3a0.tv_usec;
            lVar8 = syscall(0xb2);
            lVar10 = syscall(0xb2);
            snprintf((char *)abStack_200,0x1ff,
                     "%s.%ld %04d %04d %ssupper update license err for 0:%s",local_388.sysname,
                     _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :",(char *)&DAT_0047f720);
            (*func_printf_file)(abStack_200);
          }
          sleep(0x14);
        } while( true );
      }
      if (iVar4 == 3) {
        DAT_0047f61c = 0;
        set_check_supper_database(&g_custom_code,&DAT_0047f720,1);
        driver_send_register(4);
        do {
          pFVar2 = _stderr;
          lVar8 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d supper update license err for 0:%s%s","gocpwd",
                          (int)lVar8,(char *)&DAT_0047f720,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(abStack_200,0,0x200);
            local_388.sysname[0] = '\0';
            local_388.sysname[1] = '\0';
            local_388.sysname[2] = '\0';
            local_388.sysname[3] = '\0';
            local_388.sysname[4] = '\0';
            local_388.sysname[5] = '\0';
            local_388.sysname[6] = '\0';
            local_388.sysname[7] = '\0';
            local_388.sysname[8] = '\0';
            local_388.sysname[9] = '\0';
            local_388.sysname[10] = '\0';
            local_388.sysname[0xb] = '\0';
            local_388.sysname[0xc] = '\0';
            local_388.sysname[0xd] = '\0';
            local_388.sysname[0xe] = '\0';
            local_388.sysname[0xf] = '\0';
            local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
            gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
            ptVar9 = localtime(&local_3a0.tv_sec);
            strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
            _Var3 = local_3a0.tv_usec;
            lVar8 = syscall(0xb2);
            lVar10 = syscall(0xb2);
            snprintf((char *)abStack_200,0x1ff,
                     "%s.%ld %04d %04d %ssupper update license err for 0:%s",local_388.sysname,
                     _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :",(char *)&DAT_0047f720);
            (*func_printf_file)(abStack_200);
          }
          sleep(0x14);
        } while( true );
      }
      if (iVar4 == 0xb) {
        lVar8 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d supper check ok%s","gocpwd",(int)lVar8,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(abStack_200,0,0x200);
          local_388.sysname[0] = '\0';
          local_388.sysname[1] = '\0';
          local_388.sysname[2] = '\0';
          local_388.sysname[3] = '\0';
          local_388.sysname[4] = '\0';
          local_388.sysname[5] = '\0';
          local_388.sysname[6] = '\0';
          local_388.sysname[7] = '\0';
          local_388.sysname[8] = '\0';
          local_388.sysname[9] = '\0';
          local_388.sysname[10] = '\0';
          local_388.sysname[0xb] = '\0';
          local_388.sysname[0xc] = '\0';
          local_388.sysname[0xd] = '\0';
          local_388.sysname[0xe] = '\0';
          local_388.sysname[0xf] = '\0';
          local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
          gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&local_3a0.tv_sec);
          strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
          _Var3 = local_3a0.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %ssupper check ok",local_388.sysname,
                   _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(abStack_200);
        }
        DAT_0047f61c = 1;
        set_check_supper_database(&g_custom_code,&DAT_0047f720,0);
        driver_send_register(0);
        return 0;
      }
    }
  }
  lVar8 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-E] %04d supper list use over%s","gocpwd",(int)lVar8,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(abStack_200,0,0x200);
    local_388.sysname[0] = '\0';
    local_388.sysname[1] = '\0';
    local_388.sysname[2] = '\0';
    local_388.sysname[3] = '\0';
    local_388.sysname[4] = '\0';
    local_388.sysname[5] = '\0';
    local_388.sysname[6] = '\0';
    local_388.sysname[7] = '\0';
    local_388.sysname[8] = '\0';
    local_388.sysname[9] = '\0';
    local_388.sysname[10] = '\0';
    local_388.sysname[0xb] = '\0';
    local_388.sysname[0xc] = '\0';
    local_388.sysname[0xd] = '\0';
    local_388.sysname[0xe] = '\0';
    local_388.sysname[0xf] = '\0';
    local_388.sysname._16_8_ = local_388.sysname._16_8_ & 0xffffffff00000000;
    gettimeofday(&local_3a0,(__timezone_ptr_t)0x0);
    ptVar9 = localtime(&local_3a0.tv_sec);
    strftime(local_388.sysname,0x14,"%Y-%m-%d %T",ptVar9);
    _Var3 = local_3a0.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf((char *)abStack_200,0x1ff,"%s.%ld %04d %04d %ssupper list use over",local_388.sysname,
             _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
    (*func_printf_file)(abStack_200);
  }
  DAT_0047f61c = 0;
  set_check_supper_database(&g_custom_code,&DAT_0047f720,1);
  driver_send_register(5);
  return 0;
}

