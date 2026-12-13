// 功能：IdentifierTable：添加 Entry。
// rea decompile_all
// name: QV4::IdentifierTable::addEntry
// address: 0x218f68
// body: available
// range: 0x218f68-0x219163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::IdentifierTable::addEntry(QV4::Heap::StringOrSymbol*) */

void __thiscall QV4::IdentifierTable::addEntry(IdentifierTable *this,StringOrSymbol *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  size_t __size;
  ulong uVar11;
  
  if (2 < *(uint *)(param_1 + 0x18)) {
    Heap::StringOrSymbol::createHashValue(param_1);
  }
  if (*(int *)(param_1 + 0x18) != 2) {
    uVar2 = *(uint *)(this + 8);
    iVar3 = *(int *)(this + 0xc);
    *(StringOrSymbol **)(param_1 + 0x10) = param_1;
    uVar4 = *(uint *)(param_1 + 0x1c);
    if (uVar2 <= (uint)(iVar3 * 2)) {
      uVar1 = *(int *)(this + 0x10) + 1;
      *(uint *)(this + 0x10) = uVar1;
      uVar1 = (1 << (ulong)(uVar1 & 0x1f)) + (uint)(byte)(&DAT_00388d8b)[(int)uVar1];
      uVar11 = (ulong)(int)uVar1;
      __size = uVar11 << 3;
      pvVar7 = malloc(__size);
      memset(pvVar7,0,__size);
      pvVar8 = *(void **)(this + 0x18);
      for (lVar9 = 0; (uint)lVar9 < uVar2; lVar9 = lVar9 + 1) {
        lVar10 = *(long *)((long)pvVar8 + lVar9 * 8);
        if (lVar10 != 0) {
          uVar5 = 0;
          if (uVar1 != 0) {
            uVar5 = *(uint *)(lVar10 + 0x1c) / uVar1;
          }
          uVar5 = *(uint *)(lVar10 + 0x1c) - uVar5 * uVar1;
          while (*(long *)((long)pvVar7 + (ulong)uVar5 * 8) != 0) {
            uVar6 = 0;
            if (uVar1 != 0) {
              uVar6 = (uVar5 + 1) / uVar1;
            }
            uVar5 = (uVar5 + 1) - uVar6 * uVar1;
          }
          *(long *)((long)pvVar7 + (ulong)uVar5 * 8) = lVar10;
        }
      }
      free(pvVar8);
      *(void **)(this + 0x18) = pvVar7;
      pvVar7 = malloc(__size);
      memset(pvVar7,0,__size);
      uVar2 = *(uint *)(this + 8);
      pvVar8 = *(void **)(this + 0x20);
      for (lVar9 = 0; (uint)lVar9 < uVar2; lVar9 = lVar9 + 1) {
        lVar10 = *(long *)((long)pvVar8 + lVar9 * 8);
        if (lVar10 != 0) {
          iVar3 = 0;
          if (uVar11 != 0) {
            iVar3 = (int)(*(ulong *)(lVar10 + 0x10) / uVar11);
          }
          uVar5 = (int)*(ulong *)(lVar10 + 0x10) - iVar3 * uVar1;
          while (*(long *)((long)pvVar7 + (ulong)uVar5 * 8) != 0) {
            uVar6 = 0;
            if (uVar1 != 0) {
              uVar6 = (uVar5 + 1) / uVar1;
            }
            uVar5 = (uVar5 + 1) - uVar6 * uVar1;
          }
          *(long *)((long)pvVar7 + (ulong)uVar5 * 8) = lVar10;
        }
      }
      free(pvVar8);
      *(uint *)(this + 8) = uVar1;
      *(void **)(this + 0x20) = pvVar7;
    }
    uVar2 = *(uint *)(this + 8);
    uVar1 = 0;
    if (uVar2 != 0) {
      uVar1 = uVar4 / uVar2;
    }
    uVar4 = uVar4 - uVar1 * uVar2;
    while (*(long *)(*(long *)(this + 0x18) + (ulong)uVar4 * 8) != 0) {
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = (uVar4 + 1) / uVar2;
      }
      uVar4 = (uVar4 + 1) - uVar1 * uVar2;
    }
    iVar3 = 0;
    if ((ulong)uVar2 != 0) {
      iVar3 = (int)(*(ulong *)(param_1 + 0x10) / (ulong)uVar2);
    }
    uVar1 = (int)*(ulong *)(param_1 + 0x10) - iVar3 * uVar2;
    lVar9 = *(long *)(this + 0x20);
    *(StringOrSymbol **)(*(long *)(this + 0x18) + (ulong)uVar4 * 8) = param_1;
    while (*(long *)(lVar9 + (ulong)uVar1 * 8) != 0) {
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = (uVar1 + 1) / uVar2;
      }
      uVar1 = (uVar1 + 1) - uVar4 * uVar2;
    }
    iVar3 = *(int *)(this + 0xc);
    *(StringOrSymbol **)(lVar9 + (ulong)uVar1 * 8) = param_1;
    *(int *)(this + 0xc) = iVar3 + 1;
  }
  return;
}

