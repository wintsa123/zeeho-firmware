// 功能：功能未能确认；可见对 memcpy、strlen 的调用。
// rea decompile_all
// name: FUN_0015eed0
// address: 0x15eed0
// body: available
// range: 0x15eed0-0x15f52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0015eed0(void *param_1,int param_2)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  tm *ptVar7;
  long lVar8;
  int *piVar9;
  char *pcVar10;
  size_t sVar11;
  timeval tStack_270;
  char local_260 [24];
  char acStack_248 [512];
  undefined4 local_48;
  undefined4 local_44;
  char local_40 [40];
  undefined8 local_18 [2];
  undefined2 local_8;
  
  pFVar1 = _stderr;
  if (param_2 == 0x20) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_8 = 0;
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = '\0';
    local_40[5] = '\0';
    local_40[6] = '\0';
    local_40[7] = '\0';
    local_40[8] = '\0';
    local_40[9] = '\0';
    local_40[10] = '\0';
    local_40[0xb] = '\0';
    local_40[0xc] = '\0';
    local_40[0xd] = '\0';
    local_40[0xe] = '\0';
    local_40[0xf] = '\0';
    local_40[0x10] = '\0';
    local_40[0x11] = '\0';
    local_40[0x12] = '\0';
    local_40[0x13] = '\0';
    local_40[0x14] = '\0';
    local_40[0x15] = '\0';
    local_40[0x16] = '\0';
    local_40[0x17] = '\0';
    local_40[0x18] = '\0';
    local_40[0x19] = '\0';
    local_40[0x1a] = '\0';
    local_40[0x1b] = '\0';
    local_40[0x1c] = '\0';
    local_40[0x1d] = '\0';
    local_40[0x1e] = '\0';
    local_40[0x1f] = '\0';
    local_40[0x20] = '\0';
    local_40[0x21] = '\0';
    local_40[0x22] = '\0';
    local_40[0x23] = '\0';
    local_40[0x24] = '\0';
    local_40[0x25] = '\0';
    local_40[0x26] = '\0';
    local_40[0x27] = '\0';
    memcpy(local_40,param_1,0x20);
    for (iVar3 = 0; pFVar1 = _stderr, iVar3 < 0x10; iVar3 = iVar3 + 1) {
      sVar11 = strlen(local_40);
      lVar5 = (long)(int)sVar11 + -2;
      uVar6 = strtoul(local_40 + lVar5,(char **)0x0,0x10);
      *(char *)((long)local_18 + (long)(0xf - iVar3)) = (char)uVar6;
      local_40[lVar5] = '\0';
    }
    if (DAT_00480e58 != '\0') {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d delete old goc database%s","goc1pwd",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_248,0,0x200);
        local_260[0] = '\0';
        local_260[1] = '\0';
        local_260[2] = '\0';
        local_260[3] = '\0';
        local_260[4] = '\0';
        local_260[5] = '\0';
        local_260[6] = '\0';
        local_260[7] = '\0';
        local_260[8] = '\0';
        local_260[9] = '\0';
        local_260[10] = '\0';
        local_260[0xb] = '\0';
        local_260[0xc] = '\0';
        local_260[0xd] = '\0';
        local_260[0xe] = '\0';
        local_260[0xf] = '\0';
        local_260[0x10] = '\0';
        local_260[0x11] = '\0';
        local_260[0x12] = '\0';
        local_260[0x13] = '\0';
        gettimeofday(&tStack_270,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_270.tv_sec);
        strftime(local_260,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = tStack_270.tv_usec;
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_248,0x1ff,"%s.%ld %04d %04d %sdelete old goc database",local_260,
                 _Var2 / 1000,(int)lVar5,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_248);
      }
      unlink(&DAT_00480e58);
    }
    iVar3 = access(&DAT_00480e58,0);
    pFVar1 = _stderr;
    if (iVar3 == 0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d file access %s%s","goc1pwd",(int)lVar5,&DAT_00480e58,"\n")
      ;
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_248,0,0x200);
        local_260[0] = '\0';
        local_260[1] = '\0';
        local_260[2] = '\0';
        local_260[3] = '\0';
        local_260[4] = '\0';
        local_260[5] = '\0';
        local_260[6] = '\0';
        local_260[7] = '\0';
        local_260[8] = '\0';
        local_260[9] = '\0';
        local_260[10] = '\0';
        local_260[0xb] = '\0';
        local_260[0xc] = '\0';
        local_260[0xd] = '\0';
        local_260[0xe] = '\0';
        local_260[0xf] = '\0';
        local_260[0x10] = '\0';
        local_260[0x11] = '\0';
        local_260[0x12] = '\0';
        local_260[0x13] = '\0';
        gettimeofday(&tStack_270,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_270.tv_sec);
        strftime(local_260,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = tStack_270.tv_usec;
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_248,0x1ff,"%s.%ld %04d %04d %sfile access %s",local_260,_Var2 / 1000,
                 (int)lVar5,(int)lVar8,"goc  :",&DAT_00480e58);
        (*func_printf_file)(acStack_248);
      }
    }
    iVar3 = open(&DAT_00480e58,0x42,0x180);
    pFVar1 = _stderr;
    if (iVar3 == -1) {
      lVar5 = syscall(0xb2);
      piVar9 = __errno_location();
      pcVar10 = strerror(*piVar9);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d create %s file error:%s\n%s","goc1pwd",(int)lVar5,
                      &DAT_00480e58,pcVar10,"");
      uVar6 = driver_get_log_level(iVar3);
      if ((0 < (int)uVar6) && (uVar6 = 0, func_printf_file != (code *)0x0)) {
        memset(acStack_248,0,0x200);
        local_260[0] = '\0';
        local_260[1] = '\0';
        local_260[2] = '\0';
        local_260[3] = '\0';
        local_260[4] = '\0';
        local_260[5] = '\0';
        local_260[6] = '\0';
        local_260[7] = '\0';
        local_260[8] = '\0';
        local_260[9] = '\0';
        local_260[10] = '\0';
        local_260[0xb] = '\0';
        local_260[0xc] = '\0';
        local_260[0xd] = '\0';
        local_260[0xe] = '\0';
        local_260[0xf] = '\0';
        local_260[0x10] = '\0';
        local_260[0x11] = '\0';
        local_260[0x12] = '\0';
        local_260[0x13] = '\0';
        gettimeofday(&tStack_270,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_270.tv_sec);
        strftime(local_260,0x14,"%Y-%m-%d %T",ptVar7);
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        pcVar10 = strerror(*piVar9);
        snprintf(acStack_248,0x1ff,"%s.%ld %04d %04d %screate %s file error:%s\n",local_260,
                 tStack_270.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :",&DAT_00480e58,pcVar10);
        uVar6 = (*func_printf_file)(acStack_248);
      }
    }
    else {
      local_44 = 0xfffafbfc;
      local_48 = 0xfafdfeff;
      write(iVar3,&local_44,4);
      sVar11 = strlen(&DAT_004810d8);
      uVar6 = strtoul((char *)(sVar11 + 0x4810d7),(char **)0x0,0x10);
      local_8 = CONCAT11(local_8._1_1_,(char)uVar6);
      local_8 = CONCAT11(*(undefined1 *)((long)local_18 + (uVar6 & 0xff)),(char)uVar6);
      sVar11 = strlen(&DAT_004810d8);
      *(undefined1 *)((long)local_18 + (uVar6 & 0xff)) = *(undefined1 *)(sVar11 + 0x4810d7);
      write(iVar3,local_18,0x12);
      write(iVar3,&local_48,4);
      fsync(iVar3);
      uVar4 = close(iVar3);
      uVar6 = (ulong)uVar4;
    }
  }
  else {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d lic err len%s","goc1pwd",(int)lVar5,"\n");
    uVar6 = driver_get_log_level(iVar3);
    if ((0 < (int)uVar6) && (uVar6 = 0, func_printf_file != (code *)0x0)) {
      memset(acStack_248,0,0x200);
      local_260[0] = '\0';
      local_260[1] = '\0';
      local_260[2] = '\0';
      local_260[3] = '\0';
      local_260[4] = '\0';
      local_260[5] = '\0';
      local_260[6] = '\0';
      local_260[7] = '\0';
      local_260[8] = '\0';
      local_260[9] = '\0';
      local_260[10] = '\0';
      local_260[0xb] = '\0';
      local_260[0xc] = '\0';
      local_260[0xd] = '\0';
      local_260[0xe] = '\0';
      local_260[0xf] = '\0';
      local_260[0x10] = '\0';
      local_260[0x11] = '\0';
      local_260[0x12] = '\0';
      local_260[0x13] = '\0';
      gettimeofday(&tStack_270,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_270.tv_sec);
      strftime(local_260,0x14,"%Y-%m-%d %T",ptVar7);
      lVar5 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_248,0x1ff,"%s.%ld %04d %04d %slic err len",local_260,
               tStack_270.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :");
      uVar6 = (*func_printf_file)(acStack_248);
    }
  }
  return uVar6;
}

