// 功能：功能未能确认；可见对 QV4::Heap::String::simplifyString、QQmlPropertyCache::findProperty 的调用。
// rea decompile_all
// name: QQmlObjectCreator::setupFunctions
// address: 0x31ba84
// body: available
// range: 0x31ba84-0x31bc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::setupFunctions() */

void __thiscall QQmlObjectCreator::setupFunctions(QQmlObjectCreator *this)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  ExecutionContext *pEVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  Value *pVVar9;
  long lVar10;
  ExecutionContext *pEVar11;
  long lVar12;
  Function *pFVar13;
  long lVar14;
  String *this_00;
  undefined8 uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined8 local_8;
  
  lVar8 = *(long *)(this + 0x18);
  pVVar9 = *(Value **)(lVar8 + 8);
  *(Value **)(lVar8 + 8) = pVVar9 + 8;
  *(undefined8 *)pVVar9 = 0;
  puVar3 = (ulong *)FUN_0031e2ac();
  pEVar11 = *(ExecutionContext **)(lVar8 + 8);
  *(ExecutionContext **)(lVar8 + 8) = pEVar11 + 8;
  if (puVar3 == (ulong *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar3;
  }
  *(ulong *)pEVar11 = uVar4;
  lVar12 = *(long *)(this + 0x98);
  uVar1 = *(uint *)(lVar12 + 0x14);
  for (lVar10 = 0; (uint)lVar10 < (uint)*(ushort *)(*(long *)(this + 0x98) + 0x10);
      lVar10 = lVar10 + 1) {
    lVar14 = *(long *)(this + 0x20);
    iVar2 = *(int *)(lVar12 + (ulong)uVar1 + lVar10 * 4);
    FUN_002ad518(lVar14 + 0x60);
    lVar14 = *(long *)(lVar14 + 0x60);
    pFVar13 = *(Function **)(lVar14 + *(long *)(lVar14 + 0x10) + (long)iVar2 * 8);
    this_00 = *(String **)(**(long **)(pFVar13 + 8) + (ulong)*(uint *)(*(long *)pFVar13 + 8) * 8);
    if (3 < *(uint *)(this_00 + 0x18)) {
      QV4::Heap::String::simplifyString(this_00);
    }
    uVar15 = *(undefined8 *)(this_00 + 8);
    FUN_001b9930(uVar15);
    uVar7 = *(undefined8 *)(this + 0x48);
    uVar6 = *(undefined8 *)(this + 0x70);
    lVar16 = *(long *)(this + 0xa8);
    lVar14 = lVar16 + 0x40;
    local_8 = uVar15;
    uVar15 = FUN_001f6efc(lVar14,&local_8);
    auVar17 = FUN_002ce27c(lVar14,uVar15);
    lVar14 = QQmlPropertyCache::findProperty(lVar16,auVar17._0_8_,auVar17._8_8_,uVar6,uVar7);
    if ((*(byte *)(lVar14 + 2) >> 5 & 1) != 0) {
      if (*(ulong *)pEVar11 == 0) {
        pEVar5 = (ExecutionContext *)0x0;
      }
      else {
        pEVar5 = pEVar11;
        if (*(ulong *)pEVar11 >> 0x31 != 0) {
          pEVar5 = (ExecutionContext *)0x0;
        }
      }
      uVar15 = QV4::FunctionObject::createScriptFunction(pEVar5,pFVar13);
      *(undefined8 *)pVVar9 = uVar15;
      QQmlVMEMetaObject::setVmeMethod
                (*(QQmlVMEMetaObject **)(this + 0xb0),(int)*(short *)(lVar14 + 4),pVVar9);
    }
    FUN_001be5ec(&local_8);
  }
  *(Value **)(lVar8 + 8) = pVVar9;
  return;
}

