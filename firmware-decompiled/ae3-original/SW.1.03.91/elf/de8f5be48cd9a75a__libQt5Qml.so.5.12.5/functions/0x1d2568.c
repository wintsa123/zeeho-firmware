// 功能：功能未能确认；函数体调用了 FUN_001c6cf4。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::markObjects
// address: 0x1d2568
// body: available
// range: 0x1d2568-0x1d276f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d2758 to 0x1c6cf4 FUN_001c6cf4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::markObjects(QV4::MarkStack*) */

void __thiscall
QV4::CompiledData::CompilationUnit::markObjects(CompilationUnit *this,MarkStack *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  
  if (*(long *)this != 0) {
    uVar5 = *(uint *)(*(long *)(this + 0x28) + 0x70);
    for (lVar6 = 0; (uint)lVar6 < uVar5; lVar6 = lVar6 + 1) {
      lVar2 = *(long *)(*(long *)this + lVar6 * 8);
      if (lVar2 != 0) {
        FUN_001c6cf4(lVar2,param_1);
      }
    }
  }
  if (*(long *)(this + 0x10) != 0) {
    for (uVar5 = 0; uVar5 < *(uint *)(*(long *)(this + 0x28) + 0xa0); uVar5 = uVar5 + 1) {
      uVar3 = *(ulong *)(*(long *)(this + 0x10) + (ulong)uVar5 * 8);
      if ((uVar3 >> 0x31 == 0) && (uVar3 != 0)) {
        FUN_001c6cf4(uVar3,param_1);
      }
    }
  }
  if (*(long *)(this + 0x18) != 0) {
    for (uVar5 = 0; uVar5 < *(uint *)(*(long *)(this + 0x28) + 0xb0); uVar5 = uVar5 + 1) {
      lVar6 = *(long *)(*(long *)(this + 0x18) + (ulong)uVar5 * 8);
      if (lVar6 != 0) {
        FUN_001c6cf4(lVar6,param_1);
      }
    }
  }
  lVar2 = *(long *)(this + 0x60);
  iVar1 = *(int *)(lVar2 + 4);
  lVar6 = *(long *)(lVar2 + 0x10);
  for (plVar7 = (long *)(lVar2 + lVar6); (long *)(lVar2 + lVar6 + (long)iVar1 * 8) != plVar7;
      plVar7 = plVar7 + 1) {
    if ((*plVar7 != 0) && (lVar4 = *(long *)(*plVar7 + 0x28), lVar4 != 0)) {
      FUN_001c6cf4(lVar4,param_1);
    }
  }
  lVar2 = *(long *)(this + 0x68);
  iVar1 = *(int *)(lVar2 + 4);
  lVar6 = *(long *)(lVar2 + 0x10);
  for (plVar7 = (long *)(lVar2 + lVar6); (long *)(lVar2 + lVar6 + (long)iVar1 * 8) != plVar7;
      plVar7 = plVar7 + 1) {
    if (*plVar7 != 0) {
      FUN_001c6cf4(*plVar7,param_1);
    }
  }
  lVar2 = *(long *)(this + 0x70);
  iVar1 = *(int *)(lVar2 + 4);
  lVar6 = *(long *)(lVar2 + 0x10);
  for (plVar7 = (long *)(lVar2 + lVar6); plVar7 != (long *)(lVar2 + lVar6 + (long)iVar1 * 8);
      plVar7 = plVar7 + 1) {
    if (*plVar7 != 0) {
      FUN_001c6cf4(*plVar7,param_1);
    }
  }
  if (*(long *)(this + 0x58) != 0) {
    for (uVar5 = 0; uVar5 < *(uint *)(*(long *)(this + 0x28) + 0x98); uVar5 = uVar5 + 1) {
      lVar6 = *(long *)(this + 0x58) + (ulong)uVar5 * 0x30;
      uVar3 = *(ulong *)(lVar6 + 8);
      if ((uVar3 != 0) && ((uVar3 & 1) == 0)) {
        FUN_001c6cf4(uVar3,param_1);
      }
      uVar3 = *(ulong *)(lVar6 + 0x10);
      if ((uVar3 != 0) && ((uVar3 & 1) == 0)) {
        FUN_001c6cf4(uVar3,param_1);
      }
    }
  }
  if (*(long *)(this + 0x110) == 0) {
    return;
  }
  FUN_001c6cf4(*(long *)(this + 0x110),param_1);
  return;
}

