// 功能：发送 gocsdk_auth_client。
// rea decompile_all
// name: send_gocsdk_auth_client
// address: 0x1790f0
// body: available
// range: 0x1790f0-0x179eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 send_gocsdk_auth_client(void)

{
  FILE *pFVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  int *piVar10;
  char *pcVar11;
  undefined8 uVar12;
  time_t tVar13;
  ssize_t sVar14;
  size_t sVar15;
  char local_310 [16];
  byte local_300 [16];
  timeval tStack_2f0;
  char local_2e0 [24];
  char acStack_2c8 [512];
  char local_c8 [16];
  char local_b8 [16];
  char acStack_a8 [56];
  sockaddr local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  
  pFVar1 = _stdout;
  lVar7 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d start socket%s","gocpwd",(int)lVar7,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_2c8,0,0x200);
    local_2e0[0] = '\0';
    local_2e0[1] = '\0';
    local_2e0[2] = '\0';
    local_2e0[3] = '\0';
    local_2e0[4] = '\0';
    local_2e0[5] = '\0';
    local_2e0[6] = '\0';
    local_2e0[7] = '\0';
    local_2e0[8] = '\0';
    local_2e0[9] = '\0';
    local_2e0[10] = '\0';
    local_2e0[0xb] = '\0';
    local_2e0[0xc] = '\0';
    local_2e0[0xd] = '\0';
    local_2e0[0xe] = '\0';
    local_2e0[0xf] = '\0';
    local_2e0[0x10] = '\0';
    local_2e0[0x11] = '\0';
    local_2e0[0x12] = '\0';
    local_2e0[0x13] = '\0';
    gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_2f0.tv_sec);
    strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
    _Var3 = tStack_2f0.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %sstart socket",local_2e0,_Var3 / 1000,(int)lVar7,
             (int)lVar9,"goc  :");
    (*func_printf_file)(acStack_2c8);
  }
  iVar4 = socket(1,1,0);
  pFVar1 = _stderr;
  if (iVar4 < 0) {
    lVar7 = syscall(0xb2);
    piVar10 = __errno_location();
    pcVar11 = strerror(*piVar10);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d Failed to open socket: %s\n%s","gocpwd",(int)lVar7,pcVar11,
                    "");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      uVar12 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar12 = 0xffffffff;
    }
    else {
      memset(acStack_2c8,0,0x200);
      local_2e0[0] = '\0';
      local_2e0[1] = '\0';
      local_2e0[2] = '\0';
      local_2e0[3] = '\0';
      local_2e0[4] = '\0';
      local_2e0[5] = '\0';
      local_2e0[6] = '\0';
      local_2e0[7] = '\0';
      local_2e0[8] = '\0';
      local_2e0[9] = '\0';
      local_2e0[10] = '\0';
      local_2e0[0xb] = '\0';
      local_2e0[0xc] = '\0';
      local_2e0[0xd] = '\0';
      local_2e0[0xe] = '\0';
      local_2e0[0xf] = '\0';
      local_2e0[0x10] = '\0';
      local_2e0[0x11] = '\0';
      local_2e0[0x12] = '\0';
      local_2e0[0x13] = '\0';
      gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_2f0.tv_sec);
      strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      pcVar11 = strerror(*piVar10);
      snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %sFailed to open socket: %s\n",local_2e0,
               tStack_2f0.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",pcVar11);
      (*func_printf_file)(acStack_2c8);
      uVar12 = 0xffffffff;
    }
  }
  else {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_4 = 0;
    local_70.sa_family = 1;
    builtin_strncpy(local_70.sa_data,"/data/goc2sdk",0xe);
    iVar5 = connect(iVar4,&local_70,0x6e);
    pFVar2 = _stderr;
    pFVar1 = _stdout;
    if (iVar5 == 0) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d client connect suc%s","gocpwd",(int)lVar7,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_2c8,0,0x200);
        local_2e0[0] = '\0';
        local_2e0[1] = '\0';
        local_2e0[2] = '\0';
        local_2e0[3] = '\0';
        local_2e0[4] = '\0';
        local_2e0[5] = '\0';
        local_2e0[6] = '\0';
        local_2e0[7] = '\0';
        local_2e0[8] = '\0';
        local_2e0[9] = '\0';
        local_2e0[10] = '\0';
        local_2e0[0xb] = '\0';
        local_2e0[0xc] = '\0';
        local_2e0[0xd] = '\0';
        local_2e0[0xe] = '\0';
        local_2e0[0xf] = '\0';
        local_2e0[0x10] = '\0';
        local_2e0[0x11] = '\0';
        local_2e0[0x12] = '\0';
        local_2e0[0x13] = '\0';
        gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2f0.tv_sec);
        strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
        _Var3 = tStack_2f0.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %sclient connect suc",local_2e0,_Var3 / 1000,
                 (int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(acStack_2c8);
      }
      local_b8[0] = '\0';
      local_b8[1] = '\0';
      local_b8[2] = '\0';
      local_b8[3] = '\0';
      local_b8[4] = '\0';
      local_b8[5] = '\0';
      local_b8[6] = '\0';
      local_b8[7] = '\0';
      local_b8[8] = '\0';
      local_b8[9] = '\0';
      local_b8[10] = '\0';
      local_b8[0xb] = '\0';
      local_b8[0xc] = 0;
      tVar13 = time((time_t *)0x0);
      srand((uint)tVar13);
      for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
        iVar6 = rand();
        sprintf(local_b8 + (iVar5 << 1),"%02x",(ulong)(byte)((char)iVar6 + (char)(iVar6 / 0xff)));
      }
      local_c8[0] = '\0';
      local_c8[1] = '\0';
      local_c8[2] = '\0';
      local_c8[3] = '\0';
      local_c8[4] = '\0';
      local_c8[5] = '\0';
      local_c8[6] = '\0';
      local_c8[7] = '\0';
      local_c8[8] = '\0';
      local_c8[9] = '\0';
      local_c8[10] = '\0';
      local_c8[0xb] = '\0';
      local_c8[0xc] = '\0';
      local_c8[0xd] = '\0';
      local_c8[0xe] = 0;
      sprintf(local_c8,"AD%s",local_b8);
      sVar14 = write(iVar4,local_c8,0xe);
      pFVar2 = _stderr;
      pFVar1 = _stdout;
      if ((int)sVar14 == -1) {
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d Write error on pipe\n%s","gocpwd",(int)lVar7,"");
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 1) {
          uVar12 = 0xffffffff;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar12 = 0xffffffff;
        }
        else {
          memset(acStack_2c8,0,0x200);
          local_2e0[0] = '\0';
          local_2e0[1] = '\0';
          local_2e0[2] = '\0';
          local_2e0[3] = '\0';
          local_2e0[4] = '\0';
          local_2e0[5] = '\0';
          local_2e0[6] = '\0';
          local_2e0[7] = '\0';
          local_2e0[8] = '\0';
          local_2e0[9] = '\0';
          local_2e0[10] = '\0';
          local_2e0[0xb] = '\0';
          local_2e0[0xc] = '\0';
          local_2e0[0xd] = '\0';
          local_2e0[0xe] = '\0';
          local_2e0[0xf] = '\0';
          local_2e0[0x10] = '\0';
          local_2e0[0x11] = '\0';
          local_2e0[0x12] = '\0';
          local_2e0[0x13] = '\0';
          gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_2f0.tv_sec);
          strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %sWrite error on pipe\n",local_2e0,
                   tStack_2f0.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(acStack_2c8);
          uVar12 = 0xffffffff;
        }
      }
      else {
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar1,"[%s-D] %04d client snd cmd suc%s","gocpwd",(int)lVar7,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_2c8,0,0x200);
          local_2e0[0] = '\0';
          local_2e0[1] = '\0';
          local_2e0[2] = '\0';
          local_2e0[3] = '\0';
          local_2e0[4] = '\0';
          local_2e0[5] = '\0';
          local_2e0[6] = '\0';
          local_2e0[7] = '\0';
          local_2e0[8] = '\0';
          local_2e0[9] = '\0';
          local_2e0[10] = '\0';
          local_2e0[0xb] = '\0';
          local_2e0[0xc] = '\0';
          local_2e0[0xd] = '\0';
          local_2e0[0xe] = '\0';
          local_2e0[0xf] = '\0';
          local_2e0[0x10] = '\0';
          local_2e0[0x11] = '\0';
          local_2e0[0x12] = '\0';
          local_2e0[0x13] = '\0';
          gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_2f0.tv_sec);
          strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = tStack_2f0.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %sclient snd cmd suc",local_2e0,_Var3 / 1000,
                   (int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(acStack_2c8);
        }
        goc_pipe_read(iVar4,acStack_a8,0xe);
        pFVar1 = _stdout;
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar1,"[%s-D] %04d client read : %s%s","gocpwd",(int)lVar7,acStack_a8,"\n")
        ;
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_2c8,0,0x200);
          local_2e0[0] = '\0';
          local_2e0[1] = '\0';
          local_2e0[2] = '\0';
          local_2e0[3] = '\0';
          local_2e0[4] = '\0';
          local_2e0[5] = '\0';
          local_2e0[6] = '\0';
          local_2e0[7] = '\0';
          local_2e0[8] = '\0';
          local_2e0[9] = '\0';
          local_2e0[10] = '\0';
          local_2e0[0xb] = '\0';
          local_2e0[0xc] = '\0';
          local_2e0[0xd] = '\0';
          local_2e0[0xe] = '\0';
          local_2e0[0xf] = '\0';
          local_2e0[0x10] = '\0';
          local_2e0[0x11] = '\0';
          local_2e0[0x12] = '\0';
          local_2e0[0x13] = '\0';
          gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_2f0.tv_sec);
          strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = tStack_2f0.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %sclient read : %s",local_2e0,_Var3 / 1000,
                   (int)lVar7,(int)lVar9,"goc  :",acStack_a8);
          (*func_printf_file)(acStack_2c8);
        }
        pcVar11 = (char *)FUN_00177c30(acStack_a8,&DAT_0032b508);
        if (pcVar11 != (char *)0x0) {
          local_300[0] = 0;
          local_300[1] = 0;
          local_300[2] = 0;
          local_300[3] = 0;
          local_300[4] = 0;
          local_300[5] = 0;
          local_300[6] = 0;
          local_300[7] = 0;
          local_300[8] = 0;
          local_300[9] = 0;
          local_300[10] = 0;
          local_300[0xb] = 0;
          local_300[0xc] = 0;
          local_300[0xd] = 0;
          local_300[0xe] = 0;
          local_300[0xf] = 0;
          sVar15 = strlen(local_b8);
          GOC_MD5_USBcheck(local_300,local_b8,sVar15 & 0xffffffff);
          local_310[0] = '\0';
          local_310[1] = '\0';
          local_310[2] = '\0';
          local_310[3] = '\0';
          local_310[4] = '\0';
          local_310[5] = '\0';
          local_310[6] = '\0';
          local_310[7] = '\0';
          local_310[8] = '\0';
          local_310[9] = '\0';
          local_310[10] = '\0';
          local_310[0xb] = '\0';
          local_310[0xc] = 0;
          for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
            sprintf(local_310 + (iVar5 << 1),"%02x",(ulong)local_300[iVar5]);
          }
          iVar5 = strcmp(local_310,pcVar11);
          pFVar2 = _stderr;
          pFVar1 = _stdout;
          if (iVar5 == 0) {
            lVar7 = syscall(0xb2);
            iVar5 = fprintf(pFVar1,"[%s-D] %04d client check suc%s","gocpwd",(int)lVar7,"\n");
            iVar5 = driver_get_log_level(iVar5);
            if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
              memset(acStack_2c8,0,0x200);
              local_2e0[0] = '\0';
              local_2e0[1] = '\0';
              local_2e0[2] = '\0';
              local_2e0[3] = '\0';
              local_2e0[4] = '\0';
              local_2e0[5] = '\0';
              local_2e0[6] = '\0';
              local_2e0[7] = '\0';
              local_2e0[8] = '\0';
              local_2e0[9] = '\0';
              local_2e0[10] = '\0';
              local_2e0[0xb] = '\0';
              local_2e0[0xc] = '\0';
              local_2e0[0xd] = '\0';
              local_2e0[0xe] = '\0';
              local_2e0[0xf] = '\0';
              local_2e0[0x10] = '\0';
              local_2e0[0x11] = '\0';
              local_2e0[0x12] = '\0';
              local_2e0[0x13] = '\0';
              gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&tStack_2f0.tv_sec);
              strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %sclient check suc",local_2e0,
                       tStack_2f0.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(acStack_2c8);
            }
            close(iVar4);
            return 0xff31;
          }
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-E] %04d check err %s:%s%s","gocpwd",(int)lVar7,local_310,
                          pcVar11,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_2c8,0,0x200);
            local_2e0[0] = '\0';
            local_2e0[1] = '\0';
            local_2e0[2] = '\0';
            local_2e0[3] = '\0';
            local_2e0[4] = '\0';
            local_2e0[5] = '\0';
            local_2e0[6] = '\0';
            local_2e0[7] = '\0';
            local_2e0[8] = '\0';
            local_2e0[9] = '\0';
            local_2e0[10] = '\0';
            local_2e0[0xb] = '\0';
            local_2e0[0xc] = '\0';
            local_2e0[0xd] = '\0';
            local_2e0[0xe] = '\0';
            local_2e0[0xf] = '\0';
            local_2e0[0x10] = '\0';
            local_2e0[0x11] = '\0';
            local_2e0[0x12] = '\0';
            local_2e0[0x13] = '\0';
            gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_2f0.tv_sec);
            strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = tStack_2f0.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %scheck err %s:%s",local_2e0,_Var3 / 1000,
                     (int)lVar7,(int)lVar9,"goc  :",local_310,pcVar11);
            (*func_printf_file)(acStack_2c8);
          }
        }
        pFVar1 = _stdout;
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar1,"[%s-D] %04d no read cmd%s","gocpwd",(int)lVar7,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_2c8,0,0x200);
          local_2e0[0] = '\0';
          local_2e0[1] = '\0';
          local_2e0[2] = '\0';
          local_2e0[3] = '\0';
          local_2e0[4] = '\0';
          local_2e0[5] = '\0';
          local_2e0[6] = '\0';
          local_2e0[7] = '\0';
          local_2e0[8] = '\0';
          local_2e0[9] = '\0';
          local_2e0[10] = '\0';
          local_2e0[0xb] = '\0';
          local_2e0[0xc] = '\0';
          local_2e0[0xd] = '\0';
          local_2e0[0xe] = '\0';
          local_2e0[0xf] = '\0';
          local_2e0[0x10] = '\0';
          local_2e0[0x11] = '\0';
          local_2e0[0x12] = '\0';
          local_2e0[0x13] = '\0';
          gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_2f0.tv_sec);
          strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %sno read cmd",local_2e0,
                   tStack_2f0.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(acStack_2c8);
        }
        close(iVar4);
        uVar12 = 0;
      }
    }
    else {
      lVar7 = syscall(0xb2);
      piVar10 = __errno_location();
      pcVar11 = strerror(*piVar10);
      iVar5 = fprintf(pFVar2,"[%s-E] %04d Failed to connect socket \'%s\': %s\n%s","gocpwd",
                      (int)lVar7,"/data/goc2sdk",pcVar11,"");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_2c8,0,0x200);
        local_2e0[0] = '\0';
        local_2e0[1] = '\0';
        local_2e0[2] = '\0';
        local_2e0[3] = '\0';
        local_2e0[4] = '\0';
        local_2e0[5] = '\0';
        local_2e0[6] = '\0';
        local_2e0[7] = '\0';
        local_2e0[8] = '\0';
        local_2e0[9] = '\0';
        local_2e0[10] = '\0';
        local_2e0[0xb] = '\0';
        local_2e0[0xc] = '\0';
        local_2e0[0xd] = '\0';
        local_2e0[0xe] = '\0';
        local_2e0[0xf] = '\0';
        local_2e0[0x10] = '\0';
        local_2e0[0x11] = '\0';
        local_2e0[0x12] = '\0';
        local_2e0[0x13] = '\0';
        gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2f0.tv_sec);
        strftime(local_2e0,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        pcVar11 = strerror(*piVar10);
        snprintf(acStack_2c8,0x1ff,"%s.%ld %04d %04d %sFailed to connect socket \'%s\': %s\n",
                 local_2e0,tStack_2f0.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :","/data/goc2sdk",
                 pcVar11);
        (*func_printf_file)(acStack_2c8);
      }
      close(iVar4);
      uVar12 = 0xffffffff;
    }
  }
  return uVar12;
}

