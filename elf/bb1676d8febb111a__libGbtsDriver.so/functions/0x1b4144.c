// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: prepare_patch
// address: 0x1b4144
// body: available
// range: 0x1b4144-0x1b496f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b46f4 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void prepare_patch(byte param_1)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  FILE *pFVar4;
  __suseconds_t _Var5;
  int iVar6;
  int iVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  long lVar11;
  short *__dest;
  void *pvVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  void *__src;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar4 = _stdout;
  lVar8 = syscall(0xb2);
  iVar6 = fprintf(pFVar4,"[%s-D] %04d %s eversion=%02x%s","GOC",(int)lVar8,"prepare_patch",
                  (uint)param_1,"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
    ptVar9 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
    _Var5 = tStack_228.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s eversion=%02x",local_218,_Var5 / 1000,
             (int)lVar8,(int)lVar10,"goc  :","prepare_patch",(uint)param_1);
    (*func_printf_file)(acStack_200);
  }
  pFVar4 = _stdout;
  iVar6 = 0;
  while( true ) {
    if ((int)(uint)*(ushort *)(DAT_004b9c58 + 0xc) <= iVar6) break;
    iVar3 = iVar6 << 1;
    uVar15 = param_1 + 1;
    if (uVar15 == CONCAT11(*(undefined1 *)(DAT_004b9c58 + 0xe + (long)iVar3 + 1),
                           *(undefined1 *)(DAT_004b9c58 + 0xe + (long)iVar3))) {
      lVar8 = syscall(0xb2);
      iVar7 = fprintf(pFVar4,"[%s-D] %04d i:%d,chipID:0x%x,number_of_total_patch:%d%s","GOC",
                      (int)lVar8,iVar6,uVar15,(uint)*(ushort *)(DAT_004b9c58 + 0xc),"\n");
      iVar7 = driver_get_log_level(iVar7);
      if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        _Var5 = tStack_228.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %si:%d,chipID:0x%x,number_of_total_patch:%d",
                 local_218,_Var5 / 1000,(int)lVar8,(int)lVar10,"goc  :",iVar6,uVar15,
                 (uint)*(ushort *)(DAT_004b9c58 + 0xc));
        (*func_printf_file)(acStack_200);
      }
      pFVar4 = _stdout;
      uVar2 = *(ushort *)
               (DAT_004b9c58 + 0xe + (long)iVar3 + (ulong)*(ushort *)(DAT_004b9c58 + 0xc) * 2);
      uVar15 = (uint)uVar2;
      lVar10 = (long)(iVar6 << 2);
      __src = (void *)(DAT_004b9c58 +
                      (ulong)*(uint *)(DAT_004b9c58 + 0xe +
                                      lVar10 + (ulong)*(ushort *)(DAT_004b9c58 + 0xc) * 4));
      lVar8 = syscall(0xb2);
      iVar6 = fprintf(pFVar4,"[%s-D] %04d start_offset:%x patch_len:%x%s","GOC",(int)lVar8,
                      *(uint *)(DAT_004b9c58 + 0xe +
                               lVar10 + (ulong)*(ushort *)(DAT_004b9c58 + 0xc) * 4),(uint)uVar2,"\n"
                     );
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        _Var5 = tStack_228.tv_usec;
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstart_offset:%x patch_len:%x",local_218,
                 _Var5 / 1000,(int)lVar8,(int)lVar11,"goc  :",
                 *(uint *)(DAT_004b9c58 + 0xe + lVar10 + (ulong)*(ushort *)(DAT_004b9c58 + 0xc) * 4)
                 ,(uint)uVar2);
        (*func_printf_file)(acStack_200);
      }
      goto LAB_001b45d4;
    }
    iVar6 = iVar6 + 1;
  }
  __src = (void *)0x0;
  uVar15 = 0;
LAB_001b45d4:
  pFVar4 = _stderr;
  pvVar12 = DAT_004b9c40;
  if (__src == (void *)0x0) {
    lVar8 = syscall(0xb2);
    iVar6 = fprintf(pFVar4,"[%s-E] %04d patch error,no patch found%s","GOC",(int)lVar8,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
      ptVar9 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error,no patch found",local_218,
               tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_200);
    }
                    /* WARNING: Subroutine does not return */
    exit(-6);
  }
  psVar1 = (short *)((long)DAT_004b9c40 + 6);
  iVar6 = driver_get_module();
  if (iVar6 == 0x8205) {
    __dest = psVar1;
    for (uVar14 = 0; uVar14 < *(ushort *)((long)pvVar12 + 4); uVar14 = uVar14 + iVar6 & 0xffff) {
      iVar6 = *(byte *)(__dest + 1) + 3;
      if (*__dest == 0xd9) {
        memcpy(__dest,(void *)((long)__dest + (long)iVar6),
               (long)(int)((*(ushort *)((long)pvVar12 + 4) - uVar14) - iVar6));
        *(short *)((long)pvVar12 + 4) = *(short *)((long)pvVar12 + 4) - (short)iVar6;
        bVar13 = (byte)iVar6;
        goto LAB_001b4780;
      }
      __dest = (short *)((long)psVar1 + (ulong)(ushort)(uVar14 + iVar6));
    }
    bVar13 = 0;
  }
  else {
    bVar13 = 0;
  }
LAB_001b4780:
  pFVar4 = _stdout;
  DAT_004b9c48 = DAT_004b9c48 - bVar13;
  lVar8 = syscall(0xb2);
  iVar6 = fprintf(pFVar4,"[%s-D] %04d config_len:%ld,fw_len:%d%s","GOC",(int)lVar8,DAT_004b9c48,
                  uVar15,"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
    ptVar9 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sconfig_len:%ld,fw_len:%d",local_218,
             tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",DAT_004b9c48,uVar15);
    (*func_printf_file)(acStack_200);
  }
  print_hex("snd config:",DAT_004b9c40,DAT_004b9c48 & 0xffffffff);
  uVar2 = (ushort)uVar15;
  DAT_004b9c68 = uVar2 + (short)DAT_004b9c48;
  pvVar12 = (void *)driver_CsrPmemAlloc(DAT_004b9c68);
  DAT_004b9c70 = pvVar12;
  memcpy(pvVar12,__src,(ulong)uVar2);
  if (DAT_004b9c48 != 0) {
    memcpy((void *)((long)pvVar12 + (ulong)uVar2),DAT_004b9c40,DAT_004b9c48);
  }
  DAT_004b9c78 = (DAT_004b9c68 >> 2) / 0x3f;
  return;
}

