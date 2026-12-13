// 功能：功能未能确认；可见对 time、syscall 的调用。
// rea decompile_all
// name: FUN_00152a24
// address: 0x152a24
// body: available
// range: 0x152a24-0x152e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00152a24(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  FILE *pFVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  undefined8 uVar9;
  time_t tVar10;
  long lVar11;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
LAB_00152ca0:
    tVar10 = time((time_t *)0x0);
    pFVar3 = _stdout;
    if (DAT_00481058 == 0) {
      DAT_00481058 = tVar10;
    }
    if (tVar10 - DAT_00481058 < 1) {
      uVar9 = 0;
    }
    else {
      lVar8 = syscall(0xb2);
      lVar6 = 0;
      if (tVar10 - DAT_00481058 != 0) {
        lVar6 = DAT_00481060 / (tVar10 - DAT_00481058);
      }
      iVar4 = fprintf(pFVar3,"[%s-D] %04d %s %ld B/s len:%d%s","goc1pwd",(int)lVar8,"errxdsnv",lVar6
                      ,0,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        lVar6 = 0;
        if (tVar10 - DAT_00481058 != 0) {
          lVar6 = DAT_00481060 / (tVar10 - DAT_00481058);
        }
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :","errxdsnv",lVar6,0);
        (*func_printf_file)(acStack_200);
      }
      DAT_00481060 = 0;
      uVar9 = 0;
      DAT_00481058 = tVar10;
    }
  }
  else {
    iVar4 = get_enc_pwdtype();
    if ((iVar4 == 0xb2) || (iVar4 = get_enc_pwdtype(), iVar4 == 0xc0)) {
      sVar5 = strlen(param_1);
      if (sVar5 < 6) goto LAB_00152ca0;
      for (iVar4 = 0; (ulong)(long)iVar4 < sVar5; iVar4 = iVar4 + 1) {
        cVar1 = param_1[iVar4];
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) goto LAB_00152ca0;
      }
    }
    else {
      sVar5 = strlen(param_1);
      if (sVar5 != 0x18) goto LAB_00152ca0;
      for (iVar4 = 0; iVar4 < 0x18; iVar4 = iVar4 + 1) {
        cVar1 = param_1[iVar4];
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) goto LAB_00152ca0;
      }
    }
    strcpy(param_2,param_1);
    pFVar3 = _stdout;
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar3,"[%s-D] %04d real xdsn:%s%s","goc1pwd",(int)lVar6,param_2,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 2) {
      uVar9 = 1;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar9 = 1;
    }
    else {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sreal xdsn:%s",local_218,
               tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",param_2);
      (*func_printf_file)(acStack_200);
      uVar9 = 1;
    }
  }
  return uVar9;
}

