// 功能：功能未能确认；检查条件 param_1 == 0x4c616f6f。
// rea decompile_all
// name: FUN_003faef8
// address: 0x3faef8
// body: available
// range: 0x3faef8-0x3fb0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003faef8(uint param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0x44464c54;
  *param_3 = 0x44464c54;
  if (param_1 == 0x4c616f6f) {
    uVar2 = 0x6c616f20;
    goto LAB_003faf78;
  }
  if (param_1 < 0x4c616f70) {
    if (param_1 == 0) goto LAB_003faf78;
    if (param_1 == 0x48697261) {
      uVar2 = 0x6b616e61;
      goto LAB_003faf78;
    }
  }
  else {
    if (param_1 == 0x56616969) {
      uVar2 = 0x76616920;
      goto LAB_003faf78;
    }
    if (param_1 == 0x59696969) {
      uVar2 = 0x79692020;
      goto LAB_003faf78;
    }
    if (param_1 == 0x4e6b6f6f) {
      uVar2 = 0x6e6b6f20;
      goto LAB_003faf78;
    }
  }
  uVar2 = param_1 | 0x20000000;
LAB_003faf78:
  *param_2 = uVar2;
  if (param_1 == 0x4b6e6461) {
    uVar1 = 0x6b6e6432;
  }
  else if (param_1 < 0x4b6e6462) {
    if (param_1 == 0x44657661) {
      uVar1 = 0x64657632;
    }
    else if (param_1 < 0x44657662) {
      if (param_1 != 0x42656e67) {
        return;
      }
      uVar1 = 0x626e6732;
    }
    else if (param_1 == 0x47756a72) {
      uVar1 = 0x676a7232;
    }
    else {
      if (param_1 != 0x47757275) {
        return;
      }
      uVar1 = 0x67757232;
    }
  }
  else if (param_1 == 0x4f727961) {
    uVar1 = 0x6f727932;
  }
  else if (param_1 < 0x4f727962) {
    if (param_1 == 0x4d6c796d) {
      uVar1 = 0x6d6c6d32;
    }
    else {
      if (param_1 != 0x4d796d72) {
        return;
      }
      uVar1 = 0x6d796d32;
    }
  }
  else if (param_1 == 0x54616d6c) {
    uVar1 = 0x746d6c32;
  }
  else {
    if (param_1 != 0x54656c75) {
      return;
    }
    uVar1 = 0x74656c32;
  }
  *param_3 = uVar2;
  *param_2 = uVar1;
  return;
}

