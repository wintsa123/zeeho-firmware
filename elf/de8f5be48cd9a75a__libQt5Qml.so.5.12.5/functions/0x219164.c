// 功能：功能未能确认；可见对 Heap::StringOrSymbol::createHashValue、Heap::String::simplifyString 的调用。
// rea decompile_all
// name: QV4::IdentifierTable::asPropertyKeyImpl
// address: 0x219164
// body: available
// range: 0x219164-0x2192af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::IdentifierTable::asPropertyKeyImpl(QV4::Heap::String const*) */

ulong __thiscall QV4::IdentifierTable::asPropertyKeyImpl(IdentifierTable *this,String *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 *local_10;
  undefined8 local_8;
  
  uVar5 = *(ulong *)(param_1 + 0x10);
  if (uVar5 == 0) {
    if (2 < *(uint *)(param_1 + 0x18)) {
      Heap::StringOrSymbol::createHashValue((StringOrSymbol *)param_1);
    }
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x18) == 2) {
      uVar5 = (ulong)uVar1 | 0x3800000000000;
      *(ulong *)(param_1 + 0x10) = uVar5;
    }
    else {
      uVar9 = *(uint *)(this + 8);
      uVar2 = 0;
      if (uVar9 != 0) {
        uVar2 = uVar1 / uVar9;
      }
      uVar9 = uVar1 - uVar2 * uVar9;
      while (lVar6 = *(long *)(*(long *)(this + 0x18) + (ulong)uVar9 * 8), lVar6 != 0) {
        if (*(uint *)(lVar6 + 0x1c) == uVar1) {
          puVar7 = *(undefined8 **)(lVar6 + 8);
          if (puVar7 == (undefined8 *)0x0) {
            local_10 = &QArrayData::shared_null;
          }
          else {
            FUN_001b9930(puVar7);
            local_10 = puVar7;
          }
          if (3 < *(uint *)(param_1 + 0x18)) {
            Heap::String::simplifyString(param_1);
          }
          uVar8 = *(undefined8 *)(param_1 + 8);
          FUN_001b9930(uVar8);
          local_8 = uVar8;
          cVar4 = operator==((QString *)&local_10,(QString *)&local_8);
          FUN_001be5ec((QString *)&local_8);
          FUN_001be5ec((QString *)&local_10);
          if (cVar4 != '\0') {
            *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar6 + 0x10);
            return *(ulong *)(lVar6 + 0x10);
          }
        }
        uVar2 = *(uint *)(this + 8);
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = (uVar9 + 1) / uVar2;
        }
        uVar9 = (uVar9 + 1) - uVar3 * uVar2;
      }
      addEntry(this,(StringOrSymbol *)param_1);
      uVar5 = *(ulong *)(param_1 + 0x10);
    }
  }
  return uVar5;
}

