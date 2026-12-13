// 功能：功能未能确认；可见对 QQuickState::isNamed、QString::number 的调用。
// rea decompile_all
// name: QQuickStateGroup::componentComplete
// address: 0x238cbc
// body: available
// range: 0x238cbc-0x238fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStateGroup::componentComplete() */

void __thiscall QQuickStateGroup::componentComplete(QQuickStateGroup *this)

{
  long lVar1;
  uint uVar2;
  QString *pQVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  QChar *pQVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  QString *pQVar12;
  QQuickState *this_00;
  undefined1 auStack_60 [8];
  long *local_58;
  long local_50;
  char *local_48;
  long *local_40;
  undefined1 *puStack_38;
  undefined8 local_30;
  QString *local_28;
  QString aQStack_20 [32];
  
  lVar11 = *(long *)(this + 8);
  *(undefined1 *)(lVar11 + 0x90) = 1;
  pQVar12 = aQStack_20;
  local_30 = 4;
  local_28 = pQVar12;
  while (local_28 != pQVar12) {
    pQVar12 = pQVar12 + -8;
    if (pQVar12 != (QString *)0x0) {
      *(undefined8 **)pQVar12 = &QArrayData::shared_null;
    }
  }
  lVar1 = lVar11 + 0x80;
  iVar5 = FUN_00229c8c(lVar1);
  if ((int)(uint)local_30 < iVar5) {
    FUN_002395cc(&local_30,local_30._4_4_,iVar5);
  }
  iVar5 = 0;
  do {
    iVar6 = FUN_00229c8c(lVar1);
    if (iVar6 <= iVar5) {
      cVar4 = FUN_0023891c(lVar11);
      if (cVar4 == '\0') {
        if (*(int *)(*(long *)(lVar11 + 0x70) + 4) != 0) {
          local_50 = *(long *)(lVar11 + 0x70);
          FUN_0021a4f0();
          plVar10 = *(long **)(lVar11 + 0x70);
          if (plVar10 != &QArrayData::shared_null) {
            *(undefined8 **)(lVar11 + 0x70) = &QArrayData::shared_null;
            local_40 = plVar10;
            FUN_0021a56c();
          }
          FUN_002384e4(lVar11,&local_50,1);
          FUN_0021a56c(&local_50);
        }
      }
      FUN_00239274(&local_30);
      return;
    }
    puVar7 = (undefined8 *)FUN_00229cc4(lVar1,iVar5);
    this_00 = (QQuickState *)*puVar7;
    cVar4 = QQuickState::isNamed(this_00);
    if (cVar4 == '\0') {
      local_50 = CONCAT44(local_50._4_4_,0xe);
      local_48 = "anonymousState";
      iVar6 = *(int *)(lVar11 + 0x94) + 1;
      *(int *)(lVar11 + 0x94) = iVar6;
      QString::number(iVar6,10);
      local_40 = &local_50;
      puStack_38 = auStack_60;
      FUN_002396d8((QString *)&local_58,&local_40);
      QQuickState::setName(this_00,(QString *)&local_58);
      FUN_0021a56c((QString *)&local_58);
      FUN_0021a56c(auStack_60);
    }
    QQuickState::name();
    pQVar3 = local_28;
    pQVar12 = local_28 + (long)(int)local_30._4_4_ * 8;
    do {
      if (pQVar3 == pQVar12) {
        uVar2 = local_30._4_4_;
        uVar9 = (ulong)local_30._4_4_;
        if (local_30._4_4_ == (uint)local_30) {
          local_40 = local_58;
          FUN_0021a4f0();
          FUN_002395cc(&local_30,local_30._4_4_,local_30._4_4_ << 1);
          uVar2 = local_30._4_4_;
          uVar9 = (ulong)local_30._4_4_;
          local_30 = CONCAT44(local_30._4_4_ + 1,(uint)local_30);
          uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
          if (local_28 + uVar9 != (QString *)0x0) {
            *(long **)(local_28 + uVar9) = local_40;
            local_40 = &QArrayData::shared_null;
          }
          FUN_0021a56c(&local_40);
        }
        else {
          local_30 = CONCAT44(local_30._4_4_ + 1,(uint)local_30);
          uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
          if (local_28 + uVar9 != (QString *)0x0) {
            *(long **)(local_28 + uVar9) = local_58;
            FUN_0021a4f0();
          }
        }
        goto LAB_00238e90;
      }
      pQVar12 = pQVar12 + -8;
      cVar4 = ::operator==(pQVar12,(QString *)&local_58);
    } while (cVar4 == '\0');
    QtQml::qmlWarning(*(QObject **)(*(long *)(this_00 + 8) + 0x10));
    FUN_00229d88((QQmlInfo *)&local_40,"Found duplicate state name: ");
    if (local_58 == &QArrayData::shared_null) {
      pQVar8 = (QChar *)0x0;
    }
    else {
      pQVar8 = (QChar *)((long)local_58 + local_58[2]);
    }
    QString::toLocal8Bit_helper(pQVar8,*(int *)((long)local_58 + 4));
    FUN_00229d88((QQmlInfo *)&local_40,local_50 + *(long *)(local_50 + 0x10));
    FUN_0021778c(&local_50);
    QQmlInfo::~QQmlInfo((QQmlInfo *)&local_40);
LAB_00238e90:
    iVar5 = iVar5 + 1;
    FUN_0021a56c((QString *)&local_58);
  } while( true );
}

