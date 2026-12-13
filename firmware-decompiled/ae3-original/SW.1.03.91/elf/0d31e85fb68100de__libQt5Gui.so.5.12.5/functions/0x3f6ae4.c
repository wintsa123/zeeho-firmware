// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003f6ae4
// address: 0x3f6ae4
// body: available
// range: 0x3f6ae4-0x3f6c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_003f6ae4(byte *param_1,byte *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  bVar1 = *param_1;
  uVar2 = (uint)bVar1;
  pbVar3 = param_1 + 1;
  if (0x7f < bVar1) {
    uVar2 = (uint)bVar1;
    if (uVar2 - 0xc2 < 0x1e) {
      if ((param_2 <= pbVar3) || (0x3f < param_1[1] - 0x80)) goto LAB_003f6c04;
      pbVar3 = param_1 + 2;
      uVar2 = (bVar1 & 0x1f) << 6 | param_1[1] - 0x80;
    }
    else if (uVar2 - 0xe0 < 0x10) {
      if ((((long)param_2 - (long)pbVar3 < 2) || (0x3f < param_1[1] - 0x80)) ||
         ((0x3f < param_1[2] - 0x80 ||
          ((uVar2 = (bVar1 & 0xf) << 0xc | (param_1[1] - 0x80) * 0x40 | param_1[2] - 0x80,
           uVar2 < 0x800 || (uVar2 - 0xd800 < 0x800)))))) {
LAB_003f6c04:
        *param_3 = param_4;
        return pbVar3;
      }
      pbVar3 = param_1 + 3;
    }
    else {
      if (((((4 < uVar2 - 0xf0) || ((long)param_2 - (long)pbVar3 < 3)) || (0x3f < param_1[1] - 0x80)
           ) || ((0x3f < param_1[2] - 0x80 || (0x3f < param_1[3] - 0x80)))) ||
         (uVar2 = param_1[3] - 0x80 | (param_1[2] - 0x80) * 0x40 |
                  (uVar2 & 7) << 0x12 | (param_1[1] - 0x80) * 0x1000, 0xfffff < uVar2 - 0x10000))
      goto LAB_003f6c04;
      pbVar3 = param_1 + 4;
    }
  }
  *param_3 = uVar2;
  return pbVar3;
}

