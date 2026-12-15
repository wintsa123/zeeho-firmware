// 功能：功能未能确认；检查 param_2 与掩码 0xfffff800 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0017d6c8
// address: 0x17d6c8
// body: available
// range: 0x17d6c8-0x17d767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0017d6c8(byte *param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  long lVar4;
  
  if ((param_2 & 0xfffff800) == 0) {
    lVar4 = 1;
    bVar3 = 0xc0;
    uVar2 = 2;
  }
  else if ((param_2 & 0xffff0000) == 0) {
    lVar4 = 2;
    bVar3 = 0xe0;
    uVar2 = 3;
  }
  else if ((param_2 & 0xffe00000) == 0) {
    lVar4 = 3;
    bVar3 = 0xf0;
    uVar2 = 4;
  }
  else {
    lVar4 = 5;
    if ((param_2 & 0xfc000000) == 0) {
      lVar4 = 4;
    }
    bVar1 = (param_2 & 0xfc000000) == 0;
    bVar3 = 0xfc;
    if (bVar1) {
      bVar3 = 0xf8;
    }
    uVar2 = 6;
    if (bVar1) {
      uVar2 = 5;
    }
  }
  *param_1 = bVar3;
  do {
    bVar3 = (byte)param_2;
    param_2 = (int)param_2 >> 6;
    param_1[lVar4] = bVar3 & 0x3f | 0x80;
    lVar4 = lVar4 + -1;
  } while ((int)lVar4 != 0);
  *param_1 = (byte)param_2 | *param_1;
  return uVar2;
}

