// 功能：功能未能确认；可见对 QAbstractItemModel::dropMimeData、QMimeData::data 的调用。
// rea decompile_all
// name: QStandardItemModel::dropMimeData
// address: 0x3c618c
// body: available
// range: 0x3c618c-0x3c68eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardItemModel::dropMimeData(QMimeData const*, Qt::DropAction, int, int, QModelIndex const&)
    */

char __thiscall
QStandardItemModel::dropMimeData
          (QStandardItemModel *this,QString *param_1,int param_3,int param_4,int param_5,
          QModelIndex *param_6)

{
  uint uVar1;
  QPersistentModelIndex *pQVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  QDataStream *this_00;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  long *plVar10;
  code *pcVar11;
  int iVar12;
  QPersistentModelIndex *pQVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  char local_b4;
  int local_a0;
  int local_9c;
  undefined *local_90;
  undefined1 auStack_88 [8];
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  long local_68;
  QBitArray aQStack_60 [8];
  undefined8 *local_58;
  int local_50 [6];
  undefined8 local_38 [3];
  QDataStream aQStack_20 [32];
  
  if ((param_1 == (QString *)0x0) || (1 < param_3 - 1U)) {
    local_b4 = '\0';
  }
  else {
    local_90 = &DAT_004488c0;
    lVar17 = *(long *)(this + 8);
    cVar4 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
    if (cVar4 == '\0') {
      local_b4 = QAbstractItemModel::dropMimeData(this,param_1,param_3,param_4,param_5,param_6);
    }
    else {
      iVar5 = (**(code **)(*(long *)this + 0x78))(this,param_6);
      if (iVar5 < param_4) {
        param_4 = (**(code **)(*(long *)this + 0x78))(this,param_6);
      }
      if (param_4 == -1) {
        param_4 = (**(code **)(*(long *)this + 0x78))(this,param_6);
      }
      if (param_5 == -1) {
        param_5 = 0;
      }
      QMimeData::data(param_1);
      iVar6 = 0;
      iVar5 = 0;
      QDataStream::QDataStream(aQStack_20,auStack_88,1);
      local_80 = &QArrayData::shared_null;
      puStack_78 = &QArrayData::shared_null;
      local_70 = &QArrayData::shared_null;
      local_a0 = 0x7fffffff;
      local_9c = 0x7fffffff;
      while (local_b4 = QDataStream::atEnd(), local_b4 == '\0') {
        local_38[0] = FUN_003c1084(*(undefined8 *)(lVar17 + 0xb8));
        this_00 = (QDataStream *)QDataStream::operator>>(aQStack_20,(int *)&local_58);
        QDataStream::operator>>(this_00,local_50);
        FUN_003c40d4(lVar17,aQStack_20,local_38[0]);
        FUN_002c7130(&local_80,&local_58);
        FUN_002c7130(&puStack_78,local_50);
        FUN_003c7aac(&local_70,local_38);
        if ((int)local_58 < local_9c) {
          local_9c = (int)local_58;
        }
        if (local_50[0] < local_a0) {
          local_a0 = local_50[0];
        }
        if (iVar5 < (int)local_58) {
          iVar5 = (int)local_58;
        }
        if (iVar6 < local_50[0]) {
          iVar6 = local_50[0];
        }
      }
      uVar1 = iVar5 + 1;
      iVar5 = (iVar6 - local_a0) + 1;
      local_68 = FUN_0038c1a4((long)(int)uVar1,0);
      *(uint *)(local_68 + 4) = uVar1;
      memset((void *)(local_68 + *(long *)(local_68 + 0x10)),0,
             -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
      for (iVar6 = 0; iVar6 < *(int *)((long)local_80 + 4); iVar6 = iVar6 + 1) {
        puVar7 = (undefined4 *)FUN_003c6c3c(&local_80,iVar6);
        puVar7 = (undefined4 *)FUN_0027ad30(&local_68,*puVar7);
        *puVar7 = 1;
      }
      iVar16 = 0;
      for (iVar6 = 0; iVar6 < *(int *)(local_68 + 4); iVar6 = iVar6 + 1) {
        piVar8 = (int *)FUN_003c6c3c(&local_68,iVar6);
        if (*piVar8 == 1) {
          piVar8 = (int *)FUN_0027ad30(&local_68,iVar6);
          *piVar8 = iVar16;
          iVar16 = iVar16 + 1;
        }
      }
      for (iVar6 = 0; iVar6 < *(int *)((long)local_80 + 4); iVar6 = iVar6 + 1) {
        puVar7 = (undefined4 *)FUN_003c6c3c(&local_80,iVar6);
        piVar8 = (int *)FUN_003c6c3c(&local_68,*puVar7);
        iVar12 = *piVar8;
        piVar8 = (int *)FUN_0027ad30(&local_80,iVar6);
        *piVar8 = iVar12 + local_9c;
      }
      QBitArray::QBitArray(aQStack_60,iVar16 * iVar5,false);
      iVar6 = (**(code **)(*(long *)this + 0x80))(this,param_6);
      if (iVar6 < param_5 + iVar5) {
        (**(code **)(*(long *)this + 0xf8))(this,iVar6,(param_5 + iVar5) - iVar6,param_6);
        iVar6 = (**(code **)(*(long *)this + 0x80))(this,param_6);
      }
      (**(code **)(*(long *)this + 0xf0))(this,param_4,iVar16,param_6);
      if (param_4 < 0) {
        param_4 = 0;
      }
      if (param_5 < 0) {
        param_5 = 0;
      }
      lVar17 = itemFromIndex(this,param_6);
      if (lVar17 == 0) {
        lVar17 = invisibleRootItem(this);
      }
      iVar12 = *(int *)((long)local_70 + 4);
      if (iVar12 < 1) {
        local_58 = &QArrayData::shared_null;
      }
      else {
        local_58 = (undefined8 *)QArrayData::allocate(8,8,(long)iVar12,0);
        *(int *)((long)local_58 + 4) = iVar12;
        pQVar2 = (QPersistentModelIndex *)((long)local_58 + local_58[2] + (long)iVar12 * 8);
        for (pQVar13 = (QPersistentModelIndex *)((long)local_58 + local_58[2]); pQVar13 != pQVar2;
            pQVar13 = pQVar13 + 8) {
          if (pQVar13 != (QPersistentModelIndex *)0x0) {
            QPersistentModelIndex::QPersistentModelIndex(pQVar13);
          }
        }
        for (uVar14 = 0; (int)uVar14 < *(int *)((long)local_70 + 4); uVar14 = uVar14 + 1) {
          piVar8 = (int *)FUN_003c6c3c(&local_80,uVar14 & 0xffffffff);
          piVar9 = (int *)FUN_003c6c3c(&puStack_78,uVar14 & 0xffffffff);
          iVar3 = *piVar9 - local_a0;
          iVar12 = iVar3 + param_5;
          if (iVar12 < iVar6) {
            iVar18 = *piVar8;
            iVar15 = iVar3 + iVar5 * (iVar18 - local_9c);
            cVar4 = QBitArray::testBit(aQStack_60,iVar15);
            if (cVar4 != '\0') goto LAB_003c67f4;
            iVar18 = (iVar18 - local_9c) + param_4;
          }
          else {
LAB_003c67f4:
            iVar15 = iVar6 + -1;
            if (iVar12 < iVar6 + -1) {
              iVar15 = iVar12;
            }
            iVar12 = iVar15;
            if (iVar15 < param_5) {
              iVar12 = param_5;
            }
            iVar18 = iVar16 + param_4;
            (**(code **)(*(long *)this + 0xf0))(this,iVar18,1,param_6);
            iVar15 = iVar16 * iVar5;
            iVar16 = iVar16 + 1;
            iVar15 = iVar15 + iVar3;
            QBitArray::resize((int)aQStack_60);
          }
          cVar4 = QBitArray::testBit(aQStack_60,iVar15);
          if (cVar4 == '\0') {
            cVar4 = FUN_001f4c20(local_58);
            if (cVar4 != '\0') {
              if ((*(uint *)(local_58 + 1) & 0x7fffffff) == 0) {
                local_58 = (undefined8 *)QArrayData::allocate(8,8,0,2);
              }
              else {
                FUN_003c89dc(&local_58,*(undefined4 *)((long)local_58 + 4),
                             *(uint *)(local_58 + 1) & 0x7fffffff,0);
              }
            }
            pQVar13 = (QPersistentModelIndex *)((long)local_58 + local_58[2] + uVar14 * 8);
            pcVar11 = *(code **)(*(long *)this + 0x60);
            QStandardItem::index();
            (*pcVar11)((QModelIndex *)local_38,this,iVar18,iVar12,local_50);
            QPersistentModelIndex::operator=(pQVar13,(QModelIndex *)local_38);
            QBitArray::setBit(aQStack_60,iVar15);
          }
        }
      }
      for (iVar5 = 0; iVar5 < *(int *)((long)local_58 + 4); iVar5 = iVar5 + 1) {
        cVar4 = QPersistentModelIndex::isValid();
        if (cVar4 == '\0') {
          plVar10 = (long *)FUN_003c6cd0(&local_70,iVar5);
          if ((long *)*plVar10 != (long *)0x0) {
            (**(code **)(*(long *)*plVar10 + 8))();
          }
        }
        else {
          iVar6 = QPersistentModelIndex::row();
          uVar14 = QPersistentModelIndex::column();
          FUN_003c6cd0(&local_70,iVar5);
          QStandardItem::setChild((int)lVar17,iVar6,(QStandardItem *)(uVar14 & 0xffffffff));
        }
      }
      cVar4 = FUN_001f3758();
      if (cVar4 == '\0') {
        FUN_003c0e84(local_58);
      }
      FUN_002016dc(aQStack_60);
      FUN_0027a798(&local_68);
      FUN_003c6c8c(&local_70);
      FUN_0027a798(&puStack_78);
      FUN_0027a798(&local_80);
      QDataStream::~QDataStream(aQStack_20);
      FUN_002016dc(auStack_88);
    }
    FUN_001f37ac(&local_90);
  }
  return local_b4;
}

