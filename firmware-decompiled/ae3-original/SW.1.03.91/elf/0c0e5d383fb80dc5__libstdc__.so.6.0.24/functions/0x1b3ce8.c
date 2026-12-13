// 功能：功能未能确认；检查 extraout_w9 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: std::__codecvt_utf16_base<char16_t>::do_out
// address: 0x1b3ce8
// body: available
// range: 0x1b3ce8-0x1b3deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__codecvt_utf16_base<char16_t>::do_out(__mbstate_t&, char16_t const*, char16_t const*,
   char16_t const*&, char*, char*, char*&) const */

undefined8 __thiscall
std::__codecvt_utf16_base<char16_t>::do_out
          (__codecvt_utf16_base<char16_t> *this,__mbstate_t *param_1,wchar16 *param_2,
          wchar16 *param_3,wchar16 **param_4,char *param_5,char *param_6,char **param_7)

{
  uint uVar1;
  wchar16 wVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  wchar16 *extraout_x8;
  wchar16 *pwVar6;
  uint extraout_w9;
  wchar16 *extraout_x10;
  char *local_10;
  char *local_8;
  
  uVar5 = (uint)*(undefined8 *)(this + 0x10);
  local_10 = param_5;
  local_8 = param_6;
  cVar3 = FUN_001b3c68(param_2,&local_10,*(undefined4 *)(this + 0x18));
  pwVar6 = extraout_x8;
  if (cVar3 != '\0') {
    if (extraout_x8 == extraout_x10) {
LAB_001b3dd8:
      *param_4 = pwVar6;
      *param_7 = local_10;
      return 0;
    }
    if (1 < (ulong)((long)local_8 - (long)local_10)) {
      wVar2 = *extraout_x8;
      uVar4 = (uint)(ushort)wVar2;
      if (0x3ff < (ushort)wVar2 - 0xd800 && (ushort)wVar2 <= uVar5) {
        do {
          pwVar6 = pwVar6 + 1;
          uVar1 = uVar4 >> 8 | (uVar4 & 0xff00ff) << 8;
          if ((extraout_w9 & 1) != 0) {
            uVar1 = uVar4;
          }
          *(short *)local_10 = (short)uVar1;
          local_10 = local_10 + 2;
          if (extraout_x10 == pwVar6) goto LAB_001b3dd8;
          if ((ulong)((long)local_8 - (long)local_10) < 2) goto LAB_001b3dc4;
          uVar4 = (uint)(ushort)*pwVar6;
        } while (0x3ff < uVar4 - 0xd800 && uVar4 <= uVar5);
      }
      *param_4 = pwVar6;
      *param_7 = local_10;
      return 2;
    }
  }
LAB_001b3dc4:
  *param_4 = pwVar6;
  *param_7 = local_10;
  return 1;
}

