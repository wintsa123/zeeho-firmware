// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: std::__codecvt_utf16_base<char16_t>::do_length
// address: 0x356a20
// body: available
// range: 0x356a20-0x356aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__codecvt_utf16_base<char16_t>::do_length(__mbstate_t&, char const*, char const*, unsigned
   long) const */

int __thiscall
std::__codecvt_utf16_base<char16_t>::do_length
          (__codecvt_utf16_base<char16_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          ulong param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_w8;
  ulong extraout_x8;
  uint extraout_w9;
  undefined8 extraout_x10;
  undefined8 uVar3;
  undefined8 extraout_x10_00;
  ulong uVar4;
  ulong extraout_x11;
  int extraout_w12;
  int extraout_w12_00;
  int iVar5;
  char *local_10;
  char *pcStack_8;
  
  uVar1 = *(undefined4 *)(this + 0x18);
  local_10 = param_2;
  pcStack_8 = param_3;
  FUN_003566e0(*(undefined8 *)(this + 0x10),&local_10);
  uVar2 = extraout_w8;
  if (0xfffe < extraout_w8) {
    uVar2 = 0xffff;
  }
  iVar5 = extraout_w12;
  if (param_4 != 0) {
    uVar4 = (ulong)uVar2;
    uVar3 = extraout_x10;
    do {
      uVar2 = FUN_00355ee0(param_4 - 1,uVar3,uVar4,uVar1);
      uVar3 = extraout_x10_00;
      uVar4 = extraout_x11;
      iVar5 = extraout_w12_00;
      param_4 = extraout_x8;
    } while (extraout_x8 != 0 && uVar2 <= extraout_w9);
  }
  return (int)local_10 - iVar5;
}

