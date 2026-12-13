// 功能：QQmlContextData：初始化 FromTypeCompilationUnit。
// rea decompile_all
// name: QQmlContextData::initFromTypeCompilationUnit
// address: 0x2d389c
// body: available
// range: 0x2d389c-0x2d3977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlContextData::initFromTypeCompilationUnit(QQmlRefPointer<QV4::CompiledData::CompilationUnit>
   const&, int) */

void __thiscall
QQmlContextData::initFromTypeCompilationUnit
          (QQmlContextData *this,QQmlRefPointer *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  
  if (*(long *)param_1 != 0) {
    FUN_001c0a20(*(long *)param_1 + 0x108);
  }
  if (*(long *)(this + 0x28) != 0) {
    FUN_0022dce4();
  }
  lVar3 = *(long *)param_1;
  *(long *)(this + 0x28) = lVar3;
  if (param_2 == -1) {
    param_2 = 0;
  }
  lVar3 = *(long *)(lVar3 + 0x30);
  uVar1 = *(uint *)(lVar3 + 0xc);
  *(int *)(this + 0x30) = param_2;
  iVar2 = *(int *)(lVar3 + (ulong)*(uint *)(lVar3 + (ulong)uVar1 + (long)param_2 * 4) + 0x34);
  *(int *)(this + 0xa0) = iVar2;
  uVar7 = (ulong)iVar2;
  uVar4 = (long)iVar2 * 0x30 + 8;
  if (0x2aaaaaaaaaaaaaa < uVar7) {
    uVar4 = 0xffffffffffffffff;
  }
  puVar5 = operator_new__(uVar4);
  *puVar5 = uVar7;
  lVar3 = 0;
  puVar6 = puVar5 + 1;
  while (lVar3 = lVar3 + 1, -1 < (long)(uVar7 - lVar3)) {
    *puVar6 = (ulong)&PTR_FUN_003f7c30;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6 = puVar6 + 6;
  }
  *(ulong **)(this + 0x98) = puVar5 + 1;
  return;
}

