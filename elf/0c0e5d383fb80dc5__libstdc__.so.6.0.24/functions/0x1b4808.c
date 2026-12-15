// 功能：功能未能确认；函数体调用了 FUN_001b3df0、FUN_001b3b10。
// rea decompile_all
// name: std::__codecvt_utf8_utf16_base<char32_t>::do_out
// address: 0x1b4808
// body: available
// range: 0x1b4808-0x1b4917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__codecvt_utf8_utf16_base<char32_t>::do_out(__mbstate_t&, char32_t const*, char32_t const*,
   char32_t const*&, char*, char*, char*&) const */

undefined8 __thiscall
std::__codecvt_utf8_utf16_base<char32_t>::do_out
          (__codecvt_utf8_utf16_base<char32_t> *this,__mbstate_t *param_1,wchar32 *param_2,
          wchar32 *param_3,wchar32 **param_4,char *param_5,char *param_6,char **param_7)

{
  wchar32 wVar1;
  char cVar2;
  long lVar3;
  wchar32 *extraout_x8;
  wchar32 *extraout_x8_00;
  wchar32 *pwVar4;
  int extraout_w9;
  wchar32 *extraout_x10;
  wchar32 *extraout_x10_00;
  undefined8 uVar5;
  undefined8 extraout_x11;
  undefined8 uVar6;
  undefined8 extraout_x12;
  ulong uVar7;
  ulong extraout_x13;
  ulong extraout_x13_00;
  char **extraout_x14;
  char **ppcVar8;
  undefined8 uVar9;
  undefined8 extraout_x15;
  wchar32 **extraout_x18;
  wchar32 **extraout_x18_00;
  wchar32 **ppwVar10;
  char *local_10;
  char *pcStack_8;
  
  uVar7 = *(ulong *)(this + 0x10);
  local_10 = param_5;
  pcStack_8 = param_6;
  if (((*(uint *)(this + 0x18) >> 1 & 1) != 0) &&
     (cVar2 = FUN_001b3df0(&local_10), pwVar4 = extraout_x8_00, param_2 = extraout_x8_00,
     param_3 = extraout_x10_00, uVar7 = extraout_x13_00, ppwVar10 = extraout_x18_00,
     param_4 = extraout_x18_00, cVar2 == '\0')) {
LAB_001b48e8:
    *ppwVar10 = pwVar4;
    *param_7 = local_10;
    return 1;
  }
  lVar3 = (long)param_3 - (long)param_2;
  if (lVar3 != 0) {
    uVar6 = 0xffff2800;
    uVar5 = 0xffff2400;
    uVar9 = 0xfca02400;
    ppcVar8 = &local_10;
    do {
      wVar1 = *param_2;
      if ((uint)(wVar1 + (int)uVar6) < 0x400) {
        if ((ulong)(lVar3 >> 2) < 2) break;
        if (0x3ff < (uint)(param_2[1] + (int)uVar5)) goto LAB_001b48c0;
        wVar1 = param_2[1] + (int)uVar9 + wVar1 * 0x400;
      }
      else if ((uint)(wVar1 + (int)uVar5) < 0x400) goto LAB_001b48c0;
      if (uVar7 < (uint)wVar1) {
LAB_001b48c0:
        *param_4 = param_2;
        *param_7 = local_10;
        return 2;
      }
      cVar2 = FUN_001b3b10(ppcVar8);
      pwVar4 = extraout_x8;
      ppwVar10 = extraout_x18;
      if (cVar2 == '\0') goto LAB_001b48e8;
      param_2 = extraout_x8 + extraout_w9;
      lVar3 = (long)extraout_x10 - (long)param_2;
      uVar5 = extraout_x11;
      uVar6 = extraout_x12;
      uVar7 = extraout_x13;
      ppcVar8 = extraout_x14;
      uVar9 = extraout_x15;
      param_4 = extraout_x18;
    } while (param_2 != extraout_x10);
  }
  *param_4 = param_2;
  *param_7 = local_10;
  return 0;
}

