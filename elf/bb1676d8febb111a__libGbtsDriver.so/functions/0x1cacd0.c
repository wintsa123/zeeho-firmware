// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: rtk_get_patch_entry
// address: 0x1cacd0
// body: available
// range: 0x1cacd0-0x1cb003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cb000 to 0x1ccfac FUN_001ccfac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * rtk_get_patch_entry(long param_1)

{
  short sVar1;
  FILE *pFVar2;
  FILE *param0;
  __suseconds_t _Var3;
  int iVar4;
  short *psVar5;
  tm *ptVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  lVar11 = *(long *)(param_1 + 0x30);
  psVar5 = malloc(0x10);
  param0 = _stderr;
  pFVar2 = _stdout;
  if (psVar5 == (short *)0x0) {
    lVar11 = syscall(0xb2);
    iVar4 = fprintf(param0,
                    "[%s-E] %04d rtk_get_patch_entry: failed to allocate mem for patch entry%s",
                    "GOC",(int)lVar11,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      psVar5 = (short *)0x0;
    }
    else if (func_printf_file == (code *)0x0) {
      psVar5 = (short *)0x0;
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
      ptVar6 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
      lVar11 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,
               "%s.%ld %04d %04d %srtk_get_patch_entry: failed to allocate mem for patch entry",
               local_218,tStack_228.tv_usec / 1000,(int)lVar11,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
      psVar5 = (short *)0x0;
    }
  }
  else {
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d rtk_get_patch_entry: fw_ver 0x%08x, patch_num %d%s","GOC",
                    (int)lVar7,*(uint *)(lVar11 + 8),(uint)*(ushort *)(lVar11 + 0xc),"\n");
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
      ptVar6 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
      _Var3 = tStack_228.tv_usec;
      lVar7 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,
               "%s.%ld %04d %04d %srtk_get_patch_entry: fw_ver 0x%08x, patch_num %d",local_218,
               _Var3 / 1000,(int)lVar7,(int)lVar8,"goc  :",*(uint *)(lVar11 + 8),
               (uint)*(ushort *)(lVar11 + 0xc));
      (*func_printf_file)(acStack_200);
    }
    pFVar2 = _stderr;
    for (uVar10 = 0; (uint)uVar10 < (uint)*(ushort *)(lVar11 + 0xc);
        uVar10 = (ulong)(ushort)((short)uVar10 + 1)) {
      lVar7 = uVar10 * 2 + 0xe;
      sVar1 = CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x30) + lVar7 + 1),
                       *(undefined1 *)(*(long *)(param_1 + 0x30) + lVar7));
      if (sVar1 == (ushort)(*(byte *)(param_1 + 0xf) + 1)) {
        *psVar5 = sVar1;
        lVar8 = *(long *)(param_1 + 0x30);
        lVar7 = uVar10 * 2 + (ulong)*(ushort *)(lVar11 + 0xc) * 2 + 0xe;
        psVar5[1] = CONCAT11(*(undefined1 *)(lVar8 + lVar7 + 1),*(undefined1 *)(lVar8 + lVar7));
        lVar11 = uVar10 * 4 + (ulong)*(ushort *)(lVar11 + 0xc) * 4 + 0xe;
        lVar7 = lVar8 + lVar11;
        *(uint *)(psVar5 + 2) =
             CONCAT13(*(undefined1 *)(lVar7 + 3),
                      CONCAT12(*(undefined1 *)(lVar7 + 2),
                               CONCAT11(*(undefined1 *)(lVar7 + 1),*(undefined1 *)(lVar8 + lVar11)))
                     );
        psVar5 = (short *)FUN_001ccfac(&stdout);
        return psVar5;
      }
    }
    if ((uint)uVar10 == (uint)*(ushort *)(lVar11 + 0xc)) {
      uVar10 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d rtk_get_patch_entry: failed to get etnry%s",&DAT_00328c00,
                      uVar10 & 0xffffffff,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        ptVar6 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        uVar10 = syscall(0xb2);
        uVar9 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srtk_get_patch_entry: failed to get etnry",
                 local_218,tStack_228.tv_usec / 1000,uVar10 & 0xffffffff,uVar9 & 0xffffffff,"goc  :"
                );
        (*func_printf_file)(acStack_200);
      }
      free(psVar5);
      psVar5 = (short *)0x0;
    }
  }
  return psVar5;
}

