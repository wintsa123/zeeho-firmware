// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0012c5a8
// address: 0x12c5a8
// body: available
// range: 0x12c5a8-0x12c917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c5a8(QObject *param_1)

{
  QObject *pQVar1;
  QTextStream *this;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  QTextStream *local_50;
  undefined8 *local_48;
  undefined1 auStack_40 [8];
  long *local_38;
  long *local_30;
  int local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  FUN_0012bff0();
  FUN_00120780(auStack_40,param_1 + 0x90);
  local_38 = (long *)FUN_00120484(auStack_40);
  local_30 = (long *)FUN_0012d10c(auStack_40);
  do {
    local_28 = 1;
    if (local_30 == local_38) {
      FUN_00120744(auStack_40);
      FUN_0012d314(param_1 + 0x90);
      return;
    }
    lVar7 = *local_38;
    while (local_28 != 0) {
      lVar4 = lVar7 + 0x98;
      plVar3 = (long *)FUN_0012d9c4(param_1 + 0xb0,lVar4,0);
      if (*plVar3 != *(long *)(param_1 + 0xb0)) {
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        pcStack_8 = "default";
        QMessageLogger::warning();
        this = local_50;
        QString::fromUtf8_helper("Current model particles prefers overwrite:false",0x2f);
        QTextStream::operator<<(this,(QString *)&local_48);
        FUN_001221cc((QString *)&local_48);
        if (local_50[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(local_50,' ');
        }
        QDebug::~QDebug((QDebug *)&local_50);
      }
      if (*(long *)(lVar7 + 0x98) != 0) {
        FUN_0012d594(param_1 + 0x80,lVar4);
        *(undefined8 *)(lVar7 + 0x98) = 0;
      }
      if (*(int *)(*(long *)(param_1 + 0xa0) + 0xc) == *(int *)(*(long *)(param_1 + 0xa0) + 8)) {
        plVar3 = *(long **)(param_1 + 200);
        if (plVar3 == (long *)0x0) goto LAB_0012c76c;
        pcVar8 = *(code **)(*plVar3 + 0x60);
        uVar5 = QtQml::qmlContext(param_1);
        (*pcVar8)(plVar3,uVar5);
        lVar6 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
        *(long *)(lVar7 + 0x98) = lVar6;
        if (lVar6 != 0) {
          FUN_0012d594(param_1 + 0x88,lVar4);
          goto LAB_0012c76c;
        }
      }
      else {
        pQVar1 = param_1 + 0xa0;
        FUN_0012d880(&local_20,pQVar1);
        *(undefined8 *)(lVar7 + 0x98) = *local_20;
        FUN_0012d880(&local_48,pQVar1);
        cVar2 = FUN_00120430(*(undefined8 *)(param_1 + 0xa0));
        if (cVar2 != '\0') {
          lVar4 = FUN_00120484(pQVar1);
          lVar4 = (long)local_48 - lVar4;
          FUN_0012d880(&local_20,pQVar1);
          local_48 = local_20 + (int)(lVar4 >> 3);
        }
        QListData::erase((void **)pQVar1);
LAB_0012c76c:
        if (*(long *)(lVar7 + 0x98) != 0) {
          fVar12 = *(float *)(lVar7 + 0x20);
          fVar9 = (float)*(int *)(*(long *)(param_1 + 0x20) + 0x164) / 1000.0 -
                  *(float *)(lVar7 + 0x10);
          fVar11 = *(float *)(lVar7 + 8);
          fVar13 = *(float *)(lVar7 + 0x28);
          dVar10 = (double)QQuickItem::width();
          QQuickItem::setX((double)(fVar11 + fVar12 * fVar9 + fVar13 * 0.5 * fVar9 * fVar9) -
                           dVar10 * 0.5);
          fVar13 = *(float *)(lVar7 + 0x24);
          fVar9 = (float)*(int *)(*(long *)(param_1 + 0x20) + 0x164) / 1000.0 -
                  *(float *)(lVar7 + 0x10);
          fVar11 = *(float *)(lVar7 + 0xc);
          fVar12 = *(float *)(lVar7 + 0x2c);
          dVar10 = (double)QQuickItem::height();
          QQuickItem::setY((double)(fVar11 + fVar13 * fVar9 + fVar12 * 0.5 * fVar9 * fVar9) -
                           dVar10 * 0.5);
          FUN_0012d2a4(*(undefined8 *)(lVar7 + 0x98),1);
          lVar4 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00170998);
          if (lVar4 != 0) {
            *(QObject **)(lVar4 + 0x10) = param_1;
            FUN_0012bca8();
          }
          QQuickItem::setParentItem(*(QQuickItem **)(lVar7 + 0x98));
          if (param_1[0x98] != (QObject)0x0) {
            QQuickItem::setOpacity(0.0);
          }
          QQuickItem::setVisible(SUB81(*(undefined8 *)(lVar7 + 0x98),0));
          *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
        }
      }
      local_28 = 0;
    }
    local_38 = local_38 + 1;
  } while( true );
}

