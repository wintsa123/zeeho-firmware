// 功能：功能未能确认；可见对 rl_forward_word、rl_modifying 的调用。
// rea decompile_all
// name: FUN_00130ee4
// address: 0x130ee4
// body: available
// range: 0x130ee4-0x13124f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00130ee4(undefined8 param_1,int param_2)

{
  void *__dest;
  bool bVar1;
  int iVar2;
  wchar_t __wc;
  int iVar3;
  int iVar4;
  wchar_t __wc_00;
  ulong uVar5;
  size_t sVar6;
  ushort **ppuVar7;
  __int32_t **pp_Var8;
  size_t sVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  wchar_t local_24;
  mbstate_t local_20;
  char acStack_18 [24];
  
  iVar3 = rl_point;
  rl_forward_word(param_1,0);
  iVar11 = iVar3;
  iVar13 = rl_point;
  if (-1 < (int)param_1) {
    iVar11 = rl_point;
    iVar13 = iVar3;
  }
  bVar1 = false;
  local_20.__count = 0;
  local_20.__value.__wch = 0;
  rl_modifying(iVar13,iVar11);
LAB_00130f64:
  while( true ) {
    while( true ) {
      if (iVar11 <= iVar13) {
        rl_point = iVar11;
        return 0;
      }
      uVar5 = _rl_char_value(rl_line_buffer,iVar13);
      uVar10 = (uint)uVar5;
      sVar6 = __ctype_get_mb_cur_max();
      if ((sVar6 < 2) || (rl_byte_oriented != 0)) {
        iVar3 = iVar13 + 1;
      }
      else {
        iVar3 = _rl_find_next_mbchar(rl_line_buffer,iVar13,1);
      }
      iVar4 = _rl_walphabetic(uVar5 & 0xffffffff);
      if (iVar4 != 0) break;
      bVar1 = false;
      iVar13 = iVar3;
    }
    if (param_2 == 3) {
      if (bVar1) {
        iVar4 = 2;
      }
      else {
        bVar1 = true;
        iVar4 = 1;
      }
    }
    else {
      iVar4 = param_2;
    }
    sVar6 = __ctype_get_mb_cur_max();
    lVar12 = (long)iVar13;
    if ((sVar6 != 1) && (rl_byte_oriented == 0)) break;
    uVar5 = uVar5 & 0xff;
    if (iVar4 == 1) {
      if (((uVar10 & 0xff) == uVar10) &&
         (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[uVar5] >> 9 & 1) != 0)) {
        pp_Var8 = __ctype_toupper_loc();
        goto LAB_0013104c;
      }
    }
    else if (((uVar10 & 0xff) == uVar10) &&
            (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[uVar5] >> 8 & 1) != 0)) {
      pp_Var8 = __ctype_tolower_loc();
LAB_0013104c:
      uVar10 = (*pp_Var8)[uVar5];
    }
    *(char *)(rl_line_buffer + lVar12) = (char)uVar10;
    iVar13 = iVar3;
  }
  sVar6 = mbrtowc(&local_24,(char *)(rl_line_buffer + lVar12),(long)(iVar11 - iVar13),&local_20);
  if (sVar6 < 0xfffffffffffffffe) {
    if (sVar6 == 0) {
      local_24 = L'\0';
    }
  }
  else {
    local_24 = (wchar_t)*(byte *)(rl_line_buffer + lVar12);
  }
  __wc = local_24;
  if (iVar4 == 1) {
    iVar4 = iswlower(local_24);
    iVar13 = iVar3;
    if (iVar4 == 0) goto LAB_00130f64;
    __wc_00 = towupper(__wc);
  }
  else {
    iVar4 = iswupper(local_24);
    iVar13 = iVar3;
    if (iVar4 == 0) goto LAB_00130f64;
    __wc_00 = towlower(__wc);
  }
  iVar13 = iVar3;
  if (__wc_00 != __wc) {
    sVar9 = wcrtomb(acStack_18,__wc_00,&local_20);
    iVar4 = (int)sVar9;
    uVar5 = (ulong)iVar4;
    if (0 < iVar4) {
      acStack_18[uVar5] = '\0';
    }
    iVar2 = rl_end;
    __dest = (void *)(rl_line_buffer + lVar12);
    if (uVar5 != sVar6) {
      if (uVar5 < sVar6) {
        memcpy(__dest,acStack_18,uVar5);
        memmove((void *)((long)__dest + uVar5),(void *)((long)__dest + sVar6),
                (iVar2 - lVar12) - sVar6);
        iVar4 = iVar4 - (int)sVar6;
        rl_end = iVar4 + rl_end;
      }
      else {
        if (uVar5 == sVar6) goto LAB_00130f64;
        iVar4 = iVar4 - (int)sVar6;
        rl_extend_line_buffer(iVar4 + 1);
        memmove((void *)((long)__dest + uVar5),(void *)((long)__dest + sVar6),
                (iVar2 - lVar12) - sVar6);
        memcpy(__dest,acStack_18,uVar5);
        rl_end = iVar4 + rl_end;
      }
      iVar11 = iVar11 + iVar4;
      *(undefined1 *)(rl_line_buffer + rl_end) = 0;
      iVar13 = iVar3 + iVar4;
      goto LAB_00130f64;
    }
    memcpy(__dest,acStack_18,uVar5);
  }
  goto LAB_00130f64;
}

