// 功能：检查 wifi。
// rea decompile_all
// name: check_wifi
// address: 0x172bb0
// body: available
// range: 0x172bb0-0x173633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 check_wifi(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  char *param2;
  time_t tVar9;
  undefined8 uVar10;
  timeval tStack_240;
  char local_230 [24];
  char acStack_218 [512];
  undefined1 auStack_18 [24];
  
  prctl(0xf,"check_wifi");
  pFVar1 = _stderr;
  lVar6 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-E] %04d check_wifi%s","GOC",(int)lVar6,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_218,0,0x200);
    local_230[0] = '\0';
    local_230[1] = '\0';
    local_230[2] = '\0';
    local_230[3] = '\0';
    local_230[4] = '\0';
    local_230[5] = '\0';
    local_230[6] = '\0';
    local_230[7] = '\0';
    local_230[8] = '\0';
    local_230[9] = '\0';
    local_230[10] = '\0';
    local_230[0xb] = '\0';
    local_230[0xc] = '\0';
    local_230[0xd] = '\0';
    local_230[0xe] = '\0';
    local_230[0xf] = '\0';
    local_230[0x10] = '\0';
    local_230[0x11] = '\0';
    local_230[0x12] = '\0';
    local_230[0x13] = '\0';
    gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_240.tv_sec);
    strftime(local_230,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = tStack_240.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %scheck_wifi",local_230,_Var2 / 1000,(int)lVar6,
             (int)lVar8,"goc  :");
    (*func_printf_file)(acStack_218);
  }
  driver_send_register(1);
  param2 = (char *)driver_get_goc_dir();
  sprintf(&GOC_WIFI_PATH,"%s/goc_wifi",param2);
  tVar9 = time((time_t *)0x0);
  srand((uint)tVar9);
  uVar5 = 0;
  while ((int)uVar5 < 0x1f) {
    iVar4 = rand();
    uVar5 = iVar4 % 200;
  }
  uVar5 = sleep(uVar5);
  iVar4 = is_wifi_insmod(uVar5);
  pFVar1 = _stderr;
  if (iVar4 == 0) {
    if (g_wifi_ko_patch == '\0') {
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d start load%s","GOC",(int)lVar6,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_218,0,0x200);
        local_230[0] = '\0';
        local_230[1] = '\0';
        local_230[2] = '\0';
        local_230[3] = '\0';
        local_230[4] = '\0';
        local_230[5] = '\0';
        local_230[6] = '\0';
        local_230[7] = '\0';
        local_230[8] = '\0';
        local_230[9] = '\0';
        local_230[10] = '\0';
        local_230[0xb] = '\0';
        local_230[0xc] = '\0';
        local_230[0xd] = '\0';
        local_230[0xe] = '\0';
        local_230[0xf] = '\0';
        local_230[0x10] = '\0';
        local_230[0x11] = '\0';
        local_230[0x12] = '\0';
        local_230[0x13] = '\0';
        gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_240.tv_sec);
        strftime(local_230,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = tStack_240.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sstart load",local_230,_Var2 / 1000,(int)lVar6
                 ,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_218);
      }
      iVar4 = FUN_00172754("/vendor/lib/modules/8189fs.ko","if2name=p2p0");
      pFVar1 = _stderr;
      if (iVar4 < 0) {
        lVar6 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-E] %04d load fail%s","GOC",(int)lVar6,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_218,0,0x200);
          local_230[0] = '\0';
          local_230[1] = '\0';
          local_230[2] = '\0';
          local_230[3] = '\0';
          local_230[4] = '\0';
          local_230[5] = '\0';
          local_230[6] = '\0';
          local_230[7] = '\0';
          local_230[8] = '\0';
          local_230[9] = '\0';
          local_230[10] = '\0';
          local_230[0xb] = '\0';
          local_230[0xc] = '\0';
          local_230[0xd] = '\0';
          local_230[0xe] = '\0';
          local_230[0xf] = '\0';
          local_230[0x10] = '\0';
          local_230[0x11] = '\0';
          local_230[0x12] = '\0';
          local_230[0x13] = '\0';
          gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_240.tv_sec);
          strftime(local_230,0x14,"%Y-%m-%d %T",ptVar7);
          _Var2 = tStack_240.tv_usec;
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sload fail",local_230,_Var2 / 1000,
                   (int)lVar6,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_218);
        }
      }
      else {
        lVar6 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-E] %04d load suc%s","GOC",(int)lVar6,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_218,0,0x200);
          local_230[0] = '\0';
          local_230[1] = '\0';
          local_230[2] = '\0';
          local_230[3] = '\0';
          local_230[4] = '\0';
          local_230[5] = '\0';
          local_230[6] = '\0';
          local_230[7] = '\0';
          local_230[8] = '\0';
          local_230[9] = '\0';
          local_230[10] = '\0';
          local_230[0xb] = '\0';
          local_230[0xc] = '\0';
          local_230[0xd] = '\0';
          local_230[0xe] = '\0';
          local_230[0xf] = '\0';
          local_230[0x10] = '\0';
          local_230[0x11] = '\0';
          local_230[0x12] = '\0';
          local_230[0x13] = '\0';
          gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_240.tv_sec);
          strftime(local_230,0x14,"%Y-%m-%d %T",ptVar7);
          _Var2 = tStack_240.tv_usec;
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sload suc",local_230,_Var2 / 1000,(int)lVar6
                   ,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_218);
        }
        DAT_00481d2c = '\x01';
      }
    }
    else {
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d cmd : %s%s","GOC",(int)lVar6,&g_wifi_ko_patch,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_218,0,0x200);
        local_230[0] = '\0';
        local_230[1] = '\0';
        local_230[2] = '\0';
        local_230[3] = '\0';
        local_230[4] = '\0';
        local_230[5] = '\0';
        local_230[6] = '\0';
        local_230[7] = '\0';
        local_230[8] = '\0';
        local_230[9] = '\0';
        local_230[10] = '\0';
        local_230[0xb] = '\0';
        local_230[0xc] = '\0';
        local_230[0xd] = '\0';
        local_230[0xe] = '\0';
        local_230[0xf] = '\0';
        local_230[0x10] = '\0';
        local_230[0x11] = '\0';
        local_230[0x12] = '\0';
        local_230[0x13] = '\0';
        gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_240.tv_sec);
        strftime(local_230,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = tStack_240.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %scmd : %s",local_230,_Var2 / 1000,(int)lVar6,
                 (int)lVar8,"goc  :",&g_wifi_ko_patch);
        (*func_printf_file)(acStack_218);
      }
      iVar4 = FUN_00172754(&g_wifi_ko_patch,"if2name=p2p0");
      if (-1 < iVar4) {
        DAT_00481d2c = '\x01';
      }
    }
    sleep(2);
    cVar3 = GetWifiAddr(auStack_18);
    pFVar1 = _stderr;
    if (cVar3 == '\0') {
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d insmod fail%s","GOC",(int)lVar6,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_218,0,0x200);
        local_230[0] = '\0';
        local_230[1] = '\0';
        local_230[2] = '\0';
        local_230[3] = '\0';
        local_230[4] = '\0';
        local_230[5] = '\0';
        local_230[6] = '\0';
        local_230[7] = '\0';
        local_230[8] = '\0';
        local_230[9] = '\0';
        local_230[10] = '\0';
        local_230[0xb] = '\0';
        local_230[0xc] = '\0';
        local_230[0xd] = '\0';
        local_230[0xe] = '\0';
        local_230[0xf] = '\0';
        local_230[0x10] = '\0';
        local_230[0x11] = '\0';
        local_230[0x12] = '\0';
        local_230[0x13] = '\0';
        gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_240.tv_sec);
        strftime(local_230,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sinsmod fail",local_230,
                 tStack_240.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_218);
      }
      DAT_00481d28 = 0;
      return 0;
    }
  }
  else {
    GetWifiAddr(auStack_18);
  }
  cVar3 = check_wifi_addr(auStack_18);
  pFVar1 = _stderr;
  if (cVar3 == '\0') {
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d not goc bt%s","GOC",(int)lVar6,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_218,0,0x200);
      local_230[0] = '\0';
      local_230[1] = '\0';
      local_230[2] = '\0';
      local_230[3] = '\0';
      local_230[4] = '\0';
      local_230[5] = '\0';
      local_230[6] = '\0';
      local_230[7] = '\0';
      local_230[8] = '\0';
      local_230[9] = '\0';
      local_230[10] = '\0';
      local_230[0xb] = '\0';
      local_230[0xc] = '\0';
      local_230[0xd] = '\0';
      local_230[0xe] = '\0';
      local_230[0xf] = '\0';
      local_230[0x10] = '\0';
      local_230[0x11] = '\0';
      local_230[0x12] = '\0';
      local_230[0x13] = '\0';
      gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_240.tv_sec);
      strftime(local_230,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %snot goc bt",local_230,tStack_240.tv_usec / 1000
               ,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_218);
    }
    DAT_00481d28 = 0;
    if ((DAT_00481d2c != '\0') && (iVar4 = get_app_wifi_status(), iVar4 == 0)) {
      wifi_unload();
    }
    driver_send_register(4);
    uVar10 = 0;
  }
  else {
    if ((DAT_00481d2c != '\0') && (iVar4 = get_app_wifi_status(), iVar4 == 0)) {
      wifi_unload();
    }
    pFVar1 = _stderr;
    DAT_00481d2c = '\0';
    DAT_00481d28 = 0xcc;
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d  goc bt%s","GOC",(int)lVar6,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_218,0,0x200);
      local_230[0] = '\0';
      local_230[1] = '\0';
      local_230[2] = '\0';
      local_230[3] = '\0';
      local_230[4] = '\0';
      local_230[5] = '\0';
      local_230[6] = '\0';
      local_230[7] = '\0';
      local_230[8] = '\0';
      local_230[9] = '\0';
      local_230[10] = '\0';
      local_230[0xb] = '\0';
      local_230[0xc] = '\0';
      local_230[0xd] = '\0';
      local_230[0xe] = '\0';
      local_230[0xf] = '\0';
      local_230[0x10] = '\0';
      local_230[0x11] = '\0';
      local_230[0x12] = '\0';
      local_230[0x13] = '\0';
      gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_240.tv_sec);
      strftime(local_230,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %s goc bt",local_230,tStack_240.tv_usec / 1000,
               (int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_218);
    }
    driver_send_register(0);
    uVar10 = 1;
  }
  return uVar10;
}

