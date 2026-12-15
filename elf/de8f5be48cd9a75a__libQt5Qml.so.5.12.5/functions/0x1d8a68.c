// 功能：JSUnitGenerator：注册 Constant。
// rea decompile_all
// name: QV4::Compiler::JSUnitGenerator::registerConstant
// address: 0x1d8a68
// body: available
// range: 0x1d8a68-0x1d8b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::JSUnitGenerator::registerConstant(unsigned long long) */

ulong __thiscall
QV4::Compiler::JSUnitGenerator::registerConstant(JSUnitGenerator *this,ulonglong param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  ulonglong *puVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  
  lVar3 = *(long *)(this + 0x40);
  iVar1 = *(int *)(lVar3 + 4);
  if (0 < iVar1) {
    lVar7 = *(long *)(lVar3 + 0x10);
    puVar5 = (ulonglong *)(lVar3 + lVar7 + -8);
    do {
      puVar5 = puVar5 + 1;
      if (puVar5 == (ulonglong *)(lVar3 + lVar7 + (long)iVar1 * 8)) goto LAB_001d8acc;
    } while (*puVar5 != param_1);
    uVar6 = (long)puVar5 - (lVar3 + lVar7) >> 3;
    if (-1 < (int)uVar6) {
      return uVar6 & 0xffffffff;
    }
  }
LAB_001d8acc:
  uVar8 = *(uint *)(lVar3 + 8);
  cVar2 = FUN_001bd1f8();
  uVar4 = iVar1 + 1;
  lVar3 = *(long *)(this + 0x40);
  uVar8 = uVar8 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar4 <= uVar8) {
      lVar7 = *(long *)(lVar3 + 0x10) + (long)*(int *)(lVar3 + 4) * 8;
      goto LAB_001d8b00;
    }
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar8 < uVar4) << 3;
  }
  if (uVar8 < uVar4) {
    uVar4 = *(int *)(lVar3 + 4) + 1;
  }
  else {
    uVar4 = *(uint *)(lVar3 + 8) & 0x7fffffff;
  }
  FUN_001da17c(this + 0x40,*(int *)(lVar3 + 4),uVar4,lVar7);
  lVar7 = *(long *)(this + 0x40);
  lVar3 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
LAB_001d8b00:
  *(ulonglong *)(lVar7 + lVar3) = param_1;
  uVar4 = *(uint *)(*(long *)(this + 0x40) + 4);
  *(uint *)(*(long *)(this + 0x40) + 4) = uVar4 + 1;
  return (ulong)uVar4;
}

