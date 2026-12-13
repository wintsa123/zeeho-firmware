// 功能：功能未能确认；可见对 driver_get_goc_dir、driver_get_firmware_path 的调用。
// rea decompile_all
// name: FUN_001af9a4
// address: 0x1af9a4
// body: available
// range: 0x1af9a4-0x1b3a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001af9a4(ushort param_1,uint param_2)

{
  short *psVar1;
  FILE *pFVar2;
  FILE *param0;
  __suseconds_t _Var3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  FILE *pFVar12;
  void *pvVar13;
  size_t sVar14;
  int *piVar15;
  long lVar16;
  short *psVar17;
  long lVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  ushort uVar21;
  char *pcVar22;
  ulong __n;
  uint *param4;
  size_t __n_00;
  undefined1 *puVar23;
  timeval local_440;
  timeval local_430;
  undefined4 local_420;
  char local_418 [24];
  char acStack_400 [512];
  char acStack_200 [256];
  char acStack_100 [256];
  
  memset(acStack_100,0,0xfa);
  driver_get_goc_dir();
  pcVar8 = (char *)driver_get_firmware_path();
  if (*pcVar8 == '\0') {
    pcVar8 = (char *)driver_get_goc_dir();
  }
  iVar5 = driver_get_module();
  pFVar2 = _stderr;
  if (iVar5 == 0x820b) {
    lVar9 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d %s 8821cu exit%s","GOC",(int)lVar9,"search_patch_file","\n")
    ;
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      return 0;
    }
    if (func_printf_file == (code *)0x0) {
      return 0;
    }
    memset(acStack_400,0,0x200);
    local_418[0] = '\0';
    local_418[1] = '\0';
    local_418[2] = '\0';
    local_418[3] = '\0';
    local_418[4] = '\0';
    local_418[5] = '\0';
    local_418[6] = '\0';
    local_418[7] = '\0';
    local_418[8] = '\0';
    local_418[9] = '\0';
    local_418[10] = '\0';
    local_418[0xb] = '\0';
    local_418[0xc] = '\0';
    local_418[0xd] = '\0';
    local_418[0xe] = '\0';
    local_418[0xf] = '\0';
    local_418[0x10] = '\0';
    local_418[0x11] = '\0';
    local_418[0x12] = '\0';
    local_418[0x13] = '\0';
    gettimeofday(&local_430,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_430.tv_sec);
    strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %s%s 8821cu exit",local_418,
             local_430.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :","search_patch_file");
    (*func_printf_file)(acStack_400);
    return 0;
  }
  iVar5 = driver_get_module();
  if (iVar5 == 0x820b) {
LAB_001afdd8:
    iVar5 = 3;
    goto LAB_001afe24;
  }
  if (iVar5 < 0x820c) {
    if (iVar5 == 0x80f1) goto LAB_001afde8;
    if (iVar5 < 0x80f2) {
      if (0x800a < iVar5) {
        if (iVar5 == 0x800f) goto LAB_001afe20;
        if (iVar5 < 0x8010) {
          if (0x800b < iVar5) goto LAB_001afdb0;
        }
        else if (iVar5 == 0x8010) goto LAB_001afdb0;
        goto LAB_001afe18;
      }
      if (0x8008 < iVar5) {
        iVar5 = 4;
        goto LAB_001afe24;
      }
      if (iVar5 < 0x8003) {
        if (0x8000 < iVar5) {
LAB_001afdb0:
          iVar5 = 1;
          goto LAB_001afe24;
        }
        if (iVar5 == 0x8000) goto LAB_001afdd8;
      }
      else if (0x8006 < iVar5) goto LAB_001afdb0;
      goto LAB_001afe18;
    }
    if (iVar5 == 0x8203) goto LAB_001afdb8;
    if (iVar5 < 0x8204) {
      if (iVar5 == 0x8103) {
        iVar5 = 8;
      }
      else {
        if (0x8103 < iVar5) {
          if (iVar5 == 0x8201) goto LAB_001afdd0;
          if (iVar5 == 0x8202) goto LAB_001afdc0;
          goto LAB_001afe18;
        }
        if (iVar5 == 0x8101) {
          iVar5 = 6;
        }
        else {
          if (iVar5 != 0x8102) goto LAB_001afe18;
          iVar5 = 7;
        }
      }
    }
    else if (iVar5 < 0x8208) {
      if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
        if (iVar5 == 0x8205) goto LAB_001afdd0;
        goto LAB_001afe18;
      }
LAB_001afdc0:
      iVar5 = 2;
    }
    else {
      if (iVar5 != 0x8208) {
        if (iVar5 == 0x820a) goto LAB_001afdb8;
        goto LAB_001afe18;
      }
LAB_001afdd0:
      iVar5 = 2;
    }
  }
  else if (iVar5 == 0x8702) {
LAB_001afdb8:
    iVar5 = 3;
  }
  else if (iVar5 < 0x8703) {
    if (iVar5 < 0x8413) {
      if (iVar5 < 0x8410) {
        if (iVar5 == 0x820d) goto LAB_001afe20;
        if (iVar5 < 0x820d) goto LAB_001afdc0;
        uVar7 = iVar5 - 0x8301;
joined_r0x001afcec:
        if (2 < uVar7) {
LAB_001afe18:
          iVar5 = -1;
          goto LAB_001afe24;
        }
      }
    }
    else if (iVar5 != 0x8418) {
      if (0x8418 < iVar5) {
        if (iVar5 != 0x8601) {
          if (iVar5 == 0x8701) goto LAB_001afde8;
          if (iVar5 != 0x8501) goto LAB_001afe18;
        }
        goto LAB_001afe20;
      }
      uVar7 = iVar5 - 0x8414;
      goto joined_r0x001afcec;
    }
LAB_001afde8:
    iVar5 = 6;
  }
  else if (iVar5 < 0x8a03) {
    if (iVar5 < 0x8a01) {
      if (iVar5 == 0x8704) goto LAB_001afdb8;
      if (iVar5 < 0x8704) goto LAB_001afde8;
      if (iVar5 != 0x8801) {
        if (iVar5 != 0x8901) goto LAB_001afe18;
        goto LAB_001afe20;
      }
      iVar5 = 6;
    }
    else {
      iVar5 = 6;
    }
  }
  else if (iVar5 < 0x8c04) {
    if (iVar5 < 0x8c01) {
      if (iVar5 == 0x8b01) goto LAB_001afdc0;
      goto LAB_001afe18;
    }
LAB_001afe20:
    iVar5 = 5;
  }
  else {
    if (iVar5 != 0x8d02) {
      if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_001afe20;
      goto LAB_001afe18;
    }
    iVar5 = 8;
  }
LAB_001afe24:
  uVar7 = (uint)param_1;
  if (iVar5 == 3) {
    sprintf(acStack_100,"%s/rtl%x%xu_config",pcVar8,uVar7,param_2);
  }
  else {
    sprintf(acStack_100,"%s/rtl%x%xt_config",pcVar8,(uint)param_1,param_2);
  }
  pFVar2 = _stderr;
  lVar9 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-E] %04d conig_file_name:%s%s","GOC",(int)lVar9,acStack_100,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(acStack_400,0,0x200);
    local_418[0] = '\0';
    local_418[1] = '\0';
    local_418[2] = '\0';
    local_418[3] = '\0';
    local_418[4] = '\0';
    local_418[5] = '\0';
    local_418[6] = '\0';
    local_418[7] = '\0';
    local_418[8] = '\0';
    local_418[9] = '\0';
    local_418[10] = '\0';
    local_418[0xb] = '\0';
    local_418[0xc] = '\0';
    local_418[0xd] = '\0';
    local_418[0xe] = '\0';
    local_418[0xf] = '\0';
    local_418[0x10] = '\0';
    local_418[0x11] = '\0';
    local_418[0x12] = '\0';
    local_418[0x13] = '\0';
    gettimeofday(&local_430,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_430.tv_sec);
    strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
    _Var3 = local_430.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sconig_file_name:%s",local_418,_Var3 / 1000,
             (int)lVar9,(int)lVar11,"goc  :",acStack_100);
    (*func_printf_file)(acStack_400);
  }
  iVar5 = access(acStack_100,0);
  pFVar2 = _stderr;
  if (iVar5 == 0) {
    lVar9 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d find config1 %s%s","GOC",(int)lVar9,acStack_100,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_400,0,0x200);
      local_418[0] = '\0';
      local_418[1] = '\0';
      local_418[2] = '\0';
      local_418[3] = '\0';
      local_418[4] = '\0';
      local_418[5] = '\0';
      local_418[6] = '\0';
      local_418[7] = '\0';
      local_418[8] = '\0';
      local_418[9] = '\0';
      local_418[10] = '\0';
      local_418[0xb] = '\0';
      local_418[0xc] = '\0';
      local_418[0xd] = '\0';
      local_418[0xe] = '\0';
      local_418[0xf] = '\0';
      local_418[0x10] = '\0';
      local_418[0x11] = '\0';
      local_418[0x12] = '\0';
      local_418[0x13] = '\0';
      gettimeofday(&local_430,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_430.tv_sec);
      strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
      _Var3 = local_430.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sfind config1 %s",local_418,_Var3 / 1000,
               (int)lVar9,(int)lVar11,"goc  :",acStack_100);
      (*func_printf_file)(acStack_400);
    }
    iVar5 = read_file_size(acStack_100);
    if ((iVar5 != 0) && (0 < iVar5)) {
      pFVar12 = fopen(acStack_100,"r");
      pFVar2 = _stderr;
      if (pFVar12 == (FILE *)0x0) {
        lVar9 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-E] %04d open %s fail%s","GOC",(int)lVar9,acStack_100,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if (iVar5 < 1) {
          return 0xffffffff;
        }
        if (func_printf_file == (code *)0x0) {
          return 0xffffffff;
        }
        memset(acStack_400,0,0x200);
        local_418[0] = '\0';
        local_418[1] = '\0';
        local_418[2] = '\0';
        local_418[3] = '\0';
        local_418[4] = '\0';
        local_418[5] = '\0';
        local_418[6] = '\0';
        local_418[7] = '\0';
        local_418[8] = '\0';
        local_418[9] = '\0';
        local_418[10] = '\0';
        local_418[0xb] = '\0';
        local_418[0xc] = '\0';
        local_418[0xd] = '\0';
        local_418[0xe] = '\0';
        local_418[0xf] = '\0';
        local_418[0x10] = '\0';
        local_418[0x11] = '\0';
        local_418[0x12] = '\0';
        local_418[0x13] = '\0';
        gettimeofday(&local_430,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_430.tv_sec);
        strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sopen %s fail",local_418,
                 local_430.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",acStack_100);
        (*func_printf_file)(acStack_400);
        return 0xffffffff;
      }
      __n_00 = (size_t)iVar5;
      pvVar13 = (void *)driver_CsrPmemAlloc(__n_00);
      sVar14 = fread(pvVar13,1,__n_00,pFVar12);
      pFVar2 = _stderr;
      if (__n_00 != sVar14) {
        lVar9 = syscall(0xb2);
        piVar15 = __errno_location();
        pcVar8 = strerror(*piVar15);
        iVar5 = fprintf(pFVar2,"[%s-E] %04d read patch config err,%s%s","GOC",(int)lVar9,pcVar8,"\n"
                       );
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_400,0,0x200);
          local_418[0] = '\0';
          local_418[1] = '\0';
          local_418[2] = '\0';
          local_418[3] = '\0';
          local_418[4] = '\0';
          local_418[5] = '\0';
          local_418[6] = '\0';
          local_418[7] = '\0';
          local_418[8] = '\0';
          local_418[9] = '\0';
          local_418[10] = '\0';
          local_418[0xb] = '\0';
          local_418[0xc] = '\0';
          local_418[0xd] = '\0';
          local_418[0xe] = '\0';
          local_418[0xf] = '\0';
          local_418[0x10] = '\0';
          local_418[0x11] = '\0';
          local_418[0x12] = '\0';
          local_418[0x13] = '\0';
          gettimeofday(&local_430,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_430.tv_sec);
          strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          pcVar8 = strerror(*piVar15);
          snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sread patch config err,%s",local_418,
                   local_430.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",pcVar8);
          (*func_printf_file)(acStack_400);
        }
        driver_CsrPmemFree(pvVar13);
        fclose(pFVar12);
        return 0xfffffffe;
      }
      if (DAT_004b9c40 != (void *)0x0) {
        driver_CsrPmemFree();
      }
      DAT_004b9c40 = (void *)driver_CsrPmemAlloc(__n_00);
      pFVar2 = _stderr;
      if (DAT_004b9c40 == (void *)0x0) {
        lVar9 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-E] %04d malloc fw fail,exit%s","GOC",(int)lVar9,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_400,0,0x200);
          local_418[0] = '\0';
          local_418[1] = '\0';
          local_418[2] = '\0';
          local_418[3] = '\0';
          local_418[4] = '\0';
          local_418[5] = '\0';
          local_418[6] = '\0';
          local_418[7] = '\0';
          local_418[8] = '\0';
          local_418[9] = '\0';
          local_418[10] = '\0';
          local_418[0xb] = '\0';
          local_418[0xc] = '\0';
          local_418[0xd] = '\0';
          local_418[0xe] = '\0';
          local_418[0xf] = '\0';
          local_418[0x10] = '\0';
          local_418[0x11] = '\0';
          local_418[0x12] = '\0';
          local_418[0x13] = '\0';
          gettimeofday(&local_430,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_430.tv_sec);
          strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %smalloc fw fail,exit",local_418,
                   local_430.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_400);
        }
        driver_CsrPmemFree(pvVar13);
        fclose(pFVar12);
        return 0xfffffffd;
      }
      DAT_004b9c48 = (ulong)iVar5;
      memcpy(DAT_004b9c40,pvVar13,__n_00);
      driver_CsrPmemFree(pvVar13);
      fclose(pFVar12);
      print_hex("preconfig:",DAT_004b9c40,DAT_004b9c48 & 0xffffffff);
      pvVar13 = DAT_004b9c40;
      iVar5 = memcmp(DAT_004b9c40,&CONFIG_SIGNATURE,4);
      pFVar12 = _stderr;
      pFVar2 = _stdout;
      if (iVar5 == 0) {
        psVar1 = (short *)((long)pvVar13 + 6);
        uVar21 = 0;
        psVar17 = psVar1;
        while (uVar21 < *(ushort *)((long)pvVar13 + 4)) {
          if (*psVar17 == 0xc) {
            param4 = (uint *)((long)psVar17 + 3);
            goto LAB_001b06b8;
          }
          uVar21 = uVar21 + *(byte *)(psVar17 + 1) + 3;
          psVar17 = (short *)((long)psVar1 + (ulong)uVar21);
        }
        param4 = (uint *)0x0;
LAB_001b06b8:
        if (param4 == (uint *)0x0) {
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar12,"[%s-E] %04d research error:cannot find uart_config%s","GOC",
                          (int)lVar9,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sresearch error:cannot find uart_config",
                     local_418,_Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_400);
          }
        }
        else {
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d research uart_config:%p config:%p%s","GOC",(int)lVar9,
                          param4,DAT_004b9c40,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sresearch uart_config:%p config:%p",
                     local_418,_Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",param4,DAT_004b9c40);
            (*func_printf_file)(acStack_400);
          }
          cVar4 = driver_is_flow_control();
          *(byte *)(param4 + 3) =
               (byte)param4[3] & 0xf8 | (byte)param4[3] & 3 | (cVar4 != '\0') << 2;
          uVar6 = driver_get_baudrate();
          if (uVar6 == 1000000) {
            uVar6 = 0x5004;
          }
          else if (uVar6 < 0xf4241) {
            if (uVar6 == 0x70800) {
              uVar6 = 0x6008;
            }
            else if (uVar6 < 0x70801) {
              if (uVar6 == 0x1c200) {
                uVar6 = 0x701d;
              }
              else if (uVar6 == 0x38400) {
                uVar6 = 0x6010;
              }
              else {
LAB_001b0940:
                uVar6 = 0;
              }
            }
            else if (uVar6 == 500000) {
              uVar6 = 0x5008;
            }
            else {
              if (uVar6 != 0xe1000) goto LAB_001b0940;
              uVar6 = 0x6004;
            }
          }
          else if (uVar6 == 2000000) {
            uVar6 = 0x5002;
          }
          else if (uVar6 < 0x1e8481) {
            if (uVar6 == 0x151800) {
              uVar6 = 0x2aa9002;
            }
            else {
              if (uVar6 != 1500000) goto LAB_001b0940;
              uVar6 = 0x4928002;
            }
          }
          else if (uVar6 == 0x319750) {
            uVar6 = 0x7001;
          }
          else if (uVar6 == 4000000) {
            uVar6 = 0x5001;
          }
          else {
            if (uVar6 != 3000000) goto LAB_001b0940;
            uVar6 = 0x8001;
          }
          *param4 = uVar6;
          *(byte *)(param4 + 3) = (byte)param4[3] | 3;
          pFVar2 = _stdout;
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d research protocol_h5:%d%s","GOC",(int)lVar9,
                          (byte)param4[2] & 1,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sresearch protocol_h5:%d",local_418,
                     _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",(byte)param4[2] & 1);
            (*func_printf_file)(acStack_400);
          }
          pFVar2 = _stdout;
          lVar9 = syscall(0xb2);
          uVar6 = *param4;
          if (uVar6 == 0x6008) {
            iVar5 = 0x70800;
          }
          else if (uVar6 < 0x6009) {
            if (uVar6 == 0x5004) {
              iVar5 = 1000000;
            }
            else if (uVar6 < 0x5005) {
              if (uVar6 == 0x5001) {
                iVar5 = 4000000;
              }
              else if (uVar6 == 0x5002) {
                iVar5 = 2000000;
              }
              else {
LAB_001b0bb8:
                iVar5 = 0;
              }
            }
            else if (uVar6 == 0x5008) {
              iVar5 = 500000;
            }
            else {
              if (uVar6 != 0x6004) goto LAB_001b0bb8;
              iVar5 = 0xe1000;
            }
          }
          else if (uVar6 == 0x701d) {
            iVar5 = 0x1c200;
          }
          else if (uVar6 < 0x701e) {
            if (uVar6 == 0x6010) {
              iVar5 = 0x38400;
            }
            else {
              if (uVar6 != 0x7001) goto LAB_001b0bb8;
              iVar5 = 0x319750;
            }
          }
          else if (uVar6 == 0x8001) {
            iVar5 = 3000000;
          }
          else {
            if (uVar6 != 0x8002) goto LAB_001b0bb8;
            iVar5 = 1500000;
          }
          iVar5 = fprintf(pFVar2,"[%s-D] %04d research baudrate:0x%x=%d%s","GOC",(int)lVar9,uVar6,
                          iVar5,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            lVar9 = local_430.tv_usec / 1000;
            lVar11 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            uVar6 = *param4;
            if (uVar6 == 0x6008) {
              iVar5 = 0x70800;
            }
            else if (uVar6 < 0x6009) {
              if (uVar6 == 0x5004) {
                iVar5 = 1000000;
              }
              else if (uVar6 < 0x5005) {
                if (uVar6 == 0x5001) {
                  iVar5 = 4000000;
                }
                else if (uVar6 == 0x5002) {
                  iVar5 = 2000000;
                }
                else {
LAB_001b0da4:
                  iVar5 = 0;
                }
              }
              else if (uVar6 == 0x5008) {
                iVar5 = 500000;
              }
              else {
                if (uVar6 != 0x6004) goto LAB_001b0da4;
                iVar5 = 0xe1000;
              }
            }
            else if (uVar6 == 0x701d) {
              iVar5 = 0x1c200;
            }
            else if (uVar6 < 0x701e) {
              if (uVar6 == 0x6010) {
                iVar5 = 0x38400;
              }
              else {
                if (uVar6 != 0x7001) goto LAB_001b0da4;
                iVar5 = 0x319750;
              }
            }
            else if (uVar6 == 0x8001) {
              iVar5 = 3000000;
            }
            else {
              if (uVar6 != 0x8002) goto LAB_001b0da4;
              iVar5 = 1500000;
            }
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sresearch baudrate:0x%x=%d",local_418,
                     lVar9,(int)lVar11,(int)lVar16,"goc  :",uVar6,iVar5);
            (*func_printf_file)(acStack_400);
          }
          pFVar2 = _stdout;
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d research flow_control:%d%s","GOC",(int)lVar9,
                          (byte)((byte)param4[3] >> 2) & 1,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sresearch flow_control:%d",local_418,
                     _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",(byte)((byte)param4[3] >> 2) & 1);
            (*func_printf_file)(acStack_400);
          }
          pFVar2 = _stdout;
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d research parity_enabled:%d%s","GOC",(int)lVar9,
                          (byte)param4[3] & 1,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sresearch parity_enabled:%d",local_418,
                     _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",(byte)param4[3] & 1);
            (*func_printf_file)(acStack_400);
          }
          pFVar2 = _stdout;
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d research parity_even:%d%s","GOC",(int)lVar9,
                          (byte)((byte)param4[3] >> 1) & 1,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sresearch parity_even:%d",local_418,
                     _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",(byte)((byte)param4[3] >> 1) & 1);
            (*func_printf_file)(acStack_400);
          }
        }
        pFVar2 = _stderr;
        uVar21 = 0;
        psVar17 = (short *)((long)DAT_004b9c40 + 6);
        while (uVar21 < *(ushort *)((long)DAT_004b9c40 + 4)) {
          if (*psVar17 == 0xf4) {
            lVar9 = (long)psVar17 + 3;
            goto LAB_001b12f4;
          }
          uVar21 = uVar21 + *(byte *)(psVar17 + 1) + 3;
          psVar17 = (short *)((long)DAT_004b9c40 + 6 + (ulong)uVar21);
        }
        lVar9 = 0;
LAB_001b12f4:
        if (lVar9 == 0) {
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-E] %04d not find pcm if setting%s","GOC",(int)lVar9,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %snot find pcm if setting",local_418,
                     _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_400);
          }
        }
        else {
          lVar11 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-E] %04d get pcm from ap%s","GOC",(int)lVar11,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar11 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sget pcm from ap",local_418,_Var3 / 1000,
                     (int)lVar11,(int)lVar16,"goc  :");
            (*func_printf_file)(acStack_400);
          }
          driver_get_pcm_type(&local_440);
          pFVar2 = _stdout;
          lVar11 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,
                          "[%s-D] %04d ++++++++++++++++++++PCM FORMAT+++++++++++++++++++++++++++%s",
                          "GOC",(int)lVar11,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar11 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,
                     "%s.%ld %04d %04d %s++++++++++++++++++++PCM FORMAT+++++++++++++++++++++++++++",
                     local_418,_Var3 / 1000,(int)lVar11,(int)lVar16,"goc  :");
            (*func_printf_file)(acStack_400);
          }
          pFVar2 = _stdout;
          lVar11 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d sco routing:%d%s","GOC",(int)lVar11,
                          (uint)(byte)local_440.tv_sec,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar11 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %ssco routing:%d",local_418,_Var3 / 1000,
                     (int)lVar11,(int)lVar16,"goc  :",(uint)(byte)local_440.tv_sec);
            (*func_printf_file)(acStack_400);
          }
          pFVar2 = _stdout;
          lVar11 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d fs rising:\t%d%s","GOC",(int)lVar11,
                          *(byte *)(lVar9 + 6) & 1,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar11 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sfs rising:\t%d",local_418,_Var3 / 1000,
                     (int)lVar11,(int)lVar16,"goc  :",*(byte *)(lVar9 + 6) & 1);
            (*func_printf_file)(acStack_400);
          }
          if ((byte)local_440.tv_sec == 0) {
            if (local_440.tv_sec._1_1_ == '\0') {
              *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x8f;
              pFVar2 = _stdout;
              lVar11 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm 128k%s","GOC",(int)lVar11,"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_400,0,0x200);
                local_418[0] = '\0';
                local_418[1] = '\0';
                local_418[2] = '\0';
                local_418[3] = '\0';
                local_418[4] = '\0';
                local_418[5] = '\0';
                local_418[6] = '\0';
                local_418[7] = '\0';
                local_418[8] = '\0';
                local_418[9] = '\0';
                local_418[10] = '\0';
                local_418[0xb] = '\0';
                local_418[0xc] = '\0';
                local_418[0xd] = '\0';
                local_418[0xe] = '\0';
                local_418[0xf] = '\0';
                local_418[0x10] = '\0';
                local_418[0x11] = '\0';
                local_418[0x12] = '\0';
                local_418[0x13] = '\0';
                gettimeofday(&local_430,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_430.tv_sec);
                strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = local_430.tv_usec;
                lVar11 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm 128k",local_418,_Var3 / 1000,
                         (int)lVar11,(int)lVar16,"goc  :");
                (*func_printf_file)(acStack_400);
              }
            }
            else if (local_440.tv_sec._1_1_ == '\x01') {
              *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x80 | *(byte *)(lVar9 + 3) & 0xf | 0x10
              ;
              pFVar2 = _stdout;
              lVar11 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm 256k%s","GOC",(int)lVar11,"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_400,0,0x200);
                local_418[0] = '\0';
                local_418[1] = '\0';
                local_418[2] = '\0';
                local_418[3] = '\0';
                local_418[4] = '\0';
                local_418[5] = '\0';
                local_418[6] = '\0';
                local_418[7] = '\0';
                local_418[8] = '\0';
                local_418[9] = '\0';
                local_418[10] = '\0';
                local_418[0xb] = '\0';
                local_418[0xc] = '\0';
                local_418[0xd] = '\0';
                local_418[0xe] = '\0';
                local_418[0xf] = '\0';
                local_418[0x10] = '\0';
                local_418[0x11] = '\0';
                local_418[0x12] = '\0';
                local_418[0x13] = '\0';
                gettimeofday(&local_430,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_430.tv_sec);
                strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = local_430.tv_usec;
                lVar11 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm 256k",local_418,_Var3 / 1000,
                         (int)lVar11,(int)lVar16,"goc  :");
                (*func_printf_file)(acStack_400);
              }
            }
            else if (local_440.tv_sec._1_1_ == '\x02') {
              *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x80 | *(byte *)(lVar9 + 3) & 0xf | 0x20
              ;
              pFVar2 = _stdout;
              lVar11 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm 512k%s","GOC",(int)lVar11,"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_400,0,0x200);
                local_418[0] = '\0';
                local_418[1] = '\0';
                local_418[2] = '\0';
                local_418[3] = '\0';
                local_418[4] = '\0';
                local_418[5] = '\0';
                local_418[6] = '\0';
                local_418[7] = '\0';
                local_418[8] = '\0';
                local_418[9] = '\0';
                local_418[10] = '\0';
                local_418[0xb] = '\0';
                local_418[0xc] = '\0';
                local_418[0xd] = '\0';
                local_418[0xe] = '\0';
                local_418[0xf] = '\0';
                local_418[0x10] = '\0';
                local_418[0x11] = '\0';
                local_418[0x12] = '\0';
                local_418[0x13] = '\0';
                gettimeofday(&local_430,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_430.tv_sec);
                strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = local_430.tv_usec;
                lVar11 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm 512k",local_418,_Var3 / 1000,
                         (int)lVar11,(int)lVar16,"goc  :");
                (*func_printf_file)(acStack_400);
              }
            }
            else if (local_440.tv_sec._1_1_ == '\x03') {
              *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x80 | *(byte *)(lVar9 + 3) & 0xf | 0x30
              ;
              pFVar2 = _stdout;
              lVar11 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm 1024k%s","GOC",(int)lVar11,"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_400,0,0x200);
                local_418[0] = '\0';
                local_418[1] = '\0';
                local_418[2] = '\0';
                local_418[3] = '\0';
                local_418[4] = '\0';
                local_418[5] = '\0';
                local_418[6] = '\0';
                local_418[7] = '\0';
                local_418[8] = '\0';
                local_418[9] = '\0';
                local_418[10] = '\0';
                local_418[0xb] = '\0';
                local_418[0xc] = '\0';
                local_418[0xd] = '\0';
                local_418[0xe] = '\0';
                local_418[0xf] = '\0';
                local_418[0x10] = '\0';
                local_418[0x11] = '\0';
                local_418[0x12] = '\0';
                local_418[0x13] = '\0';
                gettimeofday(&local_430,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_430.tv_sec);
                strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = local_430.tv_usec;
                lVar11 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm 1024k",local_418,_Var3 / 1000,
                         (int)lVar11,(int)lVar16,"goc  :");
                (*func_printf_file)(acStack_400);
              }
            }
            else if (local_440.tv_sec._1_1_ == '\x04') {
              *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x80 | *(byte *)(lVar9 + 3) & 0xf | 0x40
              ;
              pFVar2 = _stdout;
              lVar11 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm 2048k%s","GOC",(int)lVar11,"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_400,0,0x200);
                local_418[0] = '\0';
                local_418[1] = '\0';
                local_418[2] = '\0';
                local_418[3] = '\0';
                local_418[4] = '\0';
                local_418[5] = '\0';
                local_418[6] = '\0';
                local_418[7] = '\0';
                local_418[8] = '\0';
                local_418[9] = '\0';
                local_418[10] = '\0';
                local_418[0xb] = '\0';
                local_418[0xc] = '\0';
                local_418[0xd] = '\0';
                local_418[0xe] = '\0';
                local_418[0xf] = '\0';
                local_418[0x10] = '\0';
                local_418[0x11] = '\0';
                local_418[0x12] = '\0';
                local_418[0x13] = '\0';
                gettimeofday(&local_430,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_430.tv_sec);
                strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = local_430.tv_usec;
                lVar11 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm 2048k",local_418,_Var3 / 1000,
                         (int)lVar11,(int)lVar16,"goc  :");
                (*func_printf_file)(acStack_400);
              }
            }
            pFVar2 = _stdout;
            if (local_440.tv_sec._4_1_ == '\x01') {
              lVar11 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm clk is master%s","GOC",(int)lVar11,"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_400,0,0x200);
                local_418[0] = '\0';
                local_418[1] = '\0';
                local_418[2] = '\0';
                local_418[3] = '\0';
                local_418[4] = '\0';
                local_418[5] = '\0';
                local_418[6] = '\0';
                local_418[7] = '\0';
                local_418[8] = '\0';
                local_418[9] = '\0';
                local_418[10] = '\0';
                local_418[0xb] = '\0';
                local_418[0xc] = '\0';
                local_418[0xd] = '\0';
                local_418[0xe] = '\0';
                local_418[0xf] = '\0';
                local_418[0x10] = '\0';
                local_418[0x11] = '\0';
                local_418[0x12] = '\0';
                local_418[0x13] = '\0';
                gettimeofday(&local_430,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_430.tv_sec);
                strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = local_430.tv_usec;
                lVar11 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm clk is master",local_418,
                         _Var3 / 1000,(int)lVar11,(int)lVar16,"goc  :");
                (*func_printf_file)(acStack_400);
              }
              *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) | 0x80;
            }
            else {
              lVar11 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm clk is slave%s","GOC",(int)lVar11,"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_400,0,0x200);
                local_418[0] = '\0';
                local_418[1] = '\0';
                local_418[2] = '\0';
                local_418[3] = '\0';
                local_418[4] = '\0';
                local_418[5] = '\0';
                local_418[6] = '\0';
                local_418[7] = '\0';
                local_418[8] = '\0';
                local_418[9] = '\0';
                local_418[10] = '\0';
                local_418[0xb] = '\0';
                local_418[0xc] = '\0';
                local_418[0xd] = '\0';
                local_418[0xe] = '\0';
                local_418[0xf] = '\0';
                local_418[0x10] = '\0';
                local_418[0x11] = '\0';
                local_418[0x12] = '\0';
                local_418[0x13] = '\0';
                gettimeofday(&local_430,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_430.tv_sec);
                strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = local_430.tv_usec;
                lVar11 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm clk is slave",local_418,
                         _Var3 / 1000,(int)lVar11,(int)lVar16,"goc  :");
                (*func_printf_file)(acStack_400);
              }
              *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x7f;
            }
            if (local_440.tv_sec._5_1_ == '\0') {
              *(byte *)(lVar9 + 6) = *(byte *)(lVar9 + 6) | 0x10;
              pFVar2 = _stdout;
              lVar11 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm fs 8k%s","GOC",(int)lVar11,"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_400,0,0x200);
                local_418[0] = '\0';
                local_418[1] = '\0';
                local_418[2] = '\0';
                local_418[3] = '\0';
                local_418[4] = '\0';
                local_418[5] = '\0';
                local_418[6] = '\0';
                local_418[7] = '\0';
                local_418[8] = '\0';
                local_418[9] = '\0';
                local_418[10] = '\0';
                local_418[0xb] = '\0';
                local_418[0xc] = '\0';
                local_418[0xd] = '\0';
                local_418[0xe] = '\0';
                local_418[0xf] = '\0';
                local_418[0x10] = '\0';
                local_418[0x11] = '\0';
                local_418[0x12] = '\0';
                local_418[0x13] = '\0';
                gettimeofday(&local_430,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_430.tv_sec);
                strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = local_430.tv_usec;
                lVar11 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm fs 8k",local_418,_Var3 / 1000,
                         (int)lVar11,(int)lVar16,"goc  :");
                (*func_printf_file)(acStack_400);
              }
            }
            else if (local_440.tv_sec._5_1_ == '\x01') {
              *(byte *)(lVar9 + 6) = *(byte *)(lVar9 + 6) & 0xef;
              pFVar2 = _stdout;
              lVar11 = syscall(0xb2);
              iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm fs 16k%s","GOC",(int)lVar11,"\n");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_400,0,0x200);
                local_418[0] = '\0';
                local_418[1] = '\0';
                local_418[2] = '\0';
                local_418[3] = '\0';
                local_418[4] = '\0';
                local_418[5] = '\0';
                local_418[6] = '\0';
                local_418[7] = '\0';
                local_418[8] = '\0';
                local_418[9] = '\0';
                local_418[10] = '\0';
                local_418[0xb] = '\0';
                local_418[0xc] = '\0';
                local_418[0xd] = '\0';
                local_418[0xe] = '\0';
                local_418[0xf] = '\0';
                local_418[0x10] = '\0';
                local_418[0x11] = '\0';
                local_418[0x12] = '\0';
                local_418[0x13] = '\0';
                gettimeofday(&local_430,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_430.tv_sec);
                strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = local_430.tv_usec;
                lVar11 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm fs 16k",local_418,_Var3 / 1000,
                         (int)lVar11,(int)lVar16,"goc  :");
                (*func_printf_file)(acStack_400);
              }
            }
          }
          pFVar2 = _stdout;
          lVar11 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d pcm  rate:\t%d%s","GOC",(int)lVar11,
                          *(byte *)(lVar9 + 6) >> 1 & 1,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar11 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %spcm  rate:\t%d",local_418,_Var3 / 1000,
                     (int)lVar11,(int)lVar16,"goc  :",*(byte *)(lVar9 + 6) >> 1 & 1);
            (*func_printf_file)(acStack_400);
          }
          pFVar2 = _stdout;
          lVar11 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d drvpos:\t%d%s","GOC",(int)lVar11,
                          *(byte *)(lVar9 + 7) >> 1 & 7,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar11 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sdrvpos:\t%d",local_418,_Var3 / 1000,
                     (int)lVar11,(int)lVar16,"goc  :",*(byte *)(lVar9 + 7) >> 1 & 7);
            (*func_printf_file)(acStack_400);
          }
          pFVar2 = _stdout;
          lVar11 = syscall(0xb2);
          if ((*(byte *)(lVar9 + 6) & 0x80) == 0) {
            pcVar22 = "false";
          }
          else {
            pcVar22 = "true";
          }
          iVar5 = fprintf(pFVar2,"[%s-D] %04d enable_i2s_mode:%s%s","GOC",(int)lVar11,pcVar22,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            lVar11 = local_430.tv_usec / 1000;
            lVar16 = syscall(0xb2);
            lVar18 = syscall(0xb2);
            if ((*(byte *)(lVar9 + 6) & 0x80) == 0) {
              pcVar22 = "false";
            }
            else {
              pcVar22 = "true";
            }
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %senable_i2s_mode:%s",local_418,lVar11,
                     (int)lVar16,(int)lVar18,"goc  :",pcVar22);
            (*func_printf_file)(acStack_400);
          }
          pFVar2 = _stdout;
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,
                          "[%s-D] %04d ----------------------------------------------------------%s"
                          ,"GOC",(int)lVar9,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,
                     "%s.%ld %04d %04d %s----------------------------------------------------------"
                     ,local_418,_Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_400);
          }
        }
        iVar5 = driver_get_module();
        pvVar13 = DAT_004b9c40;
        if (iVar5 == 0x8206) {
          psVar1 = (short *)((long)DAT_004b9c40 + 6);
          uVar21 = 0;
          psVar17 = psVar1;
          while (uVar21 < *(ushort *)((long)pvVar13 + 4)) {
            iVar5 = driver_get_module();
            if ((iVar5 == 0x8206) || (iVar5 = driver_get_module(), iVar5 == 0x8207)) {
              if (*psVar17 == 0x30) {
                puVar23 = (undefined1 *)((long)psVar17 + 3);
                goto LAB_001b28cc;
              }
            }
            else {
              iVar5 = driver_get_module();
              if ((iVar5 == 0x8205) || (iVar5 = driver_get_module(), iVar5 == 0x8208)) {
                if (*psVar17 == 0x44) {
                  puVar23 = (undefined1 *)((long)psVar17 + 3);
                  goto LAB_001b28cc;
                }
              }
              else if (*psVar17 == 0x3c) {
                puVar23 = (undefined1 *)((long)psVar17 + 3);
                goto LAB_001b28cc;
              }
            }
            uVar21 = uVar21 + *(byte *)(psVar17 + 1) + 3;
            psVar17 = (short *)((long)psVar1 + (ulong)uVar21);
          }
          puVar23 = (undefined1 *)0x0;
LAB_001b28cc:
          pFVar2 = _stderr;
          if (puVar23 == (undefined1 *)0x0) {
            lVar9 = syscall(0xb2);
            iVar5 = fprintf(pFVar2,"[%s-E] %04d research error:cannot find btaddr config%s","GOC",
                            (int)lVar9,"\n");
            iVar5 = driver_get_log_level(iVar5);
            if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
              memset(acStack_400,0,0x200);
              local_418[0] = '\0';
              local_418[1] = '\0';
              local_418[2] = '\0';
              local_418[3] = '\0';
              local_418[4] = '\0';
              local_418[5] = '\0';
              local_418[6] = '\0';
              local_418[7] = '\0';
              local_418[8] = '\0';
              local_418[9] = '\0';
              local_418[10] = '\0';
              local_418[0xb] = '\0';
              local_418[0xc] = '\0';
              local_418[0xd] = '\0';
              local_418[0xe] = '\0';
              local_418[0xf] = '\0';
              local_418[0x10] = '\0';
              local_418[0x11] = '\0';
              local_418[0x12] = '\0';
              local_418[0x13] = '\0';
              gettimeofday(&local_430,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_430.tv_sec);
              strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
              _Var3 = local_430.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_400,0x1ff,
                       "%s.%ld %04d %04d %sresearch error:cannot find btaddr config",local_418,
                       _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_400);
            }
          }
          else {
            local_430.tv_sec = 0;
            local_430.tv_usec = 0;
            local_420 = 0;
            iVar5 = get_enc_pwdtype();
            if (((((iVar5 == 0xb7) || (iVar5 = driver_get_module(), iVar5 == 0x8207)) ||
                 (iVar5 = get_enc_pwdtype(), iVar5 == 0xb4)) ||
                ((iVar5 = get_enc_pwdtype(), iVar5 == 0xb5 ||
                 (iVar5 = get_enc_pwdtype(), iVar5 == 0xb1)))) ||
               ((iVar5 = get_enc_pwdtype(), iVar5 == 0xa0 ||
                (iVar5 = get_enc_pwdtype(), iVar5 == 0xc2)))) {
              puVar19 = (undefined4 *)get_server_addr();
              *puVar23 = *(undefined1 *)((long)puVar19 + 5);
              puVar23[1] = *(undefined1 *)(puVar19 + 1);
              puVar23[2] = *(undefined1 *)((long)puVar19 + 3);
              puVar23[3] = *(undefined1 *)((long)puVar19 + 2);
              puVar23[4] = *(undefined1 *)((long)puVar19 + 1);
              puVar23[5] = *(undefined1 *)puVar19;
              for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
                sprintf(local_418 + (long)(iVar5 << 1) + -0x18,"%02X",(ulong)(byte)puVar23[iVar5]);
              }
            }
            else {
              puVar19 = (undefined4 *)pwd_513b_pwd5_get_addr();
              for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
                puVar23[iVar5] = *(undefined1 *)((long)puVar19 + (long)(5 - iVar5));
                sprintf(local_418 + (long)(iVar5 << 1) + -0x18,"%02X");
              }
            }
            pFVar2 = _stdout;
            lVar9 = syscall(0xb2);
            iVar5 = fprintf(pFVar2,"[%s-D] %04d research addr:%s%s","GOC",(int)lVar9,
                            (char *)&local_430,"\n");
            iVar5 = driver_get_log_level(iVar5);
            if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
              memset(acStack_400,0,0x200);
              local_418[0] = '\0';
              local_418[1] = '\0';
              local_418[2] = '\0';
              local_418[3] = '\0';
              local_418[4] = '\0';
              local_418[5] = '\0';
              local_418[6] = '\0';
              local_418[7] = '\0';
              local_418[8] = '\0';
              local_418[9] = '\0';
              local_418[10] = '\0';
              local_418[0xb] = '\0';
              local_418[0xc] = '\0';
              local_418[0xd] = '\0';
              local_418[0xe] = '\0';
              local_418[0xf] = '\0';
              local_418[0x10] = '\0';
              local_418[0x11] = '\0';
              local_418[0x12] = '\0';
              local_418[0x13] = '\0';
              gettimeofday(&local_440,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_440.tv_sec);
              strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sresearch addr:%s",local_418,
                       local_440.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_430);
              (*func_printf_file)(acStack_400);
            }
            DAT_004b9c50._0_2_ = (undefined2)*puVar19;
            DAT_004b9c50._2_2_ = (undefined2)*(undefined4 *)((long)puVar19 + 2);
            uRam00000000004b9c54 = (undefined2)((uint)*(undefined4 *)((long)puVar19 + 2) >> 0x10);
          }
        }
      }
      else {
        lVar9 = syscall(0xb2);
        iVar5 = fprintf(pFVar12,"[%s-E] %04d config error,signature error%s","GOC",(int)lVar9,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_400,0,0x200);
          local_418[0] = '\0';
          local_418[1] = '\0';
          local_418[2] = '\0';
          local_418[3] = '\0';
          local_418[4] = '\0';
          local_418[5] = '\0';
          local_418[6] = '\0';
          local_418[7] = '\0';
          local_418[8] = '\0';
          local_418[9] = '\0';
          local_418[10] = '\0';
          local_418[0xb] = '\0';
          local_418[0xc] = '\0';
          local_418[0xd] = '\0';
          local_418[0xe] = '\0';
          local_418[0xf] = '\0';
          local_418[0x10] = '\0';
          local_418[0x11] = '\0';
          local_418[0x12] = '\0';
          local_418[0x13] = '\0';
          gettimeofday(&local_430,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_430.tv_sec);
          strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
          _Var3 = local_430.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sconfig error,signature error",local_418,
                   _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_400);
        }
        driver_CsrPmemFree(DAT_004b9c40);
        DAT_004b9c40 = (void *)0x0;
        DAT_004b9c48 = 0;
      }
    }
  }
  print_hex("config:",DAT_004b9c40,DAT_004b9c48 & 0xffffffff);
  memset(acStack_200,0,0xfa);
  iVar5 = driver_get_module();
  if (iVar5 == 0x820b) {
LAB_001b2ee8:
    iVar5 = 3;
    goto LAB_001b2f34;
  }
  if (iVar5 < 0x820c) {
    if (iVar5 == 0x80f1) goto LAB_001b2ef8;
    if (0x80f1 < iVar5) {
      if (iVar5 == 0x8203) goto LAB_001b2ec8;
      if (iVar5 < 0x8204) {
        if (iVar5 == 0x8103) {
          iVar5 = 8;
          goto LAB_001b2f34;
        }
        if (iVar5 < 0x8104) {
          if (iVar5 == 0x8101) {
            iVar5 = 6;
            goto LAB_001b2f34;
          }
          if (iVar5 == 0x8102) {
            iVar5 = 7;
            goto LAB_001b2f34;
          }
        }
        else {
          if (iVar5 == 0x8201) goto LAB_001b2ee0;
          if (iVar5 == 0x8202) goto LAB_001b2ed0;
        }
      }
      else if (iVar5 < 0x8208) {
        if ((0x8205 < iVar5) || (iVar5 == 0x8204)) {
LAB_001b2ed0:
          iVar5 = 2;
          goto LAB_001b2f34;
        }
        if (iVar5 == 0x8205) goto LAB_001b2ee0;
      }
      else {
        if (iVar5 == 0x8208) {
LAB_001b2ee0:
          iVar5 = 2;
          goto LAB_001b2f34;
        }
        if (iVar5 == 0x820a) goto LAB_001b2ec8;
      }
      goto LAB_001b2f28;
    }
    if (0x800a < iVar5) {
      if (iVar5 == 0x800f) goto LAB_001b2f30;
      if (iVar5 < 0x8010) {
        if (0x800b < iVar5) goto LAB_001b2ec0;
      }
      else if (iVar5 == 0x8010) goto LAB_001b2ec0;
      goto LAB_001b2f28;
    }
    if (0x8008 < iVar5) {
      iVar5 = 4;
      goto LAB_001b2f34;
    }
    if (iVar5 < 0x8003) {
      if (0x8000 < iVar5) {
LAB_001b2ec0:
        iVar5 = 1;
        goto LAB_001b2f34;
      }
      if (iVar5 == 0x8000) goto LAB_001b2ee8;
    }
    else if (0x8006 < iVar5) goto LAB_001b2ec0;
LAB_001b2f28:
    iVar5 = -1;
  }
  else {
    if (iVar5 != 0x8702) {
      if (iVar5 < 0x8703) {
        if (iVar5 < 0x8413) {
          if (iVar5 < 0x8410) {
            if (iVar5 == 0x820d) goto LAB_001b2f30;
            if (iVar5 < 0x820d) goto LAB_001b2ed0;
            uVar6 = iVar5 - 0x8301;
joined_r0x001b2dfc:
            if (2 < uVar6) goto LAB_001b2f28;
          }
        }
        else if (iVar5 != 0x8418) {
          if (0x8418 < iVar5) {
            if (iVar5 != 0x8601) {
              if (iVar5 == 0x8701) goto LAB_001b2ef8;
              if (iVar5 != 0x8501) goto LAB_001b2f28;
            }
            goto LAB_001b2f30;
          }
          uVar6 = iVar5 - 0x8414;
          goto joined_r0x001b2dfc;
        }
LAB_001b2ef8:
        iVar5 = 6;
        goto LAB_001b2f34;
      }
      if (0x8a02 < iVar5) {
        if (iVar5 < 0x8c04) {
          if (0x8c00 < iVar5) {
LAB_001b2f30:
            iVar5 = 5;
            goto LAB_001b2f34;
          }
          if (iVar5 == 0x8b01) goto LAB_001b2ed0;
        }
        else {
          if (iVar5 == 0x8d02) {
            iVar5 = 8;
            goto LAB_001b2f34;
          }
          if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_001b2f30;
        }
        goto LAB_001b2f28;
      }
      if (0x8a00 < iVar5) {
        iVar5 = 6;
        goto LAB_001b2f34;
      }
      if (iVar5 != 0x8704) {
        if (iVar5 < 0x8704) goto LAB_001b2ef8;
        if (iVar5 == 0x8801) {
          iVar5 = 6;
          goto LAB_001b2f34;
        }
        if (iVar5 != 0x8901) goto LAB_001b2f28;
        goto LAB_001b2f30;
      }
    }
LAB_001b2ec8:
    iVar5 = 3;
  }
LAB_001b2f34:
  if (iVar5 == 3) {
    sprintf(acStack_200,"%s/rtl%x%xu_fw",pcVar8,uVar7,param_2);
  }
  else {
    sprintf(acStack_200,"%s/rtl%x%xt_fw",pcVar8,uVar7,param_2);
  }
  pFVar2 = _stderr;
  lVar9 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-E] %04d file_name:%s%s","GOC",(int)lVar9,acStack_200,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(acStack_400,0,0x200);
    local_418[0] = '\0';
    local_418[1] = '\0';
    local_418[2] = '\0';
    local_418[3] = '\0';
    local_418[4] = '\0';
    local_418[5] = '\0';
    local_418[6] = '\0';
    local_418[7] = '\0';
    local_418[8] = '\0';
    local_418[9] = '\0';
    local_418[10] = '\0';
    local_418[0xb] = '\0';
    local_418[0xc] = '\0';
    local_418[0xd] = '\0';
    local_418[0xe] = '\0';
    local_418[0xf] = '\0';
    local_418[0x10] = '\0';
    local_418[0x11] = '\0';
    local_418[0x12] = '\0';
    local_418[0x13] = '\0';
    gettimeofday(&local_430,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_430.tv_sec);
    strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
    _Var3 = local_430.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sfile_name:%s",local_418,_Var3 / 1000,(int)lVar9,
             (int)lVar11,"goc  :",acStack_200);
    (*func_printf_file)(acStack_400);
  }
  iVar5 = access(acStack_200,0);
  if (iVar5 == 0) {
    uVar7 = read_file_size(acStack_200);
    pFVar2 = _stderr;
    lVar9 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d research find fw %s size:%d xxx%s","GOC",(int)lVar9,
                    acStack_200,uVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_400,0,0x200);
      local_418[0] = '\0';
      local_418[1] = '\0';
      local_418[2] = '\0';
      local_418[3] = '\0';
      local_418[4] = '\0';
      local_418[5] = '\0';
      local_418[6] = '\0';
      local_418[7] = '\0';
      local_418[8] = '\0';
      local_418[9] = '\0';
      local_418[10] = '\0';
      local_418[0xb] = '\0';
      local_418[0xc] = '\0';
      local_418[0xd] = '\0';
      local_418[0xe] = '\0';
      local_418[0xf] = '\0';
      local_418[0x10] = '\0';
      local_418[0x11] = '\0';
      local_418[0x12] = '\0';
      local_418[0x13] = '\0';
      gettimeofday(&local_430,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_430.tv_sec);
      strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
      _Var3 = local_430.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sresearch find fw %s size:%d xxx",local_418,
               _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",acStack_200,uVar7);
      (*func_printf_file)(acStack_400);
    }
    pFVar2 = _stderr;
    if (uVar7 == 0) {
      lVar9 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-E] %04d stat fw fail 0x%x%s","GOC",(int)lVar9,0,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if (iVar5 < 1) {
        uVar20 = 1;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar20 = 1;
      }
      else {
        memset(acStack_400,0,0x200);
        local_418[0] = '\0';
        local_418[1] = '\0';
        local_418[2] = '\0';
        local_418[3] = '\0';
        local_418[4] = '\0';
        local_418[5] = '\0';
        local_418[6] = '\0';
        local_418[7] = '\0';
        local_418[8] = '\0';
        local_418[9] = '\0';
        local_418[10] = '\0';
        local_418[0xb] = '\0';
        local_418[0xc] = '\0';
        local_418[0xd] = '\0';
        local_418[0xe] = '\0';
        local_418[0xf] = '\0';
        local_418[0x10] = '\0';
        local_418[0x11] = '\0';
        local_418[0x12] = '\0';
        local_418[0x13] = '\0';
        gettimeofday(&local_430,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_430.tv_sec);
        strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
        _Var3 = local_430.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sstat fw fail 0x%x",local_418,_Var3 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :",0);
        (*func_printf_file)(acStack_400);
        uVar20 = 1;
      }
    }
    else if (uVar7 == 0) {
      lVar9 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-E] %04d stat fw size fail %d%s","GOC",(int)lVar9,0,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if (iVar5 < 1) {
        uVar20 = 1;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar20 = 1;
      }
      else {
        memset(acStack_400,0,0x200);
        local_418[0] = '\0';
        local_418[1] = '\0';
        local_418[2] = '\0';
        local_418[3] = '\0';
        local_418[4] = '\0';
        local_418[5] = '\0';
        local_418[6] = '\0';
        local_418[7] = '\0';
        local_418[8] = '\0';
        local_418[9] = '\0';
        local_418[10] = '\0';
        local_418[0xb] = '\0';
        local_418[0xc] = '\0';
        local_418[0xd] = '\0';
        local_418[0xe] = '\0';
        local_418[0xf] = '\0';
        local_418[0x10] = '\0';
        local_418[0x11] = '\0';
        local_418[0x12] = '\0';
        local_418[0x13] = '\0';
        gettimeofday(&local_430,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_430.tv_sec);
        strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
        _Var3 = local_430.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sstat fw size fail %d",local_418,_Var3 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :",0);
        (*func_printf_file)(acStack_400);
        uVar20 = 1;
      }
    }
    else {
      pFVar12 = fopen(acStack_200,"r");
      pFVar2 = _stderr;
      if (pFVar12 == (FILE *)0x0) {
        lVar9 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-E] %04d open %s fail%s","GOC",(int)lVar9,acStack_200,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if (iVar5 < 1) {
          uVar20 = 0xffffffff;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar20 = 0xffffffff;
        }
        else {
          memset(acStack_400,0,0x200);
          local_418[0] = '\0';
          local_418[1] = '\0';
          local_418[2] = '\0';
          local_418[3] = '\0';
          local_418[4] = '\0';
          local_418[5] = '\0';
          local_418[6] = '\0';
          local_418[7] = '\0';
          local_418[8] = '\0';
          local_418[9] = '\0';
          local_418[10] = '\0';
          local_418[0xb] = '\0';
          local_418[0xc] = '\0';
          local_418[0xd] = '\0';
          local_418[0xe] = '\0';
          local_418[0xf] = '\0';
          local_418[0x10] = '\0';
          local_418[0x11] = '\0';
          local_418[0x12] = '\0';
          local_418[0x13] = '\0';
          gettimeofday(&local_430,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_430.tv_sec);
          strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
          _Var3 = local_430.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sopen %s fail",local_418,_Var3 / 1000,
                   (int)lVar9,(int)lVar11,"goc  :",acStack_200);
          (*func_printf_file)(acStack_400);
          uVar20 = 0xffffffff;
        }
      }
      else {
        __n = (ulong)uVar7;
        pvVar13 = (void *)driver_CsrPmemAlloc(__n);
        sVar14 = fread(pvVar13,1,__n,pFVar12);
        pFVar2 = _stderr;
        if (__n == sVar14) {
          if (DAT_004b9c58 != (void *)0x0) {
            driver_CsrPmemFree();
          }
          DAT_004b9c58 = (void *)driver_CsrPmemAlloc(__n);
          param0 = _stderr;
          pFVar2 = _stdout;
          if (DAT_004b9c58 == (void *)0x0) {
            lVar9 = syscall(0xb2);
            iVar5 = fprintf(param0,"[%s-E] %04d malloc fw fail,exit%s","GOC",(int)lVar9,"\n");
            iVar5 = driver_get_log_level(iVar5);
            if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
              memset(acStack_400,0,0x200);
              local_418[0] = '\0';
              local_418[1] = '\0';
              local_418[2] = '\0';
              local_418[3] = '\0';
              local_418[4] = '\0';
              local_418[5] = '\0';
              local_418[6] = '\0';
              local_418[7] = '\0';
              local_418[8] = '\0';
              local_418[9] = '\0';
              local_418[10] = '\0';
              local_418[0xb] = '\0';
              local_418[0xc] = '\0';
              local_418[0xd] = '\0';
              local_418[0xe] = '\0';
              local_418[0xf] = '\0';
              local_418[0x10] = '\0';
              local_418[0x11] = '\0';
              local_418[0x12] = '\0';
              local_418[0x13] = '\0';
              gettimeofday(&local_430,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_430.tv_sec);
              strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
              _Var3 = local_430.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %smalloc fw fail,exit",local_418,
                       _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_400);
            }
            driver_CsrPmemFree(pvVar13);
            fclose(pFVar12);
            uVar20 = 0xfffffffd;
          }
          else {
            DAT_004b9c60 = (size_t)uVar7;
            lVar9 = syscall(0xb2);
            iVar5 = fprintf(pFVar2,"[%s-D] %04d use new fw suc len:%ld%s","GOC",(int)lVar9,
                            DAT_004b9c60,"\n");
            iVar5 = driver_get_log_level(iVar5);
            if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
              memset(acStack_400,0,0x200);
              local_418[0] = '\0';
              local_418[1] = '\0';
              local_418[2] = '\0';
              local_418[3] = '\0';
              local_418[4] = '\0';
              local_418[5] = '\0';
              local_418[6] = '\0';
              local_418[7] = '\0';
              local_418[8] = '\0';
              local_418[9] = '\0';
              local_418[10] = '\0';
              local_418[0xb] = '\0';
              local_418[0xc] = '\0';
              local_418[0xd] = '\0';
              local_418[0xe] = '\0';
              local_418[0xf] = '\0';
              local_418[0x10] = '\0';
              local_418[0x11] = '\0';
              local_418[0x12] = '\0';
              local_418[0x13] = '\0';
              gettimeofday(&local_430,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_430.tv_sec);
              strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
              _Var3 = local_430.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %suse new fw suc len:%ld",local_418,
                       _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",DAT_004b9c60);
              (*func_printf_file)(acStack_400);
            }
            memcpy(DAT_004b9c58,pvVar13,DAT_004b9c60);
            driver_CsrPmemFree(pvVar13);
            fclose(pFVar12);
            uVar20 = 1;
          }
        }
        else {
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-E] %04d read patch err%s","GOC",(int)lVar9,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_400,0,0x200);
            local_418[0] = '\0';
            local_418[1] = '\0';
            local_418[2] = '\0';
            local_418[3] = '\0';
            local_418[4] = '\0';
            local_418[5] = '\0';
            local_418[6] = '\0';
            local_418[7] = '\0';
            local_418[8] = '\0';
            local_418[9] = '\0';
            local_418[10] = '\0';
            local_418[0xb] = '\0';
            local_418[0xc] = '\0';
            local_418[0xd] = '\0';
            local_418[0xe] = '\0';
            local_418[0xf] = '\0';
            local_418[0x10] = '\0';
            local_418[0x11] = '\0';
            local_418[0x12] = '\0';
            local_418[0x13] = '\0';
            gettimeofday(&local_430,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_430.tv_sec);
            strftime(local_418,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = local_430.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_400,0x1ff,"%s.%ld %04d %04d %sread patch err",local_418,_Var3 / 1000,
                     (int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_400);
          }
          driver_CsrPmemFree(pvVar13);
          fclose(pFVar12);
          uVar20 = 0xfffffffe;
        }
      }
    }
  }
  else {
    uVar20 = 1;
  }
  return uVar20;
}

