// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、__ctype_b_loc 的调用。
// rea decompile_all
// name: rl_vi_change_case
// address: 0x11afd0
// body: available
// range: 0x11afd0-0x11b233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_vi_change_case(int param_1)

{
  byte bVar1;
  wchar_t __wc;
  int iVar2;
  size_t sVar3;
  ushort **ppuVar4;
  __int32_t **pp_Var5;
  int iVar6;
  wchar_t local_24;
  mbstate_t local_20;
  char acStack_18 [24];
  
  if (rl_point < rl_end) {
    sVar3 = __ctype_get_mb_cur_max();
    if ((sVar3 < 2) || (rl_byte_oriented != 0)) {
      iVar2 = 0;
      while ((iVar6 = rl_point, param_1 != 0 && (rl_point < rl_end))) {
        ppuVar4 = __ctype_b_loc();
        bVar1 = *(byte *)(rl_line_buffer + iVar6);
        if (((*ppuVar4)[bVar1] >> 8 & 1) == 0) {
          if (((*ppuVar4)[bVar1] >> 9 & 1) != 0) {
            pp_Var5 = __ctype_toupper_loc();
            goto LAB_0011b064;
          }
          iVar6 = iVar2;
LAB_0011b220:
          rl_forward_char(1,iVar6);
        }
        else {
          pp_Var5 = __ctype_tolower_loc();
LAB_0011b064:
          iVar2 = (*pp_Var5)[bVar1];
          if (iVar2 == 0) {
            iVar6 = 0;
            goto LAB_0011b220;
          }
          rl_begin_undo_group();
          rl_vi_delete(1,iVar2);
          if (rl_point < iVar6) {
            rl_point = rl_point + 1;
          }
          _rl_insert_char(1,iVar2);
          rl_end_undo_group();
          rl_vi_check();
        }
        param_1 = param_1 + -1;
      }
    }
    else {
      local_20.__count = 0;
      local_20.__value.__wch = 0;
      iVar2 = _rl_adjust_point(rl_line_buffer,rl_point,&local_20);
      for (param_1 = param_1 - (uint)(0 < iVar2); param_1 != 0; param_1 = param_1 + -1) {
        if (rl_end <= rl_point) {
          return 0;
        }
        sVar3 = mbrtowc(&local_24,(char *)(rl_line_buffer + rl_point),(long)(rl_end - rl_point),
                        &local_20);
        if (sVar3 < 0xfffffffffffffffe) {
          if (sVar3 == 0) {
            local_24 = L'\0';
          }
        }
        else {
          local_24 = (wchar_t)*(byte *)(rl_line_buffer + rl_point);
        }
        __wc = local_24;
        iVar2 = iswupper(local_24);
        if (iVar2 == 0) {
          iVar2 = iswlower(__wc);
          if (iVar2 != 0) {
            local_24 = towupper(__wc);
            goto LAB_0011b178;
          }
LAB_0011b1fc:
          rl_forward_char(1,0);
        }
        else {
          local_24 = towlower(__wc);
LAB_0011b178:
          iVar2 = rl_point;
          if (local_24 == L'\0') goto LAB_0011b1fc;
          sVar3 = wcrtomb(acStack_18,local_24,&local_20);
          if (-1 < (int)sVar3) {
            acStack_18[(int)sVar3] = '\0';
          }
          rl_begin_undo_group();
          rl_vi_delete(1,0);
          if (rl_point < iVar2) {
            FUN_001189bc();
          }
          rl_insert_text(acStack_18);
          rl_end_undo_group();
          rl_vi_check();
        }
      }
    }
  }
  return 0;
}

