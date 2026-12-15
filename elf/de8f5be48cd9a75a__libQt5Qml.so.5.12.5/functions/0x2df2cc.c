// 功能：功能未能确认；可见调用方 QQmlPropertyCache::property。
// rea decompile_all
// name: FUN_002df2cc
// address: 0x2df2cc
// body: available
// range: 0x2df2cc-0x2df36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002df2cc(undefined8 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar3 = (byte *)*param_1;
  pbVar1 = pbVar3 + *(int *)(param_1 + 1);
  uVar2 = *pbVar3 - 0x30;
  if (uVar2 < 10) {
    pbVar4 = pbVar3 + 1;
    if (uVar2 == 0) {
      if (pbVar1 == pbVar4) goto LAB_002df33c;
      goto LAB_002df32c;
    }
    for (; pbVar4 < pbVar1; pbVar4 = pbVar4 + 1) {
      if (((9 < *pbVar4 - 0x30) || ((ulong)uVar2 * 10 >> 0x20 != 0)) ||
         (uVar5 = (uint)((ulong)uVar2 * 10), uVar2 = (*pbVar4 - 0x30) + uVar5, uVar2 < uVar5))
      goto LAB_002df32c;
    }
    if (uVar2 != 0xffffffff) goto LAB_002df33c;
  }
  else {
LAB_002df32c:
    uVar2 = 0xffffffff;
  }
  for (; pbVar3 < pbVar1; pbVar3 = pbVar3 + 1) {
    uVar2 = (uint)*pbVar3 + uVar2 * 0x1f;
  }
LAB_002df33c:
  *(uint *)((long)param_1 + 0xc) = uVar2;
  return;
}

