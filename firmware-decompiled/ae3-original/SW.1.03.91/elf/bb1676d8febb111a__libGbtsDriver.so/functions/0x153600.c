// 功能：功能未能确认；可见对 open、syscall 的调用。
// rea decompile_all
// name: FUN_00153600
// address: 0x153600
// body: available
// range: 0x153600-0x15399b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00153600(char *param_1)

{
  char cVar1;
  bool bVar2;
  FILE *pFVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  undefined8 uVar9;
  size_t sVar10;
  timeval tStack_260;
  char local_250 [24];
  char acStack_238 [512];
  char local_38 [56];
  
  iVar4 = open("/sys/class/ak/source/serialno",0);
  pFVar3 = _stderr;
  if (iVar4 == -1) {
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar3,"[%s-E] %04d open file error7\n%s","goc1pwd",(int)lVar6,"");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      uVar9 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar9 = 0xffffffff;
    }
    else {
      memset(acStack_238,0,0x200);
      local_250[0] = '\0';
      local_250[1] = '\0';
      local_250[2] = '\0';
      local_250[3] = '\0';
      local_250[4] = '\0';
      local_250[5] = '\0';
      local_250[6] = '\0';
      local_250[7] = '\0';
      local_250[8] = '\0';
      local_250[9] = '\0';
      local_250[10] = '\0';
      local_250[0xb] = '\0';
      local_250[0xc] = '\0';
      local_250[0xd] = '\0';
      local_250[0xe] = '\0';
      local_250[0xf] = '\0';
      local_250[0x10] = '\0';
      local_250[0x11] = '\0';
      local_250[0x12] = '\0';
      local_250[0x13] = '\0';
      gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_260.tv_sec);
      strftime(local_250,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_238,0x1ff,"%s.%ld %04d %04d %sopen file error7\n",local_250,
               tStack_260.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_238);
      uVar9 = 0xffffffff;
    }
  }
  else {
    local_38[0] = '\0';
    local_38[1] = '\0';
    local_38[2] = '\0';
    local_38[3] = '\0';
    local_38[4] = '\0';
    local_38[5] = '\0';
    local_38[6] = '\0';
    local_38[7] = '\0';
    local_38[8] = '\0';
    local_38[9] = '\0';
    local_38[10] = '\0';
    local_38[0xb] = '\0';
    local_38[0xc] = '\0';
    local_38[0xd] = '\0';
    local_38[0xe] = '\0';
    local_38[0xf] = '\0';
    local_38[0x10] = '\0';
    local_38[0x11] = '\0';
    local_38[0x12] = '\0';
    local_38[0x13] = '\0';
    local_38[0x14] = '\0';
    local_38[0x15] = '\0';
    local_38[0x16] = '\0';
    local_38[0x17] = '\0';
    local_38[0x18] = '\0';
    local_38[0x19] = '\0';
    local_38[0x1a] = '\0';
    local_38[0x1b] = '\0';
    local_38[0x1c] = '\0';
    local_38[0x1d] = '\0';
    local_38[0x1e] = '\0';
    local_38[0x1f] = '\0';
    local_38[0x20] = '\0';
    local_38[0x21] = '\0';
    local_38[0x22] = '\0';
    local_38[0x23] = '\0';
    local_38[0x24] = '\0';
    local_38[0x25] = '\0';
    local_38[0x26] = '\0';
    local_38[0x27] = '\0';
    local_38[0x28] = '\0';
    local_38[0x29] = '\0';
    local_38[0x2a] = '\0';
    local_38[0x2b] = '\0';
    local_38[0x2c] = '\0';
    local_38[0x2d] = '\0';
    local_38[0x2e] = '\0';
    local_38[0x2f] = '\0';
    local_38[0x30] = '\0';
    local_38[0x31] = '\0';
    local_38[0x32] = 0;
    read(iVar4,local_38,0x32);
    close(iVar4);
    sVar10 = strlen(local_38);
    iVar4 = (int)sVar10;
    if (iVar4 == 0 || 0x32 < iVar4) {
      uVar9 = 0xffffffff;
    }
    else {
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        cVar1 = local_38[iVar5];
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
        if (!bVar2) {
          return 0xffffffff;
        }
      }
      strcpy(param_1,local_38);
      pFVar3 = _stdout;
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar3,"[%s-D] %04d serial:%s%s","goc1pwd",(int)lVar6,param_1,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 2) {
        uVar9 = 0;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar9 = 0;
      }
      else {
        memset(acStack_238,0,0x200);
        local_250[0] = '\0';
        local_250[1] = '\0';
        local_250[2] = '\0';
        local_250[3] = '\0';
        local_250[4] = '\0';
        local_250[5] = '\0';
        local_250[6] = '\0';
        local_250[7] = '\0';
        local_250[8] = '\0';
        local_250[9] = '\0';
        local_250[10] = '\0';
        local_250[0xb] = '\0';
        local_250[0xc] = '\0';
        local_250[0xd] = '\0';
        local_250[0xe] = '\0';
        local_250[0xf] = '\0';
        local_250[0x10] = '\0';
        local_250[0x11] = '\0';
        local_250[0x12] = '\0';
        local_250[0x13] = '\0';
        gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_260.tv_sec);
        strftime(local_250,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_238,0x1ff,"%s.%ld %04d %04d %sserial:%s",local_250,
                 tStack_260.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",param_1);
        (*func_printf_file)(acStack_238);
        uVar9 = 0;
      }
    }
  }
  return uVar9;
}

