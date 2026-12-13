// 功能：功能未能确认；可见对 QQmlType::metaObject、QQmlType::module 的调用。
// rea decompile_all
// name: FUN_002deca0
// address: 0x2deca0
// body: available
// range: 0x2deca0-0x2deef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlPropertyCache *
FUN_002deca0(undefined8 param_1,QQmlType *param_2,int param_3,undefined8 param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  QQmlPropertyCache *pQVar5;
  QQmlMetaType *this;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  undefined8 *local_30;
  long local_28;
  QMetaObject aQStack_20 [16];
  long local_10 [2];
  
  pQVar5 = (QQmlPropertyCache *)FUN_002d6cd4(*(undefined8 *)param_2,param_3);
  if (pQVar5 != (QQmlPropertyCache *)0x0) {
    return pQVar5;
  }
  local_30 = &QArrayData::shared_null;
  this = (QQmlMetaType *)QQmlType::metaObject(param_2);
  iVar9 = 0;
  while (this != (QQmlMetaType *)0x0) {
    QQmlType::module();
    FUN_002df26c(aQStack_20,(QQmlType *)local_10);
    uVar6 = QQmlType::majorVersion(param_2);
    QQmlMetaType::qmlType(this,aQStack_20,(QHashedStringRef *)(uVar6 & 0xffffffff),param_3,param_5);
    FUN_001be5ec((QQmlType *)local_10);
    if (local_28 == 0) {
      QQmlType::QQmlType((QQmlType *)local_10);
      FUN_002e256c(&local_30,(QQmlType *)local_10);
      QQmlType::~QQmlType((QQmlType *)local_10);
    }
    else {
      iVar3 = QQmlType::minorVersion((QQmlType *)&local_28);
      if (iVar9 < iVar3) {
        iVar9 = iVar3;
      }
      FUN_002e2478(&local_30,(QQmlType *)&local_28);
    }
    this = *(QQmlMetaType **)this;
    QQmlType::~QQmlType((QQmlType *)&local_28);
  }
  uVar8 = *(undefined8 *)param_2;
  pQVar5 = (QQmlPropertyCache *)FUN_002d6cd4(uVar8,iVar9);
  if (pQVar5 == (QQmlPropertyCache *)0x0) {
    uVar8 = QQmlType::metaObject(param_2);
    pQVar5 = (QQmlPropertyCache *)FUN_002db2d4(param_1,uVar8,param_3);
    bVar1 = false;
    for (lVar10 = 0; (int)lVar10 < *(int *)((long)local_30 + 4); lVar10 = lVar10 + 1) {
      QQmlType::QQmlType((QQmlType *)local_10,
                         (QQmlType *)((long)local_30 + local_30[2] + lVar10 * 8));
      if (local_10[0] != 0) {
        iVar4 = QQmlType::metaObjectRevision((QQmlType *)local_10);
        iVar3 = (*(int *)((long)local_30 + 4) + -1) - (int)lVar10;
        piVar7 = (int *)FUN_002dfb2c(pQVar5 + 0x70,iVar3);
        if (iVar4 != *piVar7) {
          if (!bVar1) {
            pQVar5 = (QQmlPropertyCache *)QQmlPropertyCache::copy(pQVar5);
          }
          bVar1 = true;
          piVar7 = (int *)FUN_002dfb2c(pQVar5 + 0x70,iVar3);
          *piVar7 = iVar4;
        }
      }
      QQmlType::~QQmlType((QQmlType *)local_10);
    }
    FUN_002d9998(*(undefined8 *)param_2,param_3,pQVar5);
    if (bVar1) {
      FUN_001c03c0(pQVar5);
    }
    if (param_3 == iVar9) goto LAB_002dedc8;
    uVar8 = *(undefined8 *)param_2;
  }
  else {
    iVar9 = param_3;
  }
  FUN_002d9998(uVar8,iVar9,pQVar5);
LAB_002dedc8:
  cVar2 = FUN_001b88e8(local_30);
  if (cVar2 == '\0') {
    FUN_002d8c04(local_30);
  }
  return pQVar5;
}

