// 功能：功能未能确认；可见对 driver_get_goc_dir、sprintf 的调用。
// rea decompile_all
// name: rechange_firmware_qcom
// address: 0x1e1660
// body: available
// range: 0x1e1660-0x1e2073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e1fec to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rechange_firmware_qcom(char *param_1)

{
  bool bVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  char *param2;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  undefined8 uVar8;
  FILE *__stream;
  void *__ptr;
  size_t sVar9;
  size_t __n;
  timeval tStack_3a8;
  char local_398 [24];
  char acStack_380 [512];
  stat asStack_180 [2];
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  memset(asStack_180[0].__unused + 1,0,0xfa);
  param2 = (char *)driver_get_goc_dir();
  if (*param_1 == '\0') {
    param_1 = "qcom";
  }
  sprintf((char *)(asStack_180[0].__unused + 1),"%s/%s.tlv",param2,param_1);
  iVar4 = access((char *)(asStack_180[0].__unused + 1),0);
  pFVar2 = _stdout;
  if (iVar4 == 0) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d patch fw:%s%s","gocserial",(int)lVar5,
                    (char *)(asStack_180[0].__unused + 1),"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 2) {
      bVar1 = true;
    }
    else if (func_printf_file == (code *)0x0) {
      bVar1 = true;
    }
    else {
      memset(acStack_380,0,0x200);
      local_398[0] = '\0';
      local_398[1] = '\0';
      local_398[2] = '\0';
      local_398[3] = '\0';
      local_398[4] = '\0';
      local_398[5] = '\0';
      local_398[6] = '\0';
      local_398[7] = '\0';
      local_398[8] = '\0';
      local_398[9] = '\0';
      local_398[10] = '\0';
      local_398[0xb] = '\0';
      local_398[0xc] = '\0';
      local_398[0xd] = '\0';
      local_398[0xe] = '\0';
      local_398[0xf] = '\0';
      local_398[0x10] = '\0';
      local_398[0x11] = '\0';
      local_398[0x12] = '\0';
      local_398[0x13] = '\0';
      gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_3a8.tv_sec);
      strftime(local_398,0x14,"%Y-%m-%d %T",ptVar6);
      _Var3 = tStack_3a8.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_380,0x1ff,"%s.%ld %04d %04d %spatch fw:%s",local_398,_Var3 / 1000,(int)lVar5,
               (int)lVar7,"goc  :",(char *)(asStack_180[0].__unused + 1));
      (*func_printf_file)(acStack_380);
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  if ((!bVar1) && (iVar4 = driver_get_module(), iVar4 == 0x8303)) {
    sprintf((char *)(asStack_180[0].__unused + 1),"%s/%s.tlv","/data/goc/","apbtfw11");
    iVar4 = access((char *)(asStack_180[0].__unused + 1),0);
    pFVar2 = _stdout;
    if (iVar4 == 0) {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d patch fw:%s%s","gocserial",(int)lVar5,
                      (char *)(asStack_180[0].__unused + 1),"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 2) {
        bVar1 = true;
      }
      else if (func_printf_file == (code *)0x0) {
        bVar1 = true;
      }
      else {
        memset(acStack_380,0,0x200);
        local_398[0] = '\0';
        local_398[1] = '\0';
        local_398[2] = '\0';
        local_398[3] = '\0';
        local_398[4] = '\0';
        local_398[5] = '\0';
        local_398[6] = '\0';
        local_398[7] = '\0';
        local_398[8] = '\0';
        local_398[9] = '\0';
        local_398[10] = '\0';
        local_398[0xb] = '\0';
        local_398[0xc] = '\0';
        local_398[0xd] = '\0';
        local_398[0xe] = '\0';
        local_398[0xf] = '\0';
        local_398[0x10] = '\0';
        local_398[0x11] = '\0';
        local_398[0x12] = '\0';
        local_398[0x13] = '\0';
        gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_3a8.tv_sec);
        strftime(local_398,0x14,"%Y-%m-%d %T",ptVar6);
        _Var3 = tStack_3a8.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_380,0x1ff,"%s.%ld %04d %04d %spatch fw:%s",local_398,_Var3 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :",(char *)(asStack_180[0].__unused + 1));
        (*func_printf_file)(acStack_380);
        bVar1 = true;
      }
    }
  }
  pFVar2 = _stderr;
  if (bVar1) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d rechange_firmware_qcom find %s%s","gocserial",(int)lVar5,
                    (char *)(asStack_180[0].__unused + 1),"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_380,0,0x200);
      local_398[0] = '\0';
      local_398[1] = '\0';
      local_398[2] = '\0';
      local_398[3] = '\0';
      local_398[4] = '\0';
      local_398[5] = '\0';
      local_398[6] = '\0';
      local_398[7] = '\0';
      local_398[8] = '\0';
      local_398[9] = '\0';
      local_398[10] = '\0';
      local_398[0xb] = '\0';
      local_398[0xc] = '\0';
      local_398[0xd] = '\0';
      local_398[0xe] = '\0';
      local_398[0xf] = '\0';
      local_398[0x10] = '\0';
      local_398[0x11] = '\0';
      local_398[0x12] = '\0';
      local_398[0x13] = '\0';
      gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_3a8.tv_sec);
      strftime(local_398,0x14,"%Y-%m-%d %T",ptVar6);
      _Var3 = tStack_3a8.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_380,0x1ff,"%s.%ld %04d %04d %srechange_firmware_qcom find %s",local_398,
               _Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :",(char *)(asStack_180[0].__unused + 1));
      (*func_printf_file)(acStack_380);
    }
    iVar4 = __xstat(0,(char *)(asStack_180[0].__unused + 1),asStack_180);
    if (iVar4 < 0) {
      uVar8 = 1;
    }
    else if ((int)asStack_180[0].st_size < 1) {
      uVar8 = 1;
    }
    else {
      __stream = fopen((char *)(asStack_180[0].__unused + 1),"r");
      pFVar2 = _stderr;
      if (__stream == (FILE *)0x0) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d open %s fail%s","gocserial",(int)lVar5,
                        (char *)(asStack_180[0].__unused + 1),"\n");
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 1) {
          uVar8 = 0xffffffff;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar8 = 0xffffffff;
        }
        else {
          memset(acStack_380,0,0x200);
          local_398[0] = '\0';
          local_398[1] = '\0';
          local_398[2] = '\0';
          local_398[3] = '\0';
          local_398[4] = '\0';
          local_398[5] = '\0';
          local_398[6] = '\0';
          local_398[7] = '\0';
          local_398[8] = '\0';
          local_398[9] = '\0';
          local_398[10] = '\0';
          local_398[0xb] = '\0';
          local_398[0xc] = '\0';
          local_398[0xd] = '\0';
          local_398[0xe] = '\0';
          local_398[0xf] = '\0';
          local_398[0x10] = '\0';
          local_398[0x11] = '\0';
          local_398[0x12] = '\0';
          local_398[0x13] = '\0';
          gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_3a8.tv_sec);
          strftime(local_398,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_380,0x1ff,"%s.%ld %04d %04d %sopen %s fail",local_398,
                   tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",
                   (char *)(asStack_180[0].__unused + 1));
          (*func_printf_file)(acStack_380);
          uVar8 = 0xffffffff;
        }
      }
      else {
        __n = (size_t)(int)asStack_180[0].st_size;
        __ptr = (void *)driver_CsrPmemAlloc(__n);
        sVar9 = fread(__ptr,1,__n,__stream);
        pFVar2 = _stderr;
        if (__n == sVar9) {
          if (DAT_004b9d00 != (void *)0x0) {
            driver_CsrPmemFree();
          }
          DAT_004b9d00 = (void *)driver_CsrPmemAlloc(__n);
          pFVar2 = _stderr;
          if (DAT_004b9d00 == (void *)0x0) {
            lVar5 = syscall(0xb2);
            iVar4 = fprintf(pFVar2,"[%s-E] %04d malloc fw fail,exit%s","gocserial",(int)lVar5,"\n");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(acStack_380,0,0x200);
              local_398[0] = '\0';
              local_398[1] = '\0';
              local_398[2] = '\0';
              local_398[3] = '\0';
              local_398[4] = '\0';
              local_398[5] = '\0';
              local_398[6] = '\0';
              local_398[7] = '\0';
              local_398[8] = '\0';
              local_398[9] = '\0';
              local_398[10] = '\0';
              local_398[0xb] = '\0';
              local_398[0xc] = '\0';
              local_398[0xd] = '\0';
              local_398[0xe] = '\0';
              local_398[0xf] = '\0';
              local_398[0x10] = '\0';
              local_398[0x11] = '\0';
              local_398[0x12] = '\0';
              local_398[0x13] = '\0';
              gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
              ptVar6 = localtime(&tStack_3a8.tv_sec);
              strftime(local_398,0x14,"%Y-%m-%d %T",ptVar6);
              lVar5 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_380,0x1ff,"%s.%ld %04d %04d %smalloc fw fail,exit",local_398,
                       tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_380);
            }
            driver_CsrPmemFree(__ptr);
            fclose(__stream);
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          DAT_004b9d08 = (long)(int)asStack_180[0].st_size;
          memcpy(DAT_004b9d00,__ptr,__n);
          driver_CsrPmemFree(__ptr);
          fclose(__stream);
          uVar8 = 0;
        }
        else {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d read patch err%s","gocserial",(int)lVar5,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_380,0,0x200);
            local_398[0] = '\0';
            local_398[1] = '\0';
            local_398[2] = '\0';
            local_398[3] = '\0';
            local_398[4] = '\0';
            local_398[5] = '\0';
            local_398[6] = '\0';
            local_398[7] = '\0';
            local_398[8] = '\0';
            local_398[9] = '\0';
            local_398[10] = '\0';
            local_398[0xb] = '\0';
            local_398[0xc] = '\0';
            local_398[0xd] = '\0';
            local_398[0xe] = '\0';
            local_398[0xf] = '\0';
            local_398[0x10] = '\0';
            local_398[0x11] = '\0';
            local_398[0x12] = '\0';
            local_398[0x13] = '\0';
            gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&tStack_3a8.tv_sec);
            strftime(local_398,0x14,"%Y-%m-%d %T",ptVar6);
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_380,0x1ff,"%s.%ld %04d %04d %sread patch err",local_398,
                     tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_380);
          }
          driver_CsrPmemFree(__ptr);
          fclose(__stream);
          uVar8 = 0xfffffffe;
        }
      }
    }
  }
  else {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d qcom not found tlv:%s%s","gocserial",(int)lVar5,
                    (char *)(asStack_180[0].__unused + 1),"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      uVar8 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 0xffffffff;
    }
    else {
      memset(acStack_380,0,0x200);
      local_398[0] = '\0';
      local_398[1] = '\0';
      local_398[2] = '\0';
      local_398[3] = '\0';
      local_398[4] = '\0';
      local_398[5] = '\0';
      local_398[6] = '\0';
      local_398[7] = '\0';
      local_398[8] = '\0';
      local_398[9] = '\0';
      local_398[10] = '\0';
      local_398[0xb] = '\0';
      local_398[0xc] = '\0';
      local_398[0xd] = '\0';
      local_398[0xe] = '\0';
      local_398[0xf] = '\0';
      local_398[0x10] = '\0';
      local_398[0x11] = '\0';
      local_398[0x12] = '\0';
      local_398[0x13] = '\0';
      gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_3a8.tv_sec);
      strftime(local_398,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_380,0x1ff,"%s.%ld %04d %04d %sqcom not found tlv:%s",local_398,
               tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",
               (char *)(asStack_180[0].__unused + 1));
      (*func_printf_file)(acStack_380);
      uVar8 = 0xffffffff;
    }
  }
  return uVar8;
}

