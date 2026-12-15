// 功能：功能未能确认；可见对 QQmlType::typeId、QQmlType::qListTypeId 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::finalizeCompositeType
// address: 0x1d36d8
// body: available
// range: 0x1d36d8-0x1d3843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::CompiledData::CompilationUnit::finalizeCompositeType(QQmlEnginePrivate*) */

void __thiscall
QV4::CompiledData::CompilationUnit::finalizeCompositeType
          (CompilationUnit *this,QQmlEnginePrivate *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QQmlType *pQVar11;
  undefined4 local_4;
  
  *(QQmlEnginePrivate **)(this + 0x50) = param_1;
  if ((*(ulong *)(*(long *)(this + 0x98) + *(long *)(*(long *)(this + 0x98) + 0x10)) & 1) == 0) {
    lVar5 = *(long *)(this + 0x30);
    local_4 = *(undefined4 *)(lVar5 + (ulong)*(uint *)(lVar5 + (ulong)*(uint *)(lVar5 + 0xc)));
    lVar5 = FUN_001d6628(*(undefined8 *)(this + 0xd0));
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x1d3844);
      (*pcVar2)();
    }
    pQVar11 = *(QQmlType **)(lVar5 + 0x20);
    lVar5 = *(long *)(pQVar11 + 0x10);
    if (lVar5 == 0) {
      uVar4 = QQmlType::typeId(pQVar11);
      *(undefined4 *)(this + 0xd8) = uVar4;
      uVar4 = QQmlType::qListTypeId(pQVar11);
    }
    else {
      uVar4 = *(undefined4 *)(lVar5 + 0xdc);
      *(undefined4 *)(this + 0xd8) = *(undefined4 *)(lVar5 + 0xd8);
    }
    *(undefined4 *)(this + 0xdc) = uVar4;
  }
  else {
    QQmlMetaType::registerInternalCompositeType(this);
    QQmlEnginePrivate::registerInternalCompositeType(param_1,this);
  }
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar1 = *(int *)(*(long *)(this + 0x30) + 8);
  for (iVar10 = 0; iVar10 != iVar1; iVar10 = iVar10 + 1) {
    lVar5 = *(long *)(this + 0x30);
    uVar6 = (ulong)*(uint *)(lVar5 + (ulong)*(uint *)(lVar5 + 0xc) + (long)iVar10 * 4);
    local_4 = *(undefined4 *)(lVar5 + uVar6);
    iVar9 = iVar9 + (uint)*(ushort *)(lVar5 + uVar6 + 0x2e);
    lVar5 = FUN_001d6628(*(undefined8 *)(this + 0xd0),&local_4);
    if ((lVar5 != 0) && (pQVar11 = *(QQmlType **)(lVar5 + 0x20), pQVar11 != (QQmlType *)0x0)) {
      if ((*(long *)pQVar11 != 0) && (iVar3 = QQmlType::parserStatusCast(pQVar11), iVar3 != -1)) {
        iVar8 = iVar8 + 1;
      }
      lVar5 = *(long *)(pQVar11 + 0x10);
      iVar7 = iVar7 + 1;
      if (lVar5 != 0) {
        iVar9 = iVar9 + *(int *)(lVar5 + 0xb8);
        iVar8 = iVar8 + *(int *)(lVar5 + 0xbc);
        iVar7 = iVar7 + *(int *)(lVar5 + 0xc0);
      }
    }
  }
  *(int *)(this + 0xb8) = iVar9;
  *(int *)(this + 0xbc) = iVar8;
  *(int *)(this + 0xc0) = iVar7;
  return;
}

