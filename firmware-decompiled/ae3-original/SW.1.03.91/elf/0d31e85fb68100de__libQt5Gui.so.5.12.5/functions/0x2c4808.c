// 功能：功能未能确认；可见调用方 QTextTableCell::lastPosition。
// rea decompile_all
// name: FUN_002c4808
// address: 0x2c4808
// body: available
// range: 0x2c4808-0x2c48ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002c4808(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint local_10 [2];
  long local_8;
  
  lVar1 = *(long *)(param_1 + 0x70) + 0xf8;
  uVar3 = FUN_002a05a0(lVar1,param_2,0);
  lVar2 = *(long *)(param_1 + 0xa0) + *(long *)(*(long *)(param_1 + 0xa0) + 0x10);
  local_10[0] = uVar3;
  local_8 = lVar1;
  puVar5 = (undefined4 *)FUN_002c43b4();
  puVar6 = (undefined4 *)FUN_002c4784(lVar2,puVar5,local_10);
  if (puVar6 == puVar5) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar4 = FUN_002a05a0(lVar1,*puVar6,0);
    uVar7 = (undefined4)((long)puVar6 - lVar2 >> 2);
    if (uVar3 < uVar4) {
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}

