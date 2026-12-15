// 功能：功能未能确认；函数体调用了 FUN_001c2f98、FUN_003550e0。
// rea decompile_all
// name: FUN_0034be10
// address: 0x34be10
// body: available
// range: 0x34be10-0x34beeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034be10(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined1 auStack_48 [24];
  undefined4 auStack_30 [12];
  
  lVar5 = *(long *)(*(long *)(param_1 + 0x10) + 0x48);
  lVar4 = *(long *)(*(long *)(param_1 + 0x10) + 0x18);
  if (lVar5 == 0) {
    lVar4 = FUN_001c2f98(lVar4 + 0x10);
    lVar4 = *(long *)(lVar4 + 8);
    uVar2 = FUN_003550e0(lVar4 + 0x208,param_1 + 0x10,0);
    FUN_001baa1c(auStack_48,lVar4 + 0xe0,0,uVar2);
    lVar4 = 0;
    iVar6 = *(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x18) + 0x20);
    while (lVar4 = lVar4 + 1, (int)lVar4 < iVar6) {
      *(undefined4 *)(param_1 + lVar4 * 4 + 0x1c) = auStack_30[lVar4];
    }
    return;
  }
  lVar3 = 1;
  while( true ) {
    iVar6 = *(int *)(lVar4 + 0x20);
    iVar1 = (int)lVar3;
    lVar3 = lVar3 + 1;
    if (10 < iVar6) {
      iVar6 = 0xb;
    }
    if (iVar6 <= iVar1) break;
    *(undefined4 *)(param_1 + lVar3 * 4 + 0x18) = *(undefined4 *)(lVar5 + lVar3 * 4 + 0x1c);
  }
  return;
}

