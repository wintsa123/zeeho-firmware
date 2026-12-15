// 功能：功能未能确认；可见对 strlen、_rl_set_normal_color 的调用。
// rea decompile_all
// name: FUN_00120218
// address: 0x120218
// body: available
// range: 0x120218-0x1204e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00120218(char *param_1,int param_2,undefined8 param_3)

{
  byte bVar1;
  int __c;
  uint __c_00;
  int iVar2;
  size_t sVar3;
  ushort **ppuVar4;
  __int32_t **pp_Var5;
  size_t __n;
  byte *__s;
  byte *pbVar6;
  int iVar7;
  wchar_t local_c;
  mbstate_t local_8;
  
  sVar3 = strlen(param_1);
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  if ((0 < _rl_completion_prefix_display_length) && ((int)sVar3 <= param_2)) {
    param_2 = 0;
  }
  iVar2 = param_2;
  if (_rl_colored_stats == 0) {
LAB_001202e4:
    if (param_2 != 0) goto LAB_0012029c;
  }
  else {
    if ((param_2 == 0) || (_rl_colored_completion_prefix < 1)) {
      _rl_set_normal_color();
      _rl_print_color_indicator(param_3);
      goto LAB_001202e4;
    }
LAB_0012029c:
    if (0 < _rl_completion_prefix_display_length) {
      __c = 0x5f;
      if (param_1[param_2] != '.') {
        __c = 0x2e;
      }
      _IO_putc(__c,rl_outstream);
      _IO_putc(__c,rl_outstream);
      param_2 = 0;
      iVar7 = 3;
      _IO_putc(__c,rl_outstream);
      goto LAB_0012033c;
    }
    if (0 < _rl_colored_completion_prefix) {
      _rl_set_normal_color();
      _rl_print_prefix_color();
      iVar7 = 0;
      iVar2 = 0;
      goto LAB_0012033c;
    }
  }
  param_2 = 0;
  iVar7 = 0;
LAB_0012033c:
  __s = (byte *)(param_1 + iVar2);
  while (bVar1 = *__s, bVar1 != 0) {
    if (bVar1 < 0x20) {
      _IO_putc(0x5e,rl_outstream);
      ppuVar4 = __ctype_b_loc();
      __c_00 = *__s | 0x40;
      if (((*ppuVar4)[__c_00] >> 9 & 1) != 0) {
        pp_Var5 = __ctype_toupper_loc();
        __c_00 = (*pp_Var5)[__c_00];
      }
LAB_001203b4:
      iVar7 = iVar7 + 2;
      pbVar6 = __s + 1;
      _IO_putc(__c_00,rl_outstream);
      local_8.__count = 0;
      local_8.__value.__wch = 0;
    }
    else {
      if (bVar1 == 0x7f) {
        _IO_putc(0x5e,rl_outstream);
        __c_00 = 0x3f;
        goto LAB_001203b4;
      }
      __n = mbrtowc(&local_c,(char *)__s,(size_t)(param_1 + (((long)(int)sVar3 + 1) - (long)__s)),
                    &local_8);
      if (__n < 0xfffffffffffffffe) {
        if (__n == 0) break;
        iVar2 = FUN_0011ea4c(local_c);
        if (iVar2 < 0) {
          iVar2 = 1;
        }
      }
      else {
        iVar2 = 1;
        __n = 1;
        local_8.__count = 0;
        local_8.__value.__wch = 0;
      }
      pbVar6 = __s + __n;
      fwrite(__s,1,__n,rl_outstream);
      iVar7 = iVar7 + iVar2;
    }
    __s = pbVar6;
    if ((0 < param_2) && ((long)param_2 <= (long)pbVar6 - (long)param_1)) {
      _rl_prep_non_filename_text();
      _rl_put_indicator(&DAT_00153048);
      param_2 = _rl_colored_stats;
      if (_rl_colored_stats != 0) {
        _rl_set_normal_color();
        param_2 = 0;
        _rl_print_color_indicator(param_3);
      }
    }
  }
  if (_rl_colored_stats != 0) {
    _rl_prep_non_filename_text();
    _rl_put_indicator(&DAT_00153048);
  }
  return iVar7;
}

