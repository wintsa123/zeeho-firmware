// 功能：功能未能确认；可见对 QQmlContextData::QQmlContextData、QQmlContextData::initFromTypeCompilationUnit 的调用。
// rea decompile_all
// name: QQmlObjectCreator::create
// address: 0x31de80
// body: available
// range: 0x31de80-0x31e163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::create(int, QObject*, QQmlInstantiationInterrupt*) */

long __thiscall
QQmlObjectCreator::create
          (QQmlObjectCreator *this,int param_1,QObject *param_2,QQmlInstantiationInterrupt *param_3)

{
  int iVar1;
  char cVar2;
  QQmlContextData *this_00;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  Value *pVVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  
  if (*(int *)(this + 8) == 2) {
    *(undefined4 *)(this + 8) = 3;
    lVar5 = *(long *)(*(long *)(this + 0x48) + 0x40);
  }
  else {
    *(undefined4 *)(this + 8) = 1;
    if (param_1 == -1) {
      iVar11 = 0;
    }
    else {
      lVar5 = FUN_0020f8d8(*(undefined8 *)(*(long *)(this + 0x20) + 0x30));
      iVar11 = *(int *)((ulong)*(uint *)(lVar5 + 0x30) + lVar5 + 8);
    }
    this_00 = operator_new(0xb8);
    QQmlContextData::QQmlContextData(this_00);
    lVar7 = *(long *)(this + 0x20);
    this_00[0x14] = (QQmlContextData)((byte)this_00[0x14] | 1);
    lVar5 = *(long *)(lVar7 + 0xa0);
    *(QQmlContextData **)(this + 0x48) = this_00;
    if (lVar5 != 0) {
      FUN_001c0a20(lVar5 + 8);
    }
    if (*(long *)(this_00 + 0x60) != 0) {
      FUN_001c03c0();
    }
    *(undefined8 *)(this_00 + 0x60) = *(undefined8 *)(lVar7 + 0xa0);
    QQmlContextData::initFromTypeCompilationUnit
              (*(QQmlContextData **)(this + 0x48),(QQmlRefPointer *)(this + 0x20),param_1);
    QQmlContextData::setParent
              (*(QQmlContextData **)(this + 0x48),*(QQmlContextData **)(this + 0x30),false);
    lVar5 = *(long *)(this + 0x58);
    if (*(long *)(lVar5 + 8) == 0) {
      lVar7 = *(long *)(this + 0x48);
      uVar4 = *(undefined8 *)(this + 0x68);
      *(long *)(lVar5 + 8) = lVar7;
      *(undefined8 *)(lVar7 + 0x20) = uVar4;
      *(byte *)(lVar7 + 0x14) = *(byte *)(lVar7 + 0x14) | 0x20;
    }
    lVar7 = *(long *)(this + 0x18);
    lVar9 = *(long *)(lVar7 + 8);
    if (this[0x60] != (QQmlObjectCreator)0x0) {
      iVar1 = *(int *)(*(long *)(this + 0x20) + 0xc0);
      *(long *)(lVar7 + 8) = lVar9 + (long)iVar1 * 8;
      for (lVar3 = 0; (int)lVar3 < iVar1; lVar3 = lVar3 + 1) {
        *(undefined8 *)(lVar9 + lVar3 * 8) = 0;
      }
      *(long *)(lVar5 + 0x48) = lVar9;
    }
    if ((param_1 == -1) &&
       (iVar1 = *(int *)(*(long *)(*(long *)(this + 0x20) + 200) + 4), iVar1 != 0)) {
      uVar4 = QV4::ExecutionEngine::newArrayObject(*(ExecutionEngine **)(this + 0x18),iVar1);
      pVVar6 = *(Value **)(lVar7 + 8);
      *(Value **)(lVar7 + 8) = pVVar6 + 8;
      *(undefined8 *)pVVar6 = uVar4;
      QV4::PersistentValue::set
                ((PersistentValue *)(*(long *)(this + 0x48) + 0x48),
                 *(ExecutionEngine **)(this + 0x18),pVVar6);
      puVar10 = *(undefined8 **)(lVar7 + 8);
      *(undefined8 **)(lVar7 + 8) = puVar10 + 1;
      *puVar10 = 0;
      for (uVar8 = 0; lVar5 = *(long *)(*(long *)(this + 0x20) + 200),
          (int)uVar8 < *(int *)(lVar5 + 4); uVar8 = uVar8 + 1) {
        lVar5 = *(long *)(lVar5 + uVar8 * 8 + *(long *)(lVar5 + 0x10));
        if (lVar5 != 0) {
          FUN_001c0a20(lVar5 + 0x28);
        }
        uVar4 = FUN_002e4e00(lVar5,*(undefined8 *)(this + 0x48));
        *puVar10 = uVar4;
        (**(code **)(*(long *)(**(long **)pVVar6 + 0x10) + 0x40))
                  (pVVar6,uVar8 | 0x3800000000000,puVar10,pVVar6);
        if (lVar5 != 0) {
          FUN_001c03c0(lVar5 + 0x20);
        }
      }
    }
    else if (*(long *)(*(long *)(this + 0x58) + 0x10) != 0) {
      QV4::PersistentValue::operator=
                ((PersistentValue *)(*(long *)(this + 0x48) + 0x48),
                 (PersistentValue *)(*(long *)(*(long *)(this + 0x58) + 0x10) + 0x48));
    }
    lVar5 = createInstance(this,iVar11,param_2,true);
    if (lVar5 != 0) {
      lVar3 = FUN_001c05e8(lVar5,0);
      if (*(long *)(this + 0x20) != 0) {
        FUN_001c0a20(*(long *)(this + 0x20) + 0x108);
      }
      if (*(long *)(lVar3 + 0x60) != 0) {
        FUN_0022dce4();
      }
      *(undefined8 *)(lVar3 + 0x60) = *(undefined8 *)(this + 0x20);
    }
    if (this[0x60] != (QQmlObjectCreator)0x0) {
      *(undefined8 *)(*(long *)(this + 0x58) + 0x48) = 0;
    }
    *(undefined4 *)(this + 8) = 2;
    if ((param_3 == (QQmlInstantiationInterrupt *)0x0) ||
       (cVar2 = FUN_002d2c68(param_3), cVar2 == '\0')) {
      *(undefined4 *)(this + 8) = 3;
    }
    else {
      lVar5 = 0;
    }
    *(long *)(lVar7 + 8) = lVar9;
  }
  return lVar5;
}

