// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_0012f3fc
// address: 0x12f3fc
// body: available
// range: 0x12f3fc-0x133003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x133000 to 0x151784 FUN_00151784 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0012f3fc(void)

{
  byte bVar1;
  bool bVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  __suseconds_t _Var5;
  byte bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  tm *ptVar12;
  long lVar13;
  size_t sVar14;
  ulong uVar15;
  long lVar16;
  time_t tVar17;
  char *__file;
  byte local_310 [8];
  undefined8 local_308;
  undefined1 local_300;
  char acStack_2fa [2];
  timeval local_2f8;
  timeval local_2e8;
  undefined4 local_2d8;
  char acStack_2d2 [2];
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  ulong local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined4 local_270;
  char acStack_26a [2];
  ulong local_268 [6];
  undefined2 local_238;
  char acStack_69 [21];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  pFVar3 = _stdout;
  acStack_69[1] = '\0';
  acStack_69[2] = '\0';
  acStack_69[3] = '\0';
  acStack_69[4] = '\0';
  acStack_69[5] = '\0';
  acStack_69[6] = '\0';
  acStack_69[7] = '\0';
  acStack_69[8] = '\0';
  acStack_69[9] = '\0';
  acStack_69[10] = '\0';
  acStack_69[0xb] = '\0';
  acStack_69[0xc] = '\0';
  acStack_69[0xd] = '\0';
  acStack_69[0xe] = '\0';
  acStack_69[0xf] = '\0';
  acStack_69[0x10] = '\0';
  acStack_69[0x11] = '\0';
  acStack_69[0x12] = '\0';
  acStack_69[0x13] = '\0';
  acStack_69[0x14] = '\0';
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  lVar11 = syscall(0xb2);
  iVar8 = fprintf(pFVar3,"[%s-D] %04d %s%s","gocpwd",(int)lVar11,"generate_addr","\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
    memset(local_268,0,0x200);
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = local_2c0 & 0xffffffff00000000;
    gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_2e8.tv_sec);
    strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
    _Var5 = local_2e8.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %s%s",(char *)&local_2d0,_Var5 / 1000,
             (int)lVar11,(int)lVar13,"goc  :","generate_addr");
    (*func_printf_file)(local_268);
  }
  iVar8 = get_enc_pwdtype();
  if (0x100 < iVar8) {
    FUN_001297d4(0);
    get_enc_pwdtype();
    FUN_0011eb64();
    return;
  }
  iVar8 = get_enc_pwdtype();
  if (iVar8 == 0xb8) {
    local_2f8.tv_sec = 0;
    local_2f8.tv_usec._0_1_ = 0;
    local_308 = (ulong)local_308._6_2_ << 0x30;
    while (pFVar4 = _stderr, pFVar3 = _stdout, (char)local_2f8.tv_sec == '\0') {
      local_2f8.tv_sec = 0;
      local_2f8.tv_usec._0_1_ = 0;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d addr no sn 8 ro%s","gocpwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2e8.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2e8.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %saddr no sn 8 ro",(char *)&local_2d0,
                 _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_268);
      }
      usleep(500000);
    }
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d generate_addr str_addr_id:%s%s","gocpwd",(int)lVar11,
                    (char *)&local_2f8,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sgenerate_addr str_addr_id:%s",
               (char *)&local_2d0,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&local_2f8);
      (*func_printf_file)(local_268);
    }
    iVar8 = 0;
    do {
      pFVar3 = _stdout;
      if (3 < iVar8) {
        g_serverBt_addr = 2;
        DAT_0047e9e1 = 0xd;
        DAT_0047e9e2 = local_308._3_1_;
        DAT_0047e9e3 = local_308._2_1_;
        DAT_0047e9e4 = local_308._1_1_;
        DAT_0047e9e5 = (byte)local_308;
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,
                        "[%s-D] %04d addr sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s"
                        ,"gocpwd",(int)lVar11,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                        (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,
                        (uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (iVar8 < 2) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
        memset(local_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2e8.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,
                 "%s.%ld %04d %04d %saddr sn local address :%02x %02x %02x %02x %02x %02x %02x %02x "
                 ,(char *)&local_2d0,local_2e8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",
                 (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,(uint)DAT_0047e9e3,
                 (uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
        (*func_printf_file)(local_268);
        return;
      }
      sVar14 = strlen((char *)&local_2f8);
      iVar9 = (int)sVar14;
      bVar6 = acStack_2fa[(long)(iVar9 + -2) + 2];
      if ((byte)(bVar6 + 0x9f) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar6 + 0xbf) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar6 - 0x30) < 10) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        cVar7 = acStack_2fa[(long)(iVar9 + -1) + 2];
        if ((byte)(cVar7 + 0x9fU) < 6) {
          bVar2 = true;
        }
        else if ((byte)(cVar7 + 0xbfU) < 6) {
          bVar2 = true;
        }
        else if ((byte)(cVar7 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) goto LAB_0012f90c;
        uVar15 = strtoul(acStack_2fa + iVar9,(char **)0x0,0x10);
        local_310[(long)iVar8 + 8] = (byte)uVar15;
      }
      else {
LAB_0012f90c:
        if ((byte)(bVar6 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_268[0] = CONCAT71((int7)(local_268[0] >> 8),bVar6) & 0xffffffffff0000ff;
          uVar15 = strtoul((char *)local_268,(char **)0x0,0x10);
          local_310[(long)iVar8 + 8] = (byte)(((uint)uVar15 & 0xf) << 4);
        }
        else {
          local_310[(long)iVar8 + 8] = (bVar6 % 10) * '\x10';
        }
        bVar6 = acStack_2fa[(long)(iVar9 + -1) + 2];
        if ((byte)(bVar6 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_268[0] = CONCAT71((int7)(local_268[0] >> 8),bVar6) & 0xffffffffff0000ff;
          uVar15 = strtoul((char *)local_268,(char **)0x0,0x10);
          local_310[(long)iVar8 + 8] = (char)uVar15 + local_310[(long)iVar8 + 8];
        }
        else {
          local_310[(long)iVar8 + 8] = bVar6 % 10 + local_310[(long)iVar8 + 8];
        }
      }
      acStack_2fa[iVar9] = '\0';
      iVar8 = iVar8 + 1;
    } while( true );
  }
  iVar8 = get_enc_pwdtype();
  if (iVar8 == 0xb4) {
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = 0;
    uStack_2b8 = 0;
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    local_308 = (ulong)local_308._6_2_ << 0x30;
    while( true ) {
      if ((char)local_2d0 != '\0') goto LAB_001300dc;
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar8 = open("/proc/chipid",0);
      pFVar3 = _stderr;
      if (iVar8 == -1) {
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar3,"[%s-E] %04d open file chip id error7\n%s","gocpwd",(int)lVar11,"");
        iVar9 = driver_get_log_level(iVar9);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(local_268,0,0x200);
          local_2e8.tv_sec = 0;
          local_2e8.tv_usec = 0;
          local_2d8 = 0;
          gettimeofday(&local_2f8,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2f8.tv_sec);
          strftime((char *)&local_2e8,0x14,"%Y-%m-%d %T",ptVar12);
          lVar11 = CONCAT62(local_2f8.tv_usec._2_6_,
                            CONCAT11(local_2f8.tv_usec._1_1_,(undefined1)local_2f8.tv_usec));
          lVar13 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sopen file chip id error7\n",
                   (char *)&local_2e8,lVar11 / 1000,(int)lVar13,(int)lVar16,"goc  :");
          (*func_printf_file)(local_268);
        }
      }
      read(iVar8,&local_2d0,100);
      close(iVar8);
      pFVar3 = _stderr;
      if ((char)local_2d0 != '\0') break;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-E] %04d ziqi no sn%s","gocpwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_268,0,0x200);
        local_2e8.tv_sec = 0;
        local_2e8.tv_usec = 0;
        local_2d8 = 0;
        gettimeofday(&local_2f8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2f8.tv_sec);
        strftime((char *)&local_2e8,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = CONCAT62(local_2f8.tv_usec._2_6_,
                          CONCAT11(local_2f8.tv_usec._1_1_,(undefined1)local_2f8.tv_usec));
        lVar13 = syscall(0xb2);
        lVar16 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sziqi no sn",(char *)&local_2e8,
                 lVar11 / 1000,(int)lVar13,(int)lVar16,"goc  :");
        (*func_printf_file)(local_268);
      }
      usleep(500000);
    }
    sVar14 = strlen((char *)&local_2d0);
    if (*(char *)((long)&local_2d0 + (sVar14 - 1)) == '\n') {
      *(char *)((long)&local_2d0 + (sVar14 - 1)) = '\0';
    }
    for (iVar8 = 0; sVar14 = strlen((char *)&local_2d0), pFVar4 = _stderr, pFVar3 = _stdout,
        (ulong)(long)iVar8 < sVar14; iVar8 = iVar8 + 1) {
      cVar7 = acStack_2d2[(long)iVar8 + 2];
      if ((byte)(cVar7 + 0x9fU) < 0x1a) {
        bVar2 = true;
      }
      else if ((byte)(cVar7 + 0xbfU) < 0x1a) {
        bVar2 = true;
      }
      else if ((byte)(cVar7 - 0x30U) < 10) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-E] %04d chip id is not letter%s","gocpwd",(int)lVar11,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (iVar8 < 1) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
        memset(local_268,0,0x200);
        local_2e8.tv_sec = 0;
        local_2e8.tv_usec = 0;
        local_2d8 = 0;
        gettimeofday(&local_2f8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2f8.tv_sec);
        strftime((char *)&local_2e8,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %schip id is not letter",
                 (char *)&local_2e8,
                 CONCAT62(local_2f8.tv_usec._2_6_,
                          CONCAT11(local_2f8.tv_usec._1_1_,(undefined1)local_2f8.tv_usec)) / 1000,
                 (int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_268);
        return;
      }
    }
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d --->ziqi id:%s gen addr%s","gocpwd",(int)lVar11,
                    (char *)&local_2d0,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_268,0,0x200);
      local_2e8.tv_sec = 0;
      local_2e8.tv_usec = 0;
      local_2d8 = 0;
      gettimeofday(&local_2f8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2f8.tv_sec);
      strftime((char *)&local_2e8,0x14,"%Y-%m-%d %T",ptVar12);
      lVar11 = CONCAT62(local_2f8.tv_usec._2_6_,
                        CONCAT11(local_2f8.tv_usec._1_1_,(undefined1)local_2f8.tv_usec));
      lVar13 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %s--->ziqi id:%s gen addr",
               (char *)&local_2e8,lVar11 / 1000,(int)lVar13,(int)lVar16,"goc  :",(char *)&local_2d0)
      ;
      (*func_printf_file)(local_268);
    }
LAB_001300dc:
    iVar8 = 0;
    do {
      pFVar3 = _stdout;
      if (3 < iVar8) {
        g_serverBt_addr = 2;
        DAT_0047e9e1 = 0xd;
        DAT_0047e9e2 = local_308._3_1_;
        DAT_0047e9e3 = local_308._2_1_;
        DAT_0047e9e4 = local_308._1_1_;
        DAT_0047e9e5 = (byte)local_308;
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,
                        "[%s-D] %04d addr chipid local address :%02x %02x %02x %02x %02x %02x %02x %02x %s"
                        ,"gocpwd",(int)lVar11,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                        (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,
                        (uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (iVar8 < 2) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
        memset(local_268,0,0x200);
        local_2e8.tv_sec = 0;
        local_2e8.tv_usec = 0;
        local_2d8 = 0;
        gettimeofday(&local_2f8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2f8.tv_sec);
        strftime((char *)&local_2e8,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,
                 "%s.%ld %04d %04d %saddr chipid local address :%02x %02x %02x %02x %02x %02x %02x %02x "
                 ,(char *)&local_2e8,
                 CONCAT62(local_2f8.tv_usec._2_6_,
                          CONCAT11(local_2f8.tv_usec._1_1_,(undefined1)local_2f8.tv_usec)) / 1000,
                 (int)lVar11,(int)lVar13,"goc  :",(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                 (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,
                 (uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
        (*func_printf_file)(local_268);
        return;
      }
      sVar14 = strlen((char *)&local_2d0);
      iVar9 = (int)sVar14;
      bVar6 = acStack_2d2[(long)(iVar9 + -2) + 2];
      if ((byte)(bVar6 + 0x9f) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar6 + 0xbf) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar6 - 0x30) < 10) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        cVar7 = acStack_2d2[(long)(iVar9 + -1) + 2];
        if ((byte)(cVar7 + 0x9fU) < 6) {
          bVar2 = true;
        }
        else if ((byte)(cVar7 + 0xbfU) < 6) {
          bVar2 = true;
        }
        else if ((byte)(cVar7 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) goto LAB_0013030c;
        uVar15 = strtoul(acStack_2d2 + iVar9,(char **)0x0,0x10);
        local_310[(long)iVar8 + 8] = (byte)uVar15;
      }
      else {
LAB_0013030c:
        if ((byte)(bVar6 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_268[0] = CONCAT71((int7)(local_268[0] >> 8),bVar6) & 0xffffffffff0000ff;
          uVar15 = strtoul((char *)local_268,(char **)0x0,0x10);
          local_310[(long)iVar8 + 8] = (byte)(((uint)uVar15 & 0xf) << 4);
        }
        else {
          local_310[(long)iVar8 + 8] = (bVar6 % 10) * '\x10';
        }
        bVar6 = acStack_2d2[(long)(iVar9 + -1) + 2];
        if ((byte)(bVar6 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_268[0] = CONCAT71((int7)(local_268[0] >> 8),bVar6) & 0xffffffffff0000ff;
          uVar15 = strtoul((char *)local_268,(char **)0x0,0x10);
          local_310[(long)iVar8 + 8] = (char)uVar15 + local_310[(long)iVar8 + 8];
        }
        else {
          local_310[(long)iVar8 + 8] = bVar6 % 10 + local_310[(long)iVar8 + 8];
        }
      }
      acStack_2d2[iVar9] = '\0';
      iVar8 = iVar8 + 1;
    } while( true );
  }
  iVar8 = driver_get_module();
  if (iVar8 < 0x8413) {
    if (iVar8 < 0x8410) {
      if (iVar8 == 0x800f) {
LAB_00130850:
        uVar15 = 2;
      }
      else if (iVar8 < 0x8010) {
        if (iVar8 < 0x800b) {
          if (iVar8 < 0x8009) {
            if (0x7fff < iVar8) {
              if (iVar8 < 0x8003) {
LAB_00130848:
                uVar15 = 1;
                goto LAB_001308e4;
              }
              if (0x8006 < iVar8) goto LAB_00130850;
            }
LAB_001308d8:
            uVar15 = 0;
          }
          else {
            uVar15 = 4;
          }
        }
        else if (iVar8 == 0x800d) {
          uVar15 = 2;
        }
        else {
          if (iVar8 < 0x800e) {
            if (iVar8 == 0x800c) goto LAB_00130848;
            goto LAB_001308d8;
          }
LAB_00130868:
          uVar15 = 2;
        }
      }
      else {
        if (0x8208 < iVar8) {
          if (0x8209 < iVar8) {
            if (iVar8 < 0x820e) goto LAB_001308e0;
            if (iVar8 - 0x8301U < 3) {
              uVar15 = 6;
              goto LAB_001308e4;
            }
          }
          goto LAB_001308d8;
        }
        if (iVar8 < 0x8201) {
          if (iVar8 == 0x80f1) {
            uVar15 = 7;
          }
          else {
            if (iVar8 != 0x8102) {
              if (iVar8 == 0x8010) goto LAB_00130868;
              goto LAB_001308d8;
            }
            uVar15 = 8;
          }
        }
        else {
LAB_001308e0:
          uVar15 = 3;
        }
      }
    }
    else {
LAB_00130870:
      uVar15 = 5;
    }
  }
  else if (iVar8 == 0x8801) {
    uVar15 = 0xb;
  }
  else {
    if (iVar8 < 0x8802) {
      if (iVar8 == 0x8418) goto LAB_00130870;
      if (iVar8 < 0x8419) {
        if (0x8413 < iVar8) {
          if (iVar8 < 0x8416) {
            uVar15 = 5;
            goto LAB_001308e4;
          }
          if (iVar8 == 0x8416) goto LAB_00130870;
        }
      }
      else {
        if (iVar8 == 0x8601) {
          uVar15 = 9;
          goto LAB_001308e4;
        }
        if (iVar8 < 0x8602) {
          if (iVar8 == 0x8501) goto LAB_00130848;
        }
        else if (iVar8 - 0x8701U < 4) {
          uVar15 = 10;
          goto LAB_001308e4;
        }
      }
      goto LAB_001308d8;
    }
    if (0x8c03 < iVar8) {
      if (0x8d00 < iVar8) {
        if (iVar8 < 0x8d03) goto LAB_001308c8;
        if (iVar8 == 0x8e01) {
          uVar15 = 0xf;
          goto LAB_001308e4;
        }
      }
      goto LAB_001308d8;
    }
    if (iVar8 < 0x8c01) {
      if (iVar8 < 0x8a03) {
        if (iVar8 < 0x8a01) {
          if (iVar8 != 0x8901) goto LAB_001308d8;
          uVar15 = 0xc;
        }
        else {
          uVar15 = 0xd;
        }
      }
      else {
        if (iVar8 != 0x8b01) goto LAB_001308d8;
        uVar15 = 0xe;
      }
    }
    else {
LAB_001308c8:
      uVar15 = 5;
    }
  }
LAB_001308e4:
  if (((int)uVar15 == 4) && (uVar15 = driver_get_time_s(), (long)uVar15 < 0xf)) {
    bVar6 = is_has_mmc_cid();
    pFVar3 = _stdout;
    uVar15 = (ulong)bVar6;
    if (bVar6 == 0) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d addr,not found hardware id,wait 5s%s","gocpwd",(int)lVar11
                      ,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2e8.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2e8.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %saddr,not found hardware id,wait 5s",
                 (char *)&local_2d0,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_268);
      }
      uVar10 = sleep(5);
      uVar15 = (ulong)uVar10;
    }
  }
  cVar7 = is_has_mmc_cid(uVar15);
  if ((cVar7 == '\0') && (iVar8 = get_enc_pwdtype(), iVar8 == 0xc2)) {
    local_2f8.tv_sec = 0;
    local_2f8.tv_usec._0_1_ = 0;
    local_308 = (ulong)local_308._6_2_ << 0x30;
    while (pFVar4 = _stderr, pFVar3 = _stdout, (char)local_2f8.tv_sec == '\0') {
      local_2f8.tv_sec = 0;
      local_2f8.tv_usec._0_1_ = 0;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d no sn 8 ro 1%s","gocpwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2e8.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2e8.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 1",(char *)&local_2d0,
                 _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_268);
      }
      usleep(500000);
    }
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d str_addr_id:%s%s","gocpwd",(int)lVar11,(char *)&local_2f8,
                    "\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sstr_addr_id:%s",(char *)&local_2d0,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&local_2f8);
      (*func_printf_file)(local_268);
    }
    iVar8 = 0;
    do {
      pFVar3 = _stdout;
      if (3 < iVar8) {
        g_serverBt_addr = 2;
        DAT_0047e9e1 = 0xd;
        DAT_0047e9e2 = local_308._3_1_;
        DAT_0047e9e3 = local_308._2_1_;
        DAT_0047e9e4 = local_308._1_1_;
        DAT_0047e9e5 = (byte)local_308;
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,
                        "[%s-D] %04d sn local address 1:%02x %02x %02x %02x %02x %02x %02x %02x %s",
                        "gocpwd",(int)lVar11,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                        (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,
                        (uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (iVar8 < 2) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
        memset(local_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2e8.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,
                 "%s.%ld %04d %04d %ssn local address 1:%02x %02x %02x %02x %02x %02x %02x %02x ",
                 (char *)&local_2d0,local_2e8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",
                 (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,(uint)DAT_0047e9e3,
                 (uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
        (*func_printf_file)(local_268);
        return;
      }
      sVar14 = strlen((char *)&local_2f8);
      iVar9 = (int)sVar14;
      bVar6 = acStack_2fa[(long)(iVar9 + -2) + 2];
      if ((byte)(bVar6 + 0x9f) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar6 + 0xbf) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar6 - 0x30) < 10) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        cVar7 = acStack_2fa[(long)(iVar9 + -1) + 2];
        if ((byte)(cVar7 + 0x9fU) < 6) {
          bVar2 = true;
        }
        else if ((byte)(cVar7 + 0xbfU) < 6) {
          bVar2 = true;
        }
        else if ((byte)(cVar7 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) goto LAB_00130d9c;
        uVar15 = strtoul(acStack_2fa + iVar9,(char **)0x0,0x10);
        local_310[(long)iVar8 + 8] = (byte)uVar15;
      }
      else {
LAB_00130d9c:
        if ((byte)(bVar6 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_268[0] = CONCAT71((int7)(local_268[0] >> 8),bVar6) & 0xffffffffff0000ff;
          uVar15 = strtoul((char *)local_268,(char **)0x0,0x10);
          local_310[(long)iVar8 + 8] = (byte)(((uint)uVar15 & 0xf) << 4);
        }
        else {
          local_310[(long)iVar8 + 8] = (bVar6 % 10) * '\x10';
        }
        bVar6 = acStack_2fa[(long)(iVar9 + -1) + 2];
        if ((byte)(bVar6 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_268[0] = CONCAT71((int7)(local_268[0] >> 8),bVar6) & 0xffffffffff0000ff;
          uVar15 = strtoul((char *)local_268,(char **)0x0,0x10);
          local_310[(long)iVar8 + 8] = (char)uVar15 + local_310[(long)iVar8 + 8];
        }
        else {
          local_310[(long)iVar8 + 8] = bVar6 % 10 + local_310[(long)iVar8 + 8];
        }
      }
      acStack_2fa[iVar9] = '\0';
      iVar8 = iVar8 + 1;
    } while( true );
  }
  if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 0) &&
     (iVar8 = access("/sys/block/mmcblk0/device/cid",0), pFVar3 = _stdout, iVar8 == 0)) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d get find addr file%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if (iVar8 < 2) {
      __file = "/sys/block/mmcblk0/device/cid";
    }
    else if (func_printf_file == (code *)0x0) {
      __file = "/sys/block/mmcblk0/device/cid";
    }
    else {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sget find addr file",(char *)&local_2d0,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_268);
      __file = "/sys/block/mmcblk0/device/cid";
    }
LAB_001328f0:
    pFVar3 = _stdout;
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d step 111%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sstep 111",(char *)&local_2d0,_Var5 / 1000
               ,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_268);
    }
    iVar8 = open(__file,0);
    pFVar3 = _stderr;
    if (iVar8 == -1) {
      lVar11 = syscall(0xb2);
      iVar9 = fprintf(pFVar3,"[%s-E] %04d open file error7\n%s","gocpwd",(int)lVar11,"");
      iVar9 = driver_get_log_level(iVar9);
      if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2e8.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2e8.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sopen file error7\n",(char *)&local_2d0,
                 _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_268);
      }
    }
    read(iVar8,acStack_69 + 1,100);
    close(iVar8);
    sVar14 = strlen(acStack_69 + 1);
    pFVar3 = _stderr;
    iVar8 = (int)sVar14;
    if (iVar8 - 2U < 0x59) {
      if (acStack_69[iVar8] == '\n') {
        acStack_69[iVar8] = '\0';
      }
      pFVar3 = _stderr;
      if (iVar8 < 8) {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,"[%s-E] %04d addr id too small%s","gocpwd",(int)lVar11,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(local_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2e8.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %saddr id too small",(char *)&local_2d0
                   ,local_2e8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(local_268);
        }
      }
      else {
        local_2f8.tv_usec._0_1_ = 0;
        local_308 = (ulong)local_308._6_2_ << 0x30;
        local_2f8.tv_sec = CONCAT44(uStack_50,uStack_54);
        for (iVar8 = 0; iVar8 < 4; iVar8 = iVar8 + 1) {
          sVar14 = strlen((char *)&local_2f8);
          lVar11 = (long)(int)sVar14 + -2;
          uVar15 = strtoul((char *)((long)&local_2f8 + lVar11),(char **)0x0,0x10);
          local_310[(long)iVar8 + 8] = (byte)uVar15;
          *(char *)((long)&local_2f8 + lVar11) = '\0';
        }
        iVar8 = get_enc_pwdtype();
        if (iVar8 == 0xae) {
          g_serverBt_addr = 0;
          DAT_0047e9e2 = local_308._3_1_;
          DAT_0047e9e3 = local_308._2_1_;
          DAT_0047e9e4 = local_308._1_1_;
          DAT_0047e9e5 = (byte)local_308;
        }
        else {
          iVar8 = get_enc_pwdtype();
          if (iVar8 == 0xaa) {
            g_serverBt_addr = 0;
            DAT_0047e9e2 = local_308._3_1_;
            DAT_0047e9e3 = local_308._2_1_;
            DAT_0047e9e4 = local_308._1_1_;
            DAT_0047e9e5 = (byte)local_308;
          }
          else {
            iVar8 = get_enc_pwdtype();
            if ((iVar8 == 0xb2) || (iVar8 = get_enc_pwdtype(), iVar8 == 0xc0)) {
              g_serverBt_addr = 0;
              DAT_0047e9e2 = local_308._3_1_;
              DAT_0047e9e3 = local_308._2_1_;
              DAT_0047e9e4 = local_308._1_1_;
              DAT_0047e9e5 = (byte)local_308;
            }
            else {
              iVar8 = FUN_0011c0e8();
              if (iVar8 == 5) {
                g_serverBt_addr = 2;
                DAT_0047e9e2 = local_308._3_1_;
                DAT_0047e9e3 = local_308._2_1_;
                DAT_0047e9e4 = local_308._1_1_;
                DAT_0047e9e5 = (byte)local_308;
              }
              else {
                g_serverBt_addr = 2;
                DAT_0047e9e2 = local_308._3_1_;
                DAT_0047e9e3 = local_308._2_1_;
                DAT_0047e9e4 = local_308._1_1_;
                DAT_0047e9e5 = (byte)local_308;
              }
            }
          }
        }
        pFVar3 = _stdout;
        DAT_0047e9e1 = 0xd;
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,
                        "[%s-D] %04d qcom not used,local address:%02x %02x %02x %02x %02x %02x %02x %02x %s"
                        ,"gocpwd",(int)lVar11,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                        (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,
                        (uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (1 < iVar8) {
          FUN_00151784(&func_printf_file);
          return;
        }
      }
    }
    else {
      lVar11 = syscall(0xb2);
      iVar9 = fprintf(pFVar3,"[%s-E] %04d _addr_cid len:%d%s","gocpwd",(int)lVar11,iVar8,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2e8.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %s_addr_cid len:%d",(char *)&local_2d0,
                 local_2e8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar8);
        (*func_printf_file)(local_268);
      }
    }
    return;
  }
  if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 1) &&
     (iVar8 = access("/sys/block/mmcblk1/device/cid",0), pFVar3 = _stdout, iVar8 == 0)) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d find addr file 1%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if (iVar8 < 2) {
      __file = "/sys/block/mmcblk1/device/cid";
    }
    else if (func_printf_file == (code *)0x0) {
      __file = "/sys/block/mmcblk1/device/cid";
    }
    else {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 1",(char *)&local_2d0,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_268);
      __file = "/sys/block/mmcblk1/device/cid";
    }
    goto LAB_001328f0;
  }
  if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 2) &&
     (iVar8 = access("/sys/block/mmcblk2/device/cid",0), pFVar3 = _stdout, iVar8 == 0)) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d find addr file 2%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if (iVar8 < 2) {
      __file = "/sys/block/mmcblk2/device/cid";
    }
    else if (func_printf_file == (code *)0x0) {
      __file = "/sys/block/mmcblk2/device/cid";
    }
    else {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 2",(char *)&local_2d0,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_268);
      __file = "/sys/block/mmcblk2/device/cid";
    }
    goto LAB_001328f0;
  }
  if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 3) &&
     (iVar8 = access("/sys/block/mmcblk3/device/cid",0), pFVar3 = _stdout, iVar8 == 0)) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d find addr file 3%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if (iVar8 < 2) {
      __file = "/sys/block/mmcblk3/device/cid";
    }
    else if (func_printf_file == (code *)0x0) {
      __file = "/sys/block/mmcblk3/device/cid";
    }
    else {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 3",(char *)&local_2d0,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_268);
      __file = "/sys/block/mmcblk3/device/cid";
    }
    goto LAB_001328f0;
  }
  tVar17 = time((time_t *)0x0);
  pFVar3 = _stdout;
  if (DAT_0047f880 == 0) {
    DAT_0047f880 = tVar17;
  }
  DAT_0047f888 = DAT_0047f888 + 1;
  if (0 < tVar17 - DAT_0047f880) {
    lVar13 = syscall(0xb2);
    lVar11 = 0;
    if (tVar17 - DAT_0047f880 != 0) {
      lVar11 = DAT_0047f888 / (tVar17 - DAT_0047f880);
    }
    iVar8 = fprintf(pFVar3,"[%s-D] %04d %s %ld B/s len:%d%s","gocpwd",(int)lVar13,"addrnocid",lVar11
                    ,1,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar13 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      lVar11 = 0;
      if (tVar17 - DAT_0047f880 != 0) {
        lVar11 = DAT_0047f888 / (tVar17 - DAT_0047f880);
      }
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",(char *)&local_2d0,
               _Var5 / 1000,(int)lVar13,(int)lVar16,"goc  :","addrnocid",lVar11,1);
      (*func_printf_file)(local_268);
    }
    DAT_0047f888 = 0;
    DAT_0047f880 = tVar17;
  }
  iVar8 = driver_get_module();
  pFVar3 = _stdout;
  if (iVar8 < 0x8413) {
    if (0x840f < iVar8) {
LAB_00131a10:
      iVar8 = 5;
      goto LAB_00131a84;
    }
    if (iVar8 == 0x800f) {
LAB_001319f0:
      iVar8 = 2;
      goto LAB_00131a84;
    }
    if (iVar8 < 0x8010) {
      if (iVar8 < 0x800b) {
        if (0x8008 < iVar8) {
          iVar8 = 4;
          goto LAB_00131a84;
        }
        if (0x7fff < iVar8) {
          if (iVar8 < 0x8003) {
LAB_001319e8:
            iVar8 = 1;
            goto LAB_00131a84;
          }
          if (0x8006 < iVar8) goto LAB_001319f0;
        }
      }
      else {
        if (iVar8 == 0x800d) {
          iVar8 = 2;
          goto LAB_00131a84;
        }
        if (0x800d < iVar8) {
LAB_00131a08:
          iVar8 = 2;
          goto LAB_00131a84;
        }
        if (iVar8 == 0x800c) goto LAB_001319e8;
      }
    }
    else if (iVar8 < 0x8209) {
      if (0x8200 < iVar8) {
LAB_00131a80:
        iVar8 = 3;
        goto LAB_00131a84;
      }
      if (iVar8 == 0x80f1) {
        iVar8 = 7;
        goto LAB_00131a84;
      }
      if (iVar8 == 0x8102) {
        iVar8 = 8;
        goto LAB_00131a84;
      }
      if (iVar8 == 0x8010) goto LAB_00131a08;
    }
    else if (0x8209 < iVar8) {
      if (iVar8 < 0x820e) goto LAB_00131a80;
      if (iVar8 - 0x8301U < 3) {
        iVar8 = 6;
        goto LAB_00131a84;
      }
    }
  }
  else {
    if (iVar8 == 0x8801) {
      iVar8 = 0xb;
      goto LAB_00131a84;
    }
    if (iVar8 < 0x8802) {
      if (iVar8 == 0x8418) goto LAB_00131a10;
      if (iVar8 < 0x8419) {
        if (0x8413 < iVar8) {
          if (iVar8 < 0x8416) {
            iVar8 = 5;
            goto LAB_00131a84;
          }
          if (iVar8 == 0x8416) goto LAB_00131a10;
        }
      }
      else {
        if (iVar8 == 0x8601) {
          iVar8 = 9;
          goto LAB_00131a84;
        }
        if (iVar8 < 0x8602) {
          if (iVar8 == 0x8501) goto LAB_001319e8;
        }
        else if (iVar8 - 0x8701U < 4) {
          iVar8 = 10;
          goto LAB_00131a84;
        }
      }
    }
    else if (iVar8 < 0x8c04) {
      if (0x8c00 < iVar8) {
LAB_00131a68:
        iVar8 = 5;
        goto LAB_00131a84;
      }
      if (iVar8 < 0x8a03) {
        if (0x8a00 < iVar8) {
          iVar8 = 0xd;
          goto LAB_00131a84;
        }
        if (iVar8 == 0x8901) {
          iVar8 = 0xc;
          goto LAB_00131a84;
        }
      }
      else if (iVar8 == 0x8b01) {
        iVar8 = 0xe;
        goto LAB_00131a84;
      }
    }
    else if (0x8d00 < iVar8) {
      if (iVar8 < 0x8d03) goto LAB_00131a68;
      if (iVar8 == 0x8e01) {
        iVar8 = 0xf;
        goto LAB_00131a84;
      }
    }
  }
  iVar8 = 0;
LAB_00131a84:
  if (iVar8 == 4) {
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = 0;
    uStack_2b8 = 0;
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d maybe not have mmc%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_268,0,0x200);
      local_2e8.tv_sec = 0;
      local_2e8.tv_usec = 0;
      local_2d8 = 0;
      gettimeofday(&local_2f8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2f8.tv_sec);
      strftime((char *)&local_2e8,0x14,"%Y-%m-%d %T",ptVar12);
      lVar11 = CONCAT62(local_2f8.tv_usec._2_6_,
                        CONCAT11(local_2f8.tv_usec._1_1_,(undefined1)local_2f8.tv_usec));
      lVar13 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %smaybe not have mmc",(char *)&local_2e8,
               lVar11 / 1000,(int)lVar13,(int)lVar16,"goc  :");
      (*func_printf_file)(local_268);
    }
    MTK_GetChipID(&local_2d0);
    pFVar3 = _stderr;
    if ((char)local_2d0 != '\0') {
      sVar14 = strlen((char *)&local_2d0);
      if (*(char *)((long)&local_2d0 + (sVar14 - 1)) == '\n') {
        *(char *)((long)&local_2d0 + (sVar14 - 1)) = '\0';
      }
      pFVar3 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d --->MTK chip:%s%s","gocpwd",(int)lVar11,(char *)&local_2d0
                      ,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_268,0,0x200);
        local_2e8.tv_sec = 0;
        local_2e8.tv_usec = 0;
        local_2d8 = 0;
        gettimeofday(&local_2f8,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2f8.tv_sec);
        strftime((char *)&local_2e8,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %s--->MTK chip:%s",(char *)&local_2e8,
                 CONCAT62(local_2f8.tv_usec._2_6_,
                          CONCAT11(local_2f8.tv_usec._1_1_,(undefined1)local_2f8.tv_usec)) / 1000,
                 (int)lVar11,(int)lVar13,"goc  :",(char *)&local_2d0);
        (*func_printf_file)(local_268);
      }
      local_268[0] = 0;
      local_268[1] = 0;
      local_268[2] = 0;
      local_268[3] = 0;
      local_268[4] = 0;
      local_268[5] = 0;
      local_238 = 0;
      local_2e8.tv_sec = local_2e8.tv_sec & 0xffff000000000000;
      strcpy((char *)local_268,(char *)&local_2d0);
      for (iVar8 = 0; iVar8 < 4; iVar8 = iVar8 + 1) {
        sVar14 = strlen((char *)local_268);
        lVar11 = (long)(int)sVar14 + -2;
        uVar15 = strtoul((char *)((long)local_268 + lVar11),(char **)0x0,0x10);
        acStack_2d2[(long)iVar8 + -0x16] = (char)uVar15;
        *(char *)((long)local_268 + lVar11) = '\0';
      }
      g_serverBt_addr = 0;
      DAT_0047e9e1 = 0xd;
      DAT_0047e9e2 = local_2e8.tv_sec._3_1_;
      DAT_0047e9e3 = local_2e8.tv_sec._2_1_;
      DAT_0047e9e4 = local_2e8.tv_sec._1_1_;
      DAT_0047e9e5 = (undefined1)local_2e8.tv_sec;
      return;
    }
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-E] %04d no mtk chip%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if (iVar8 < 1) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(local_268,0,0x200);
    local_2e8.tv_sec = 0;
    local_2e8.tv_usec = 0;
    local_2d8 = 0;
    gettimeofday(&local_2f8,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_2f8.tv_sec);
    strftime((char *)&local_2e8,0x14,"%Y-%m-%d %T",ptVar12);
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sno mtk chip",(char *)&local_2e8,
             CONCAT62(local_2f8.tv_usec._2_6_,
                      CONCAT11(local_2f8.tv_usec._1_1_,(undefined1)local_2f8.tv_usec)) / 1000,
             (int)lVar11,(int)lVar13,"goc  :");
    (*func_printf_file)(local_268);
    return;
  }
  iVar8 = get_enc_pwdtype();
  if ((iVar8 != 0xb1) && (iVar8 = get_enc_pwdtype(), iVar8 != 0xc2)) {
    return;
  }
  local_308 = 0;
  local_300 = 0;
  local_310[0] = 0;
  local_310[1] = 0;
  local_310[2] = 0;
  local_310[3] = 0;
  local_310[4] = 0;
  local_310[5] = 0;
  while (pFVar4 = _stderr, pFVar3 = _stdout, (byte)local_308 == '\0') {
    local_308 = 0;
    local_300 = 0;
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-E] %04d no sn 8 ro 2%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 2",(char *)&local_2d0,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_268);
    }
    usleep(500000);
  }
  lVar11 = syscall(0xb2);
  iVar8 = fprintf(pFVar3,"[%s-D] %04d str_addr_id:%s%s","gocpwd",(int)lVar11,(char *)&local_308,"\n"
                 );
  iVar8 = driver_get_log_level(iVar8);
  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
    memset(local_268,0,0x200);
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = local_2c0 & 0xffffffff00000000;
    gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_2e8.tv_sec);
    strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
    _Var5 = local_2e8.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sstr_addr_id:%s",(char *)&local_2d0,
             _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&local_308);
    (*func_printf_file)(local_268);
  }
  sVar14 = strlen((char *)&local_308);
  pFVar3 = _stdout;
  if ((int)sVar14 < 8) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d serial < 8%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %sserial < 8",(char *)&local_2d0,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_268);
    }
    local_2f8.tv_sec = 0;
    local_2f8.tv_usec._0_1_ = 0;
    local_2f8.tv_usec._1_1_ = 0;
    sVar14 = strlen((char *)&local_308);
    iVar8 = (int)sVar14;
    if (iVar8 < 8) {
      memset(&local_2f8,0x30,(long)(8 - iVar8));
      strcpy((char *)((long)&local_2f8 + (8 - (long)iVar8)),(char *)&local_308);
    }
    else {
      strncpy((char *)&local_2f8,(char *)&local_308,8);
    }
    pFVar3 = _stderr;
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-E] %04d _str_addr_id:%s%s","gocpwd",(int)lVar11,(char *)&local_2f8,
                    "\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2e8.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2e8.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)local_268,0x1ff,"%s.%ld %04d %04d %s_str_addr_id:%s",(char *)&local_2d0,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&local_2f8);
      (*func_printf_file)(local_268);
    }
    for (iVar8 = 0; iVar8 < 4; iVar8 = iVar8 + 1) {
      bVar6 = FUN_0011ba64(acStack_2fa + (long)(iVar8 << 1) + 2,2);
      local_310[3 - iVar8] = bVar6;
    }
  }
  else {
    for (iVar8 = 0; iVar8 < 4; iVar8 = iVar8 + 1) {
      sVar14 = strlen((char *)&local_308);
      iVar9 = (int)sVar14;
      bVar6 = local_310[(long)(iVar9 + -2) + 8];
      if ((byte)(bVar6 + 0x9f) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar6 + 0xbf) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar6 - 0x30) < 10) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        bVar1 = local_310[(long)(iVar9 + -1) + 8];
        if ((byte)(bVar1 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar1 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar1 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) goto LAB_00132268;
        uVar15 = strtoul((char *)(local_310 + (long)iVar9 + 6),(char **)0x0,0x10);
        local_310[iVar8] = (byte)uVar15;
      }
      else {
LAB_00132268:
        if ((byte)(bVar6 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_268[0] = CONCAT71((int7)(local_268[0] >> 8),bVar6) & 0xffffffffff0000ff;
          uVar15 = strtoul((char *)local_268,(char **)0x0,0x10);
          local_310[iVar8] = (byte)(((uint)uVar15 & 0xf) << 4);
        }
        else {
          local_310[iVar8] = (bVar6 % 10) * '\x10';
        }
        bVar6 = local_310[(long)(iVar9 + -1) + 8];
        if ((byte)(bVar6 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar6 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_268[0] = CONCAT71((int7)(local_268[0] >> 8),bVar6) & 0xffffffffff0000ff;
          uVar15 = strtoul((char *)local_268,(char **)0x0,0x10);
          local_310[iVar8] = (char)uVar15 + local_310[iVar8];
        }
        else {
          local_310[iVar8] = bVar6 % 10 + local_310[iVar8];
        }
      }
      local_310[(long)iVar9 + 6] = 0;
    }
  }
  pFVar3 = _stdout;
  g_serverBt_addr = 2;
  DAT_0047e9e1 = 0xd;
  DAT_0047e9e2 = local_310[3];
  DAT_0047e9e3 = local_310[2];
  DAT_0047e9e4 = local_310[1];
  DAT_0047e9e5 = local_310[0];
  lVar11 = syscall(0xb2);
  iVar8 = fprintf(pFVar3,"[%s-D] %04d sn local address 2:%02x %02x %02x %02x %02x %02x %02x %02x %s"
                  ,"gocpwd",(int)lVar11,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,
                  (uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,
                  (uint)DAT_0047e9e7,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if (iVar8 < 2) {
    return;
  }
  if (func_printf_file == (code *)0x0) {
    return;
  }
  memset(local_268,0,0x200);
  local_2d0 = 0;
  uStack_2c8 = 0;
  local_2c0 = local_2c0 & 0xffffffff00000000;
  gettimeofday(&local_2e8,(__timezone_ptr_t)0x0);
  ptVar12 = localtime(&local_2e8.tv_sec);
  strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar12);
  lVar11 = syscall(0xb2);
  lVar13 = syscall(0xb2);
  snprintf((char *)local_268,0x1ff,
           "%s.%ld %04d %04d %ssn local address 2:%02x %02x %02x %02x %02x %02x %02x %02x ",
           (char *)&local_2d0,local_2e8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",
           (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,(uint)DAT_0047e9e3,
           (uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
  (*func_printf_file)(local_268);
  return;
}

