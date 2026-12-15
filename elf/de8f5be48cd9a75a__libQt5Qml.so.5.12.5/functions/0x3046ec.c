// 功能：功能未能确认；可见对 QQmlMetaType::qmlType、QQmlType 的调用。
// rea decompile_all
// name: FUN_003046ec
// address: 0x3046ec
// body: available
// range: 0x3046ec-0x304cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003046ec(long *param_1,QQmlTypeLoader *param_2,QQmlMetaType *param_3,undefined4 *param_4,
                 undefined4 *param_5,QQmlType *param_6,QString *param_7,undefined1 *param_8,
                 int param_9,int param_10,undefined8 param_11)

{
  undefined1 uVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  QString *pQVar9;
  QString *pQVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  uint local_70;
  QString aQStack_48 [8];
  long local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  long *local_20;
  long lStack_18;
  QString *local_10;
  QString *local_8;
  
  if ((-1 < (int)*(uint *)(param_1 + 3)) && (-1 < *(int *)((long)param_1 + 0x1c))) {
    lVar8 = *param_1;
    local_10 = (QString *)(lVar8 + *(long *)(lVar8 + 0x10));
    local_8 = (QString *)(ulong)*(uint *)(lVar8 + 4);
    QQmlMetaType::qmlType
              (param_3,(QHashedStringRef *)&local_10,
               (QHashedStringRef *)(ulong)*(uint *)(param_1 + 3),*(int *)((long)param_1 + 0x1c),
               (int)param_5);
    if (local_20 != (long *)0x0) {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = (int)param_1[3];
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)((long)param_1 + 0x1c);
      }
      if (param_6 != (QQmlType *)0x0) {
        QQmlType::operator=(param_6,(QQmlType *)&local_20);
      }
      QQmlType::~QQmlType((QQmlType *)&local_20);
      return 1;
    }
    QQmlType::~QQmlType((QQmlType *)&local_20);
  }
  QHashedStringRef::toString();
  lVar8 = param_1[5];
  uVar11 = *(uint *)(lVar8 + 0x20);
  if (uVar11 == 0) {
    plVar12 = param_1 + 5;
  }
  else {
    uVar7 = qHash(aQStack_48,*(uint *)(lVar8 + 0x24));
    uVar2 = 0;
    if (uVar11 != 0) {
      uVar2 = uVar7 / uVar11;
    }
    plVar12 = (long *)(*(long *)(lVar8 + 8) + (ulong)(uVar7 - uVar2 * uVar11) * 8);
    while ((lVar8 = *plVar12, lVar8 != param_1[5] &&
           ((uVar7 != *(uint *)(lVar8 + 8) ||
            (cVar6 = operator==(aQStack_48,(QString *)(lVar8 + 0x10)), cVar6 == '\0'))))) {
      plVar12 = (long *)*plVar12;
    }
  }
  local_40 = *plVar12;
  lVar8 = param_1[5];
  if (lVar8 == local_40) {
    if ((char)param_1[4] != '\0') goto LAB_00304a0c;
    uVar11 = 0;
    if (*(int *)(param_1[2] + 4) == 0) goto LAB_00304b50;
    local_30 = &QArrayData::shared_null;
    local_8 = (QString *)&DAT_00405e10;
    local_10 = aQStack_48;
    FUN_00239bd0((QString *)&local_20,(QQmlType *)&local_10);
    local_8 = (QString *)&DAT_00405e18;
    local_10 = aQStack_48;
    FUN_00239bd0(&lStack_18,(QQmlType *)&local_10);
    pQVar9 = (QString *)&local_30;
    cVar6 = QQmlTypeLoader::fileExists(param_2,(QString *)(param_1 + 2),(QString *)&local_20);
    if (cVar6 == '\0') {
      cVar6 = QQmlTypeLoader::fileExists(param_2,(QString *)(param_1 + 2),(QString *)&lStack_18);
      pQVar10 = (QString *)&lStack_18;
      if (cVar6 != '\0') goto LAB_00304c28;
LAB_00304bfc:
      bVar3 = true;
    }
    else {
      pQVar10 = (QString *)&local_20;
LAB_00304c28:
      local_10 = (QString *)(param_1 + 1);
      local_8 = pQVar10;
      FUN_00239bd0(&local_28,(QQmlType *)&local_10);
      puVar5 = local_30;
      local_30 = local_28;
      local_28 = puVar5;
      FUN_001be5ec(&local_28);
      if ((param_10 == 0 && param_7 != (QString *)0x0) &&
         (cVar6 = operator==(param_7,pQVar9), cVar6 != '\0')) {
        if (param_8 != (undefined1 *)0x0) {
          *param_8 = 1;
        }
        goto LAB_00304bfc;
      }
      FUN_00301ea8((QQmlType *)&local_10,pQVar9,param_3,param_9 == 4,param_11,0xffffffff);
      if (param_6 != (QQmlType *)0x0) {
        QQmlType::operator=(param_6,(QQmlType *)&local_10);
      }
      bVar3 = false;
      local_70 = (uint)(local_10 != (QString *)0x0);
      QQmlType::~QQmlType((QQmlType *)&local_10);
    }
    FUN_001be5ec(&lStack_18);
    FUN_001be5ec((QString *)&local_20);
    if (!bVar3) {
      FUN_001be5ec(pQVar9);
      uVar11 = local_70;
      goto LAB_00304b50;
    }
  }
  else {
    uVar1 = 0;
    local_38 = &QArrayData::shared_null;
    lVar13 = lVar8;
    while ((local_40 != lVar8 &&
           (cVar6 = operator==((QString *)(local_40 + 0x10),aQStack_48), lVar4 = local_40,
           cVar6 != '\0'))) {
      if (param_9 == 4) {
        if (*(char *)(local_40 + 0x31) != '\0') goto LAB_003048d8;
      }
      else if ((param_9 == 0xff) || (*(char *)(local_40 + 0x31) == '\0')) {
LAB_003048d8:
        if (((((int)param_1[3] == -1) ||
             ((*(char *)((long)param_1 + 0x21) != '\0' && (*(char *)(local_40 + 0x30) != '\0')))) ||
            (((int)param_1[3] == *(int *)(local_40 + 0x28) &&
             (*(int *)(local_40 + 0x2c) <= *(int *)((long)param_1 + 0x1c))))) &&
           (((lVar13 == lVar8 || (*(int *)(lVar13 + 0x28) < *(int *)(local_40 + 0x28))) ||
            ((*(int *)(local_40 + 0x28) == *(int *)(lVar13 + 0x28) &&
             (*(int *)(lVar13 + 0x2c) < *(int *)(local_40 + 0x2c))))))) {
          if (param_7 != (QString *)0x0) {
            local_20 = param_1 + 1;
            local_8 = (QString *)&DAT_00405e10;
            lStack_18 = local_40 + 0x18;
            local_10 = (QString *)&local_20;
            FUN_0030b6bc(&local_30,(QString *)&local_10);
            FUN_003012d8(&local_28,&local_30,lVar4 + 0x20);
            puVar5 = local_38;
            local_38 = local_28;
            local_28 = puVar5;
            FUN_001be5ec(&local_28);
            FUN_001be5ec(&local_30);
            if (*(char *)(lVar4 + 0x30) != '\0') {
              FUN_003012d8((QString *)&local_10,param_7,lVar4 + 0x20);
              cVar6 = operator==((QString *)&local_10,(QString *)&local_38);
              FUN_001be5ec((QString *)&local_10);
              if (cVar6 == '\0') goto LAB_00304a1c;
            }
            if ((param_10 == 0) && (cVar6 = operator==(param_7,(QString *)&local_38), cVar6 != '\0')
               ) {
              if (param_8 != (undefined1 *)0x0) {
                *param_8 = 1;
              }
              goto LAB_00304a1c;
            }
          }
          uVar1 = *(undefined1 *)(lVar4 + 0x31);
          lVar13 = local_40;
        }
      }
LAB_00304a1c:
      FUN_00309a78(&local_40);
    }
    pQVar9 = (QString *)&local_38;
    if (lVar13 == lVar8) {
      FUN_001be5ec(pQVar9);
LAB_00304a0c:
      uVar11 = 0;
      goto LAB_00304b50;
    }
    if (param_7 == (QString *)0x0) {
      local_10 = (QString *)&local_20;
      local_20 = param_1 + 1;
      local_8 = (QString *)&DAT_00405e10;
      lStack_18 = lVar13 + 0x18;
      FUN_0030b6bc(&local_30,(QQmlType *)&local_10);
      FUN_003012d8(&local_28,&local_30,lVar13 + 0x20);
      puVar5 = local_38;
      local_38 = local_28;
      local_28 = puVar5;
      FUN_001be5ec(&local_28);
      FUN_001be5ec(&local_30);
    }
    FUN_00301ea8((QQmlType *)&local_10,pQVar9,param_3,uVar1,0,*(undefined4 *)(lVar13 + 0x28),
                 *(undefined4 *)(lVar13 + 0x2c));
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(lVar13 + 0x28);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(lVar13 + 0x2c);
    }
    if (param_6 != (QQmlType *)0x0) {
      QQmlType::operator=(param_6,(QQmlType *)&local_10);
    }
    uVar11 = (uint)(local_10 != (QString *)0x0);
    QQmlType::~QQmlType((QQmlType *)&local_10);
  }
  FUN_001be5ec(pQVar9);
LAB_00304b50:
  FUN_001be5ec(aQStack_48);
  return uVar11;
}

