// 功能：功能未能确认；可见对 QAbstractItemModel::mimeData、QtPrivate::QStringList_contains 的调用。
// rea decompile_all
// name: QStandardItemModel::mimeData
// address: 0x3c5dc0
// body: available
// range: 0x3c5dc0-0x3c618b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardItemModel::mimeData(QList<QModelIndex> const&) const */

QString * __thiscall QStandardItemModel::mimeData(QStandardItemModel *this,QList *param_1)

{
  long *plVar1;
  long lVar2;
  Node *pNVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  QString *pQVar7;
  undefined8 *puVar8;
  long *plVar9;
  QDataStream *pQVar10;
  long lVar11;
  Node *pNVar12;
  undefined *local_78;
  undefined8 *local_70;
  Node *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  long local_50;
  long local_48;
  QDataStream aQStack_40 [32];
  QStandardItem *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pQVar7 = (QString *)QAbstractItemModel::mimeData((QList *)this);
  if (pQVar7 != (QString *)0x0) {
    local_78 = &DAT_004488c0;
    (**(code **)(*(long *)this + 0xc0))(&local_20,this);
    cVar4 = QtPrivate::QStringList_contains(&local_20,(QByteArray *)&local_78,1);
    FUN_001fdc70(&local_20);
    if (cVar4 != '\0') {
      local_70 = &QArrayData::shared_null;
      lVar11 = 0;
      QDataStream::QDataStream(aQStack_40,&local_70,2);
      local_68 = (Node *)&QHashData::shared_null;
      local_60 = &QArrayData::shared_null;
      FUN_001fa21c(param_1);
      FUN_003c87c0(&local_68);
      QHashData::rehash((int)local_68);
      uVar5 = FUN_001fa21c(param_1);
      FUN_003c7a34(&local_60,uVar5);
      while (iVar6 = FUN_001fa21c(param_1), (int)lVar11 < iVar6) {
        lVar2 = *(int *)(*(long *)param_1 + 8) + lVar11;
        lVar11 = lVar11 + 1;
        local_48 = itemFromIndex(this,*(QModelIndex **)(*(long *)param_1 + lVar2 * 8 + 0x10));
        if (local_48 == 0) {
          local_20 = (QStandardItem *)0x2;
          uStack_18 = 0;
          local_10 = 0;
          pQVar7 = (QString *)0x0;
          local_8 = "default";
          QMessageLogger::warning
                    ((char *)&local_20,
                     "QStandardItemModel::mimeData: No item associated with invalid index");
          goto LAB_003c5f40;
        }
        FUN_003c4d60(&local_68,&local_48);
        FUN_003c7aac(&local_60,&local_48);
      }
      local_58 = &QHashData::shared_null;
      while (*(int *)((long)local_60 + 4) != 0) {
        local_50 = FUN_003c7920(&local_60);
        puVar8 = (undefined8 *)FUN_003c89a0(&local_58,&local_50,0);
        if ((undefined8 *)*puVar8 == local_58) {
          FUN_003c4d60(&local_58,&local_50);
          plVar1 = (long *)(*(long *)(local_50 + 8) + 0x18);
          for (iVar6 = 0; iVar6 < *(int *)(*plVar1 + 4); iVar6 = iVar6 + 1) {
            plVar9 = (long *)FUN_003c6cd0(plVar1,iVar6);
            local_48 = *plVar9;
            if (local_48 != 0) {
              puVar8 = (undefined8 *)FUN_003c89a0(&local_68,&local_48,0);
              local_20 = (QStandardItem *)*puVar8;
              FUN_003c8844(&local_68);
              FUN_003c7aac(&local_60,&local_48);
            }
          }
        }
      }
      FUN_003c705c(&local_58);
      FUN_003c7a34(&local_60,*(undefined4 *)(local_68 + 0x14));
      pNVar3 = local_68;
      lVar11 = *(long *)(local_68 + 8) + 8;
      do {
        if (*(long *)(local_68 + 8) + 8 + (ulong)*(uint *)(local_68 + 0x20) * 8 == lVar11)
        goto LAB_003c60c4;
        pNVar12 = *(Node **)(lVar11 + -8);
        lVar11 = lVar11 + 8;
      } while (local_68 == pNVar12);
      do {
        local_20 = *(QStandardItem **)(pNVar12 + 0x10);
        FUN_003c7aac(&local_60,&local_20);
        pNVar12 = (Node *)QHashData::nextNode(pNVar12);
      } while (pNVar3 != pNVar12);
LAB_003c60c4:
      while (*(int *)((long)local_60 + 4) != 0) {
        local_20 = (QStandardItem *)FUN_003c7920(&local_60);
        puVar8 = (undefined8 *)FUN_003c89a0(&local_68,&local_20,0);
        if ((Node *)*puVar8 != local_68) {
          iVar6 = QStandardItem::row(local_20);
          pQVar10 = (QDataStream *)QDataStream::operator<<(aQStack_40,iVar6);
          iVar6 = QStandardItem::column(local_20);
          QDataStream::operator<<(pQVar10,iVar6);
        }
        pQVar10 = (QDataStream *)::operator<<(aQStack_40,local_20);
        iVar6 = QStandardItem::columnCount(local_20);
        pQVar10 = (QDataStream *)QDataStream::operator<<(pQVar10,iVar6);
        QDataStream::operator<<(pQVar10,*(int *)(*(long *)(*(long *)(local_20 + 8) + 0x18) + 4));
        FUN_003c7b4c(&local_60,*(long *)(local_20 + 8) + 0x18);
      }
      QMimeData::setData(pQVar7,(QByteArray *)&local_78);
LAB_003c5f40:
      FUN_003c6c8c(&local_60);
      FUN_003c705c(&local_68);
      QDataStream::~QDataStream(aQStack_40);
      FUN_002016dc(&local_70);
    }
    FUN_001f37ac((QByteArray *)&local_78);
  }
  return pQVar7;
}

