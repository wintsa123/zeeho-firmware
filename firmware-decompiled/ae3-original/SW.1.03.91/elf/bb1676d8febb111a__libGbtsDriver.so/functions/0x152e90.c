// 功能：功能未能确认；可见对 open、syscall 的调用。
// rea decompile_all
// name: FUN_00152e90
// address: 0x152e90
// body: available
// range: 0x152e90-0x1535ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00152e90(char *param_1)

{
  FILE *pFVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  int iVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  undefined8 uVar9;
  ssize_t sVar10;
  timeval tStack_3c0;
  char local_3b0 [24];
  char acStack_398 [512];
  undefined1 auStack_198 [52];
  uint local_164;
  uint local_160;
  
  iVar4 = open("/proc/device-tree/chosen/atag,devinfo",0);
  pFVar2 = _stderr;
  pFVar1 = _stdout;
  if (iVar4 < 0) {
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d open device_info failed \n%s","goc1pwd",(int)lVar6,"");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      uVar9 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar9 = 0;
    }
    else {
      memset(acStack_398,0,0x200);
      local_3b0[0] = '\0';
      local_3b0[1] = '\0';
      local_3b0[2] = '\0';
      local_3b0[3] = '\0';
      local_3b0[4] = '\0';
      local_3b0[5] = '\0';
      local_3b0[6] = '\0';
      local_3b0[7] = '\0';
      local_3b0[8] = '\0';
      local_3b0[9] = '\0';
      local_3b0[10] = '\0';
      local_3b0[0xb] = '\0';
      local_3b0[0xc] = '\0';
      local_3b0[0xd] = '\0';
      local_3b0[0xe] = '\0';
      local_3b0[0xf] = '\0';
      local_3b0[0x10] = '\0';
      local_3b0[0x11] = '\0';
      local_3b0[0x12] = '\0';
      local_3b0[0x13] = '\0';
      gettimeofday(&tStack_3c0,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_3c0.tv_sec);
      strftime(local_3b0,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_398,0x1ff,"%s.%ld %04d %04d %sopen device_info failed \n",local_3b0,
               tStack_3c0.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_398);
      uVar9 = 0;
    }
  }
  else {
    lVar6 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d open device_info success \n%s","goc1pwd",(int)lVar6,"");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_398,0,0x200);
      local_3b0[0] = '\0';
      local_3b0[1] = '\0';
      local_3b0[2] = '\0';
      local_3b0[3] = '\0';
      local_3b0[4] = '\0';
      local_3b0[5] = '\0';
      local_3b0[6] = '\0';
      local_3b0[7] = '\0';
      local_3b0[8] = '\0';
      local_3b0[9] = '\0';
      local_3b0[10] = '\0';
      local_3b0[0xb] = '\0';
      local_3b0[0xc] = '\0';
      local_3b0[0xd] = '\0';
      local_3b0[0xe] = '\0';
      local_3b0[0xf] = '\0';
      local_3b0[0x10] = '\0';
      local_3b0[0x11] = '\0';
      local_3b0[0x12] = '\0';
      local_3b0[0x13] = '\0';
      gettimeofday(&tStack_3c0,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_3c0.tv_sec);
      strftime(local_3b0,0x14,"%Y-%m-%d %T",ptVar7);
      _Var3 = tStack_3c0.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_398,0x1ff,"%s.%ld %04d %04d %sopen device_info success \n",local_3b0,
               _Var3 / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_398);
    }
    sVar10 = read(iVar4,auStack_198,0x194);
    pFVar1 = _stderr;
    if ((int)sVar10 < 0) {
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-E] %04d read device_info failed \n%s","goc1pwd",(int)lVar6,"");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_398,0,0x200);
        local_3b0[0] = '\0';
        local_3b0[1] = '\0';
        local_3b0[2] = '\0';
        local_3b0[3] = '\0';
        local_3b0[4] = '\0';
        local_3b0[5] = '\0';
        local_3b0[6] = '\0';
        local_3b0[7] = '\0';
        local_3b0[8] = '\0';
        local_3b0[9] = '\0';
        local_3b0[10] = '\0';
        local_3b0[0xb] = '\0';
        local_3b0[0xc] = '\0';
        local_3b0[0xd] = '\0';
        local_3b0[0xe] = '\0';
        local_3b0[0xf] = '\0';
        local_3b0[0x10] = '\0';
        local_3b0[0x11] = '\0';
        local_3b0[0x12] = '\0';
        local_3b0[0x13] = '\0';
        gettimeofday(&tStack_3c0,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_3c0.tv_sec);
        strftime(local_3b0,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_398,0x1ff,"%s.%ld %04d %04d %sread device_info failed \n",local_3b0,
                 tStack_3c0.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_398);
      }
      close(iVar4);
      uVar9 = 0;
    }
    else {
      close(iVar4);
      pFVar2 = _stderr;
      pFVar1 = _stdout;
      if (local_164 + local_160 == 0) {
        lVar6 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d read device_info value err \n%s","goc1pwd",(int)lVar6,""
                       );
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 1) {
          uVar9 = 0;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar9 = 0;
        }
        else {
          memset(acStack_398,0,0x200);
          local_3b0[0] = '\0';
          local_3b0[1] = '\0';
          local_3b0[2] = '\0';
          local_3b0[3] = '\0';
          local_3b0[4] = '\0';
          local_3b0[5] = '\0';
          local_3b0[6] = '\0';
          local_3b0[7] = '\0';
          local_3b0[8] = '\0';
          local_3b0[9] = '\0';
          local_3b0[10] = '\0';
          local_3b0[0xb] = '\0';
          local_3b0[0xc] = '\0';
          local_3b0[0xd] = '\0';
          local_3b0[0xe] = '\0';
          local_3b0[0xf] = '\0';
          local_3b0[0x10] = '\0';
          local_3b0[0x11] = '\0';
          local_3b0[0x12] = '\0';
          local_3b0[0x13] = '\0';
          gettimeofday(&tStack_3c0,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_3c0.tv_sec);
          strftime(local_3b0,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_398,0x1ff,"%s.%ld %04d %04d %sread device_info value err \n",local_3b0,
                   tStack_3c0.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_398);
          uVar9 = 0;
        }
      }
      else {
        lVar6 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-D] %04d read device_info success \n%s","goc1pwd",(int)lVar6,"");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_398,0,0x200);
          local_3b0[0] = '\0';
          local_3b0[1] = '\0';
          local_3b0[2] = '\0';
          local_3b0[3] = '\0';
          local_3b0[4] = '\0';
          local_3b0[5] = '\0';
          local_3b0[6] = '\0';
          local_3b0[7] = '\0';
          local_3b0[8] = '\0';
          local_3b0[9] = '\0';
          local_3b0[10] = '\0';
          local_3b0[0xb] = '\0';
          local_3b0[0xc] = '\0';
          local_3b0[0xd] = '\0';
          local_3b0[0xe] = '\0';
          local_3b0[0xf] = '\0';
          local_3b0[0x10] = '\0';
          local_3b0[0x11] = '\0';
          local_3b0[0x12] = '\0';
          local_3b0[0x13] = '\0';
          gettimeofday(&tStack_3c0,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_3c0.tv_sec);
          strftime(local_3b0,0x14,"%Y-%m-%d %T",ptVar7);
          _Var3 = tStack_3c0.tv_usec;
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_398,0x1ff,"%s.%ld %04d %04d %sread device_info success \n",local_3b0,
                   _Var3 / 1000,(int)lVar6,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_398);
        }
        pFVar1 = _stdout;
        lVar6 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-D] %04d HRID0:0x%08x, HRID1:0x%08x \n%s","goc1pwd",(int)lVar6,
                        local_164,local_160,"");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_398,0,0x200);
          local_3b0[0] = '\0';
          local_3b0[1] = '\0';
          local_3b0[2] = '\0';
          local_3b0[3] = '\0';
          local_3b0[4] = '\0';
          local_3b0[5] = '\0';
          local_3b0[6] = '\0';
          local_3b0[7] = '\0';
          local_3b0[8] = '\0';
          local_3b0[9] = '\0';
          local_3b0[10] = '\0';
          local_3b0[0xb] = '\0';
          local_3b0[0xc] = '\0';
          local_3b0[0xd] = '\0';
          local_3b0[0xe] = '\0';
          local_3b0[0xf] = '\0';
          local_3b0[0x10] = '\0';
          local_3b0[0x11] = '\0';
          local_3b0[0x12] = '\0';
          local_3b0[0x13] = '\0';
          gettimeofday(&tStack_3c0,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_3c0.tv_sec);
          strftime(local_3b0,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_398,0x1ff,"%s.%ld %04d %04d %sHRID0:0x%08x, HRID1:0x%08x \n",local_3b0,
                   tStack_3c0.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",local_164,local_160);
          (*func_printf_file)(acStack_398);
        }
        sprintf(param_1,"%08X%08X",local_164,local_160);
        uVar9 = 1;
      }
    }
  }
  return uVar9;
}

