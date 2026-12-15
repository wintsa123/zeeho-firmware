// 功能：析构 QQmlInfo 对象。
// rea decompile_all
// name: QQmlInfo::~QQmlInfo
// address: 0x2f4590
// body: available
// range: 0x2f4590-0x2f47cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlInfo::~QQmlInfo() */

void __thiscall QQmlInfo::~QQmlInfo(QQmlInfo *this)

{
  int iVar1;
  QQmlError *this_00;
  undefined8 *puVar2;
  int *piVar3;
  void *pvVar4;
  QObject *this_01;
  long lVar5;
  QQmlEngine *pQVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  uint *local_60;
  QQmlError aQStack_58 [8];
  long local_50;
  undefined1 auStack_48 [8];
  undefined4 **local_40;
  QUrl *local_38;
  undefined4 *puStack_30;
  undefined1 *local_28;
  undefined4 local_20 [2];
  undefined *local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  char *local_8;
  
  piVar3 = *(int **)(this + 8);
  iVar1 = *piVar3;
  *piVar3 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0024fed8((QList *)&local_60,piVar3 + 6);
    if (*(int *)(*(long *)(*(long *)(this + 8) + 0x10) + 4) == 0) {
      pQVar6 = (QQmlEngine *)0x0;
    }
    else {
      QQmlError::QQmlError(aQStack_58);
      QQmlError::setMessageType(aQStack_58,*(undefined4 *)(*(long *)(this + 8) + 4));
      this_01 = *(QObject **)(*(long *)(this + 8) + 8);
      if (this_01 == (QObject *)0x0) {
        pQVar6 = (QQmlEngine *)0x0;
      }
      else {
        auVar8 = QtQml::qmlEngine(this_01);
        pQVar6 = auVar8._0_8_;
        local_20[0] = 4;
        uVar7 = *(undefined8 *)(this + 8);
        local_18 = &DAT_003978aa;
        QQmlMetaType::prettyTypeName((QQmlMetaType *)this_01,auVar8._8_8_);
        puStack_30 = local_20;
        local_10 = 2;
        local_8 = ": ";
        local_40 = &puStack_30;
        local_38 = (QUrl *)&local_10;
        local_28 = auStack_48;
        FUN_002f4960(&local_50,&local_40);
        QString::insert((int)uVar7 + 0x10,(QChar *)0x0,
                        (int)local_50 + (int)*(undefined8 *)(local_50 + 0x10));
        FUN_001be5ec(&local_50);
        FUN_001be5ec(auStack_48);
        if ((((*(byte *)(*(long *)(this_01 + 8) + 0x20) & 0xc) == 0) &&
            (lVar5 = *(long *)(*(long *)(this_01 + 8) + 0x60), lVar5 != 0)) &&
           (*(long *)(lVar5 + 0x28) != 0)) {
          QQmlContextData::url();
          QQmlError::setUrl(aQStack_58,(QUrl *)&local_10);
          QUrl::~QUrl((QUrl *)&local_10);
          QQmlError::setLine(aQStack_58,(uint)*(ushort *)(lVar5 + 0x58));
          QQmlError::setColumn(aQStack_58,(uint)*(ushort *)(lVar5 + 0x5a));
        }
      }
      QQmlError::setDescription(aQStack_58,(QString *)(*(long *)(this + 8) + 0x10));
      if (*local_60 < 2) {
        QQmlError::QQmlError((QQmlError *)&local_10,aQStack_58);
        puVar2 = (undefined8 *)QListData::prepend();
        *puVar2 = CONCAT44(uStack_c,local_10);
      }
      else {
        this_00 = (QQmlError *)FUN_001ee708((QList *)&local_60,0,1);
        if (this_00 != (QQmlError *)0x0) {
          QQmlError::QQmlError(this_00,aQStack_58);
        }
      }
      QQmlError::~QQmlError(aQStack_58);
    }
    QQmlEnginePrivate::warning(pQVar6,(QList *)&local_60);
    pvVar4 = *(void **)(this + 8);
    if (pvVar4 != (void *)0x0) {
      FUN_002094b4((long)pvVar4 + 0x18);
      FUN_001be5ec((long)pvVar4 + 0x10);
      operator_delete(pvVar4);
    }
    FUN_002094b4((QList *)&local_60);
  }
  QDebug::~QDebug((QDebug *)this);
  return;
}

