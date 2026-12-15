// 功能：功能未能确认；可见对 Heap::StringOrSymbol::createHashValue 的调用。
// rea decompile_all
// name: QV4::IdentifierTable::sweep
// address: 0x21935c
// body: available
// range: 0x21935c-0x2194b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::IdentifierTable::sweep() */

void __thiscall QV4::IdentifierTable::sweep(IdentifierTable *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *__s;
  ulong uVar4;
  size_t __size;
  StringOrSymbol *this_00;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  __size = (ulong)*(uint *)(this + 8) << 3;
  __s = malloc(__size);
  memset(__s,0,__size);
  memset(*(void **)(this + 0x20),0,__size);
  for (uVar5 = 0; uVar5 < *(uint *)(this + 8); uVar5 = uVar5 + 1) {
    this_00 = *(StringOrSymbol **)((long)*(void **)(this + 0x18) + (ulong)uVar5 * 8);
    if (this_00 != (StringOrSymbol *)0x0) {
      uVar4 = (ulong)this_00 >> 5 & 0x7ff;
      if ((1L << ((uint)uVar4 & 0x3f) &
          *(ulong *)(((ulong)this_00 & 0xffffffffffff0000) + (uVar4 >> 6) * 8 + 0x100)) == 0) {
        iVar6 = iVar6 + 1;
      }
      else {
        if (2 < *(uint *)(this_00 + 0x18)) {
          Heap::StringOrSymbol::createHashValue(this_00);
        }
        uVar1 = *(uint *)(this + 8);
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = *(uint *)(this_00 + 0x1c) / uVar1;
        }
        uVar2 = *(uint *)(this_00 + 0x1c) - uVar2 * uVar1;
        while (*(long *)((long)__s + (ulong)uVar2 * 8) != 0) {
          uVar2 = uVar2 + 1;
          if (uVar1 == uVar2) {
            uVar2 = 0;
          }
        }
        *(StringOrSymbol **)((long)__s + (ulong)uVar2 * 8) = this_00;
        iVar3 = 0;
        if ((ulong)uVar1 != 0) {
          iVar3 = (int)(*(ulong *)(this_00 + 0x10) / (ulong)uVar1);
        }
        uVar2 = (int)*(ulong *)(this_00 + 0x10) - iVar3 * uVar1;
        while (*(long *)(*(long *)(this + 0x20) + (ulong)uVar2 * 8) != 0) {
          uVar2 = uVar2 + 1;
          if (uVar1 == uVar2) {
            uVar2 = 0;
          }
        }
        *(StringOrSymbol **)(*(long *)(this + 0x20) + (ulong)uVar2 * 8) = this_00;
      }
    }
  }
  free(*(void **)(this + 0x18));
  *(int *)(this + 0xc) = *(int *)(this + 0xc) - iVar6;
  *(void **)(this + 0x18) = __s;
  return;
}

