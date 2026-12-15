// 功能：功能未能确认；可见对 qmlType、QQmlType::qmlTypeName 的调用。
// rea decompile_all
// name: QQmlMetaType::prettyTypeName
// address: 0x2da24c
// body: available
// range: 0x2da24c-0x2da503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::prettyTypeName(QObject const*) */

void __thiscall QQmlMetaType::prettyTypeName(QQmlMetaType *this,QObject *param_1)

{
  void *__dest;
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  void *__src;
  QString *in_x8;
  ulong __n;
  undefined1 auVar5 [16];
  long local_20;
  long local_18;
  long local_10;
  uint local_4;
  
  *(undefined8 **)in_x8 = &QArrayData::shared_null;
  if (this != (QQmlMetaType *)0x0) {
    auVar5 = (*(code *)**(undefined8 **)this)();
    qmlType(auVar5._0_8_,auVar5._8_8_);
    iVar2 = (int)in_x8;
    if (local_20 != 0) {
      QQmlType::qmlTypeName();
      lVar3 = *(long *)in_x8;
      *(long *)in_x8 = local_10;
      local_10 = lVar3;
      FUN_001be5ec(&local_10);
      iVar1 = QString::lastIndexOf();
      if (iVar1 != -1) {
        QString::mid(iVar2,iVar1 + 1);
        lVar3 = *(long *)in_x8;
        *(long *)in_x8 = local_10;
        local_10 = lVar3;
        FUN_001be5ec(&local_10);
      }
    }
    if (*(int *)(*(long *)in_x8 + 4) == 0) {
      (*(code *)**(undefined8 **)this)(this);
      uVar4 = QMetaObject::className();
      FUN_001be5a8((QQmlType *)&local_10,uVar4,0xffffffff);
      lVar3 = *(long *)in_x8;
      *(long *)in_x8 = local_10;
      local_10 = lVar3;
      FUN_001be5ec((QQmlType *)&local_10);
      iVar1 = QString::indexOf();
      if (iVar1 != -1) {
        QString::left(iVar2);
        lVar3 = *(long *)in_x8;
        *(long *)in_x8 = local_10;
        local_10 = lVar3;
        FUN_001be5ec((QQmlType *)&local_10);
      }
      iVar1 = QString::indexOf();
      if (iVar1 != -1) {
        QString::leftRef(iVar2);
        QString::QString((QString *)&local_18,local_4 + 1,0);
        __dest = (void *)(local_18 + *(long *)(local_18 + 0x10));
        __src = (void *)FUN_001f5a98((QQmlType *)&local_10);
        __n = -(ulong)(local_4 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_4 << 1;
        memcpy(__dest,__src,__n);
        *(undefined2 *)((long)__dest + __n) = 0x2a;
        lVar3 = *(long *)in_x8;
        *(long *)in_x8 = local_18;
        local_18 = lVar3;
        FUN_001be5ec((QByteArray *)&local_18);
        QString::toLatin1_helper(in_x8);
        uVar4 = QMetaType::type((QByteArray *)&local_18);
        qmlType((QQmlMetaType *)&local_10,uVar4,0);
        QQmlType::operator=((QQmlType *)&local_20,(QQmlType *)&local_10);
        QQmlType::~QQmlType((QQmlType *)&local_10);
        FUN_001b9960((QByteArray *)&local_18);
        if (local_20 != 0) {
          QQmlType::qmlTypeName();
          iVar2 = QString::lastIndexOf((QByteArray *)&local_18,0x2f,0xffffffff,1);
          if (iVar2 != -1) {
            QString::mid((int)(QByteArray *)&local_18,iVar2 + 1);
            lVar3 = local_18;
            local_18 = local_10;
            local_10 = lVar3;
            FUN_001be5ec((QQmlType *)&local_10);
          }
          if (*(int *)(local_18 + 4) != 0) {
            QString::operator=(in_x8,(QString *)&local_18);
          }
          FUN_001be5ec((QByteArray *)&local_18);
        }
      }
    }
    QQmlType::~QQmlType((QQmlType *)&local_20);
  }
  return;
}

