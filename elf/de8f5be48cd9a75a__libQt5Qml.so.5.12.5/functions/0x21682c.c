// 功能：功能未能确认；函数体调用了 FUN_001c05cc、FUN_001c6cf4。
// rea decompile_all
// name: QV4::PersistentValueStorage::mark
// address: 0x21682c
// body: available
// range: 0x21682c-0x2168b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::PersistentValueStorage::mark(QV4::MarkStack*) */

void __thiscall QV4::PersistentValueStorage::mark(PersistentValueStorage *this,MarkStack *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  
  for (lVar2 = *(long *)(this + 8); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x28)) {
    puVar3 = (undefined8 *)(lVar2 + 0x38);
    for (iVar4 = 0; iVar4 < DAT_0040391c; iVar4 = iVar4 + 1) {
      cVar1 = FUN_001c05cc(puVar3);
      if (cVar1 != '\0') {
        FUN_001c6cf4(*puVar3,param_1);
      }
      puVar3 = puVar3 + 1;
    }
    FUN_001c4e38(param_1);
  }
  return;
}

