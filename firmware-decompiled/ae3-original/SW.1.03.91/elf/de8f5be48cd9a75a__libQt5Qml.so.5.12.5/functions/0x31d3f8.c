// 功能：功能未能确认；可见对 QQmlVMEMetaObject::QQmlVMEMetaObject、registerObjectWithContextById 的调用。
// rea decompile_all
// name: QQmlObjectCreator::populateInstance
// address: 0x31d3f8
// body: available
// range: 0x31d3f8-0x31d62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::populateInstance(int, QObject*, QObject*, QQmlPropertyData const*) */

bool __thiscall
QQmlObjectCreator::populateInstance
          (QQmlObjectCreator *this,int param_1,QObject *param_2,QObject *param_3,
          QQmlPropertyData *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  QQmlVMEMetaObject *this_00;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  long local_8;
  
  uVar6 = FUN_001c05e8(param_2,1);
  uVar7 = *(undefined8 *)(this + 0x70);
  uVar8 = *(undefined8 *)(this + 0x88);
  uVar2 = *(undefined4 *)(this + 0x90);
  *(QObject **)(this + 0x70) = param_2;
  *(QQmlPropertyData **)(this + 0x88) = param_4;
  uVar9 = *(undefined8 *)(*(long *)(this + 0x20) + 0x30);
  *(int *)(this + 0x90) = param_1;
  uVar10 = FUN_0020f8d8(uVar9,param_1);
  uVar14 = *(undefined8 *)(this + 0x80);
  *(QObject **)(this + 0x80) = param_3;
  lVar13 = *(long *)(this + 0x18);
  uVar9 = *(undefined8 *)(this + 0x98);
  uVar1 = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(this + 0x98) = uVar10;
  *(undefined8 *)(this + 0xa0) = uVar6;
  puVar12 = *(undefined8 **)(lVar13 + 8);
  *(undefined8 **)(lVar13 + 8) = puVar12 + 1;
  plVar11 = *(long **)(this + 0x50);
  *puVar12 = 0;
  FUN_002093d8((QQmlRefPointer *)&local_8,
               *(ulong *)(*plVar11 + *(long *)(*plVar11 + 0x10) + (long)*(int *)(this + 0x90) * 8) &
               0xfffffffffffffffc,0);
  if ((*(ulong *)(**(long **)(this + 0x50) +
                 *(long *)(**(long **)(this + 0x50) + 0x10) + (long)*(int *)(this + 0x90) * 8) & 1)
      == 0) {
    this_00 = (QQmlVMEMetaObject *)FUN_00259ff8(*(undefined8 *)(this + 0x70));
  }
  else {
    this_00 = operator_new(0xa8);
    QQmlVMEMetaObject::QQmlVMEMetaObject
              (this_00,*(ExecutionEngine **)(this + 0x18),*(QObject **)(this + 0x70),
               (QQmlRefPointer *)&local_8,(QQmlRefPointer *)(this + 0x20),*(int *)(this + 0x90));
    if (*(long *)(*(long *)(this + 0xa0) + 0x78) != 0) {
      FUN_001c03c0();
    }
    *(long *)(*(long *)(this + 0xa0) + 0x78) = local_8;
    FUN_001c0a20(local_8 + 8);
    if (*(undefined8 **)(*(long *)(this + 0xa0) + 0x70) == (undefined8 *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = **(undefined8 **)(*(long *)(this + 0xa0) + 0x70);
    }
    *puVar12 = uVar6;
  }
  registerObjectWithContextById(this,*(Object **)(this + 0x98),*(QObject **)(this + 0x70));
  FUN_0031e5dc(this + 0xa8,(QQmlRefPointer *)&local_8);
  uVar6 = *(undefined8 *)(this + 0xb0);
  uVar3 = *(uint *)(*(long *)(this + 0x98) + 8);
  *(QQmlVMEMetaObject **)(this + 0xb0) = this_00;
  if ((uVar3 >> 1 & 1) != 0) {
    QQmlData::deferData(*(QQmlData **)(this + 0xa0),*(int *)(this + 0x90),
                        (QQmlRefPointer *)(this + 0x20),*(QQmlContextData **)(this + 0x48));
  }
  if (*(short *)(*(long *)(this + 0x98) + 0x10) != 0) {
    setupFunctions(this);
  }
  setupBindings(this,false);
  *(undefined8 *)(this + 0x80) = uVar14;
  *(undefined8 *)(this + 0x98) = uVar9;
  *(undefined8 *)(this + 0xa0) = uVar1;
  *(undefined4 *)(this + 0x90) = uVar2;
  *(undefined8 *)(this + 0x88) = uVar8;
  *(undefined8 *)(this + 0x70) = uVar7;
  *(undefined8 *)(this + 0xb0) = uVar6;
  FUN_0031e5dc(this + 0xa8,(QQmlRefPointer *)&local_8);
  iVar4 = *(int *)(*(long *)this + 0xc);
  iVar5 = *(int *)(*(long *)this + 8);
  FUN_001d62d8((QQmlRefPointer *)&local_8);
  *(undefined8 **)(lVar13 + 8) = puVar12;
  return iVar4 == iVar5;
}

