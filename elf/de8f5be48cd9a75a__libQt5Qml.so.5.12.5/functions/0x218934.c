// 功能：功能未能确认；可见调用方 QV4::IdentifierTable::markObjects。
// rea decompile_all
// name: FUN_00218934
// address: 0x218934
// body: available
// range: 0x218934-0x2189a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00218934(long param_1,long *param_2)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  puVar5 = *(ulong **)(param_1 + 0x18);
  puVar2 = puVar5 + (long)*(int *)(param_1 + 4) * 2;
  for (; puVar5 < puVar2; puVar5 = puVar5 + 2) {
    uVar6 = *puVar5;
    if ((uVar6 >> 0x31 == 0) && (uVar6 != 0)) {
      uVar3 = uVar6 >> 5 & 0x7ff;
      lVar1 = (uVar6 & 0xffffffffffff0000) + 0x100;
      lVar7 = (uVar3 >> 6) * 8;
      uVar3 = 1L << ((uint)uVar3 & 0x3f);
      uVar8 = *(ulong *)(lVar1 + lVar7);
      if ((uVar3 & uVar8) == 0) {
        *(ulong *)(lVar1 + lVar7) = uVar3 | uVar8;
        puVar4 = (ulong *)*param_2;
        *puVar4 = uVar6;
        *param_2 = (long)(puVar4 + 1);
      }
    }
  }
  return;
}

