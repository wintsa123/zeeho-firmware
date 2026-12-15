// 功能：功能未能确认；可见对 QMetaObject::tr、QQmlCustomParser::error 的调用。
// rea decompile_all
// name: FUN_00234d08
// address: 0x234d08
// body: available
// range: 0x234d08-0x234df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00234d08(Location *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined1 auStack_8 [8];
  
  if (*(ushort *)(param_3 + 6) == 7) {
    lVar1 = *(long *)(*param_2 + 0x30);
    uVar3 = *(uint *)(lVar1 + (ulong)*(uint *)(lVar1 + 0xc) + (long)*(int *)(param_3 + 8) * 4);
    QMetaObject::tr((char *)&QQuickPropertyChanges::staticMetaObject,
                    "PropertyChanges does not support creating state-specific objects.",0);
    QQmlCustomParser::error(param_1,(QString *)(lVar1 + (ulong)uVar3 + 0x3c));
    FUN_0021a56c(auStack_8);
  }
  else if (*(ushort *)(param_3 + 6) - 8 < 2) {
    lVar2 = *(long *)(*param_2 + 0x30);
    lVar2 = lVar2 + (ulong)*(uint *)(lVar2 + (ulong)*(uint *)(lVar2 + 0xc) +
                                             (long)*(int *)(param_3 + 8) * 4);
    lVar1 = lVar2 + (ulong)*(uint *)(lVar2 + 0x30);
    for (uVar3 = 0; uVar3 < *(ushort *)(lVar2 + 0x2e); uVar3 = uVar3 + 1) {
      FUN_00234d08(param_1,param_2,lVar1);
      lVar1 = lVar1 + 0x18;
    }
  }
  return;
}

