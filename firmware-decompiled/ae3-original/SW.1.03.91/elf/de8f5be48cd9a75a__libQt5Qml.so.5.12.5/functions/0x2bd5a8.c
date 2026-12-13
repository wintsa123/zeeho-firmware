// 功能：QQmlVMEMetaObject：写入 Property。
// rea decompile_all
// name: QQmlVMEMetaObject::writeProperty
// address: 0x2bd5a8
// body: available
// range: 0x2bd5a8-0x2bd813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::writeProperty(int, QVariant const&) */

void __thiscall
QQmlVMEMetaObject::writeProperty(QQmlVMEMetaObject *this,int param_1,QVariant *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  QObject *pQVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  QObject *pQVar12;
  ExecutionEngine *this_00;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  QVariant aQStack_10 [16];
  
  uVar11 = (ulong)(uint)param_1;
  lVar10 = *(long *)(this + 0xa0);
  if ((lVar10 == 0) ||
     ((*(uint *)(lVar10 + (ulong)*(uint *)(lVar10 + 0x18) + (long)param_1 * 0x10 + 4) & 0x7fffffff)
      != 0)) {
    iVar3 = ::QVariant::userType();
    if (iVar3 == 0x27) {
      puVar8 = (undefined8 *)::QVariant::constData();
      pQVar12 = (QObject *)*puVar8;
      pQVar6 = (QObject *)readPropertyAsQObject(this,param_1);
      bVar1 = pQVar12 != pQVar6;
      writeProperty(this,param_1,pQVar12);
    }
    else {
      plVar5 = (long *)propertyAndMethodStorageAsMemberData(this);
      if (plVar5 == (long *)0x0) {
        return;
      }
      uVar16 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
      plVar9 = (long *)FUN_0024cac8(*plVar5 + 0x10 + uVar16);
      if (plVar9 == (long *)0x0) {
        bVar1 = 1;
      }
      else {
        iVar3 = ::QVariant::userType();
        iVar4 = ::QVariant::userType();
        if (iVar3 == iVar4) {
          bVar1 = ::QVariant::cmp(*(QVariant **)(*plVar9 + 0x20));
          bVar1 = bVar1 ^ 1;
        }
        else {
          bVar1 = 1;
        }
        FUN_0024c504(plVar9);
      }
      uVar7 = QV4::ExecutionEngine::newVariantObject(*(ExecutionEngine **)(this + 0x60),param_2);
      *(undefined8 *)(*plVar5 + uVar11 * 8 + 0x10) = uVar7;
      FUN_0024c4a8(*plVar5 + 0x10 + uVar16);
    }
    if (bVar1 != 0) {
      activate(this,*(QObject **)(this + 0x38),param_1 + *(int *)(*(long *)(this + 0x40) + 0x1c),
               (void **)0x0);
    }
  }
  else {
    plVar5 = (long *)propertyAndMethodStorageAsMemberData(this);
    if (plVar5 != (long *)0x0) {
      lVar10 = FUN_0024cac8(*plVar5 + 0x10 + (long)param_1 * 8);
      if (lVar10 != 0) {
        FUN_0024c504();
      }
      this_00 = *(ExecutionEngine **)(this + 0x60);
      uVar15 = *(undefined8 *)(this_00 + 8);
      uVar7 = QV4::ExecutionEngine::fromVariant(this_00,param_2);
      puVar14 = *(undefined8 **)(this_00 + 8);
      *(undefined8 **)(this_00 + 8) = puVar14 + 1;
      *puVar14 = uVar7;
      puVar13 = *(undefined8 **)(this_00 + 8);
      *(undefined8 **)(this_00 + 8) = puVar13 + 1;
      puVar8 = (undefined8 *)FUN_002becb8(puVar14);
      if (puVar8 == (undefined8 *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *puVar8;
      }
      *puVar13 = uVar7;
      cVar2 = FUN_001c05cc(puVar13);
      if (cVar2 != '\0') {
        FUN_0024c4a8(puVar13);
      }
      readPropertyAsVariant((int)this);
      *(undefined8 *)(*plVar5 + uVar11 * 8 + 0x10) = *puVar14;
      iVar3 = ::QVariant::userType();
      iVar4 = ::QVariant::userType();
      if ((iVar3 != iVar4) || (cVar2 = ::QVariant::cmp(aQStack_10), cVar2 == '\0')) {
        activate(this,*(QObject **)(this + 0x38),param_1 + *(int *)(*(long *)(this + 0x40) + 0x1c),
                 (void **)0x0);
      }
      ::QVariant::~QVariant(aQStack_10);
      *(undefined8 *)(this_00 + 8) = uVar15;
    }
  }
  return;
}

