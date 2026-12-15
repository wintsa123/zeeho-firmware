// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: QQmlVMEMetaObject::connectAlias
// address: 0x2bc86c
// body: available
// range: 0x2bc86c-0x2bc997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bc978 to 0x2bc75c FUN_002bc75c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::connectAlias(int) */

void __thiscall QQmlVMEMetaObject::connectAlias(QQmlVMEMetaObject *this,int param_1)

{
  long lVar1;
  uint uVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  if (*(long *)(this + 0x80) == 0) {
    uVar5 = (ulong)*(ushort *)(*(long *)(this + 0xa0) + 0x20);
    puVar3 = operator_new__(uVar5 * 0x28 + 8);
    puVar6 = puVar3 + 1;
    *puVar3 = uVar5;
    puVar3 = puVar6;
    while (uVar5 = uVar5 - 1, uVar5 != 0xffffffffffffffff) {
      FUN_002bbba0(puVar3);
      puVar3 = puVar3 + 5;
    }
    *(ulong **)(this + 0x80) = puVar6;
  }
  lVar9 = *(long *)(this + 0x80);
  lVar1 = lVar9 + (long)param_1 * 0x28;
  if ((*(ulong *)(lVar1 + 0x20) & 0xfffffffffffffffc) != 0) {
    return;
  }
  lVar4 = *(long *)(this + 0xa0);
  lVar7 = *(long *)(this + 0x68);
  uVar2 = *(uint *)(lVar4 + 0x1c);
  *(ulong *)(lVar1 + 0x20) = (ulong)this | *(ulong *)(lVar1 + 0x20);
  lVar8 = *(long *)(lVar7 + 0x98) +
          (ulong)(*(uint *)(lVar4 + (ulong)uVar2 + (long)param_1 * 0x14 + 4) & 0x7fffffff) * 0x30;
  FUN_002be9c0(lVar1);
  lVar4 = lVar8 + 0x28;
  lVar7 = *(long *)(lVar8 + 0x28);
  *(long *)(lVar9 + (long)param_1 * 0x28) = lVar7;
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = lVar1;
  }
  uVar5 = *(ulong *)(lVar1 + 0x10);
  *(long *)(lVar8 + 0x28) = lVar1;
  *(long *)(lVar1 + 8) = lVar4;
  if ((uVar5 & 1) == 0) {
    *(long *)(lVar1 + 0x10) = lVar4;
  }
  else {
    *(long *)(uVar5 & 0xfffffffffffffffe) = lVar4;
  }
  FUN_002bc75c(lVar1);
  return;
}

