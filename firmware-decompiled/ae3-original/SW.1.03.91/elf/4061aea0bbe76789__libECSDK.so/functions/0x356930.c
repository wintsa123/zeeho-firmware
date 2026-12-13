// 功能：功能未能确认；函数体调用了 FUN_003566e0、FUN_00355ee0。
// rea decompile_all
// name: std::__codecvt_utf16_base<char16_t>::do_in
// address: 0x356930
// body: available
// range: 0x356930-0x356a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__codecvt_utf16_base<char16_t>::do_in(__mbstate_t&, char const*, char const*, char const*&,
   char16_t*, char16_t*, char16_t*&) const */

long std::__codecvt_utf16_base<char16_t>::do_in
               (__mbstate_t *param_1,char *param_2,char *param_3,char **param_4,wchar16 *param_5,
               wchar16 *param_6,wchar16 **param_7)

{
  int iVar1;
  uint uVar2;
  undefined2 *extraout_x8;
  undefined2 *extraout_x8_00;
  undefined2 *puVar3;
  uint extraout_w9;
  undefined8 extraout_x10;
  undefined8 uVar4;
  undefined8 extraout_x10_00;
  undefined2 *extraout_x11;
  undefined2 *extraout_x11_00;
  uint extraout_w12;
  ulong uVar5;
  ulong extraout_x12;
  char *extraout_x13;
  char *extraout_x13_00;
  char *pcVar6;
  undefined8 *extraout_x14;
  undefined8 *extraout_x14_00;
  undefined8 *puVar7;
  undefined8 *extraout_x15;
  undefined8 *extraout_x15_00;
  undefined8 *puVar8;
  char *local_10;
  char **ppcStack_8;
  
  iVar1 = param_1[3].__count;
  local_10 = param_3;
  ppcStack_8 = param_4;
  FUN_003566e0(param_6,&local_10);
  uVar2 = extraout_w12;
  if (0xfffe < extraout_w12) {
    uVar2 = 0xffff;
  }
  puVar3 = extraout_x8;
  pcVar6 = extraout_x13;
  puVar7 = extraout_x14;
  puVar8 = extraout_x15;
  if ((ulong)((long)ppcStack_8 - (long)local_10) < 2) {
LAB_003569ec:
    *puVar8 = local_10;
    *puVar7 = puVar3;
    return (ulong)(pcVar6 != local_10) << 1;
  }
  if (extraout_x8 != extraout_x11) {
    uVar5 = (ulong)uVar2;
    uVar4 = extraout_x10;
    do {
      uVar2 = FUN_00355ee0(uVar4,uVar5,iVar1);
      if (extraout_w9 < uVar2 || uVar2 == 0xfffffffe) {
        *extraout_x15_00 = local_10;
        *extraout_x14_00 = extraout_x8_00;
        return 2;
      }
      puVar3 = extraout_x8_00 + 1;
      *extraout_x8_00 = (short)uVar2;
      pcVar6 = extraout_x13_00;
      puVar7 = extraout_x14_00;
      puVar8 = extraout_x15_00;
      if ((ulong)((long)ppcStack_8 - (long)local_10) < 2) goto LAB_003569ec;
      uVar4 = extraout_x10_00;
      uVar5 = extraout_x12;
    } while (puVar3 != extraout_x11_00);
  }
  *puVar8 = local_10;
  *puVar7 = puVar3;
  return 1;
}

