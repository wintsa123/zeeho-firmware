// 功能：功能未能确认；可见对 QQmlContextData::QQmlContextData、QQmlContextData::setParent 的调用。
// rea decompile_all
// name: FUN_002e4b94
// address: 0x2e4b94
// body: available
// range: 0x2e4b94-0x2e4dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlContextData * FUN_002e4b94(long param_1,QQmlContextData *param_2)

{
  QQmlContextData QVar1;
  QQmlContextData *this;
  ulong *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  Value *pVVar6;
  ExecutionEngine *this_00;
  ulong uVar7;
  undefined8 *puVar8;
  long local_10;
  undefined8 local_8;
  
  if ((*(uint *)(*(long *)(*(long *)(param_1 + 0x58) + 0x28) + 0x6c) >> 4 & 1) == 0) {
    this = operator_new(0xb8);
    QQmlContextData::QQmlContextData(this);
    QVar1 = this[0x14];
    lVar5 = *(long *)(*(long *)(param_1 + 0x58) + 0x28);
    this[0x14] = (QQmlContextData)((byte)QVar1 | 3);
    if ((*(uint *)(lVar5 + 0x6c) >> 3 & 1) == 0) {
      this[0x14] = (QQmlContextData)((byte)QVar1 & 0xf8 | ((byte)param_2[0x14] >> 2 & 1) << 2 | 3);
    }
    else {
      this[0x14] = (QQmlContextData)((byte)QVar1 | 7);
    }
    QUrl::operator=((QUrl *)(this + 0x50),(QUrl *)(param_1 + 0x30));
    QString::operator=((QString *)(this + 0x58),(QString *)(param_1 + 0x38));
    lVar5 = *(long *)(param_1 + 0x40);
    if (((*(int *)(lVar5 + 0x1c) == 0) && (*(int *)(*(long *)(lVar5 + 0x48) + 4) == 0)) &&
       (*(int *)(lVar5 + 0x5c) == 0)) {
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 0x58) + 0x28) + 0x6c) >> 3 & 1) == 0) {
        FUN_002ed734(this + 0x60,param_2 + 0x60);
        QV4::PersistentValue::operator=
                  ((PersistentValue *)(this + 0x48),(PersistentValue *)(param_2 + 0x48));
      }
    }
    else {
      local_10 = lVar5;
      FUN_001c0a20(lVar5 + 8);
      local_8 = *(undefined8 *)(this + 0x60);
      *(long *)(this + 0x60) = local_10;
      local_10 = 0;
      FUN_001d62e8();
      FUN_001d62e8(&local_10);
    }
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 0x58) + 0x28) + 0x6c) >> 3 & 1) == 0) {
      QQmlContextData::setParent(this,param_2,false);
    }
    else {
      *(undefined8 *)(this + 8) = *(undefined8 *)(param_2 + 8);
    }
    this_00 = *(ExecutionEngine **)(*(long *)(param_2 + 8) + 0x10);
    pVVar6 = *(Value **)(this_00 + 8);
    *(Value **)(this_00 + 8) = pVVar6 + 8;
    puVar2 = *(ulong **)(this + 0x48);
    *(undefined8 *)pVVar6 = 0;
    if (((puVar2 == (ulong *)0x0) || (plVar3 = (long *)*puVar2, (ulong)plVar3 >> 0x20 == 0x28000))
       || (plVar3 == (long *)0x0)) {
      uVar4 = QV4::ExecutionEngine::newArrayObject(this_00,*(int *)(*(long *)(param_1 + 0x48) + 4));
      *(undefined8 *)pVVar6 = uVar4;
      QV4::PersistentValue::set((PersistentValue *)(this + 0x48),this_00,pVVar6);
    }
    else {
      if ((ulong)plVar3 >> 0x31 == 0) {
        if (*(char *)(*(long *)(*plVar3 + 0x10) + 0xe) == '\0') {
          plVar3 = (long *)0x0;
        }
      }
      else {
        plVar3 = (long *)0x0;
      }
      *(long **)pVVar6 = plVar3;
    }
    puVar8 = *(undefined8 **)(this_00 + 8);
    *(undefined8 **)(this_00 + 8) = puVar8 + 1;
    *puVar8 = 0;
    for (uVar7 = 0; lVar5 = *(long *)(param_1 + 0x48), (int)uVar7 < *(int *)(lVar5 + 4);
        uVar7 = uVar7 + 1) {
      FUN_002ed814(&local_8,*(long *)(lVar5 + uVar7 * 8 + *(long *)(lVar5 + 0x10)) + 0x90);
      uVar4 = FUN_002e4e00(local_8,this);
      *puVar8 = uVar4;
      (**(code **)(*(long *)(**(long **)pVVar6 + 0x10) + 0x40))
                (pVVar6,uVar7 | 0x3800000000000,puVar8,pVVar6);
      FUN_002ed7b8(&local_8);
    }
    *(Value **)(this_00 + 8) = pVVar6;
  }
  else {
    this = (QQmlContextData *)0x0;
  }
  return this;
}

