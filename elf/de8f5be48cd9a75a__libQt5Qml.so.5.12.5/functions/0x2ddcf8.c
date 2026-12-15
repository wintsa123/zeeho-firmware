// 功能：功能未能确认；可见对 QListData::append、QQmlType::QQmlType 的调用。
// rea decompile_all
// name: QQmlPrivate::qmlregister
// address: 0x2ddcf8
// body: available
// range: 0x2ddcf8-0x2ddf53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPrivate::qmlregister(QQmlPrivate::RegistrationType, void*) */

int QQmlPrivate::qmlregister(int param_1,QQmlMetaType *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  RegisterCompositeSingletonType *extraout_x1;
  QHashData *pQVar10;
  ulong local_10;
  QQmlType aQStack_8 [8];
  
  if (param_1 == 2) {
    uVar4 = FUN_002d7a54();
    FUN_002a403c(aQStack_8,uVar4);
    lVar5 = FUN_002d7458();
    cVar2 = FUN_001bd1f8(*(undefined8 *)(lVar5 + 0x60));
    if (cVar2 == '\0') {
      uVar4 = *(undefined8 *)(param_2 + 8);
      puVar6 = (undefined8 *)QListData::append();
      *puVar6 = uVar4;
    }
    else {
      puVar6 = (undefined8 *)FUN_002e0994(lVar5 + 0x60,0x7fffffff,1);
      *puVar6 = *(undefined8 *)(param_2 + 8);
    }
    iVar3 = FUN_001c02bc(lVar5 + 0x60);
    FUN_002a4078(aQStack_8);
    return iVar3 + -1;
  }
  if (param_1 == 6) {
    iVar3 = FUN_002dcb98(param_2);
    return iVar3;
  }
  QQmlType::QQmlType((QQmlType *)&local_10);
  if (param_1 == 0) {
    FUN_002dd8bc(aQStack_8,param_2);
LAB_002ddde0:
    QQmlType::operator=((QQmlType *)&local_10,aQStack_8);
    QQmlType::~QQmlType(aQStack_8);
    if (local_10 != 0) {
      uVar4 = FUN_002d7a54();
      FUN_002a403c(aQStack_8,uVar4);
      lVar7 = FUN_002d7458();
      lVar5 = lVar7 + 8;
      FUN_002e21d0(lVar5);
      pQVar10 = *(QHashData **)(lVar7 + 8);
      uVar1 = (uint)(local_10 >> 0x1f) ^ (uint)local_10 ^ *(uint *)(pQVar10 + 0x24);
      plVar8 = (long *)FUN_002e2254(lVar5,(QQmlType *)&local_10,uVar1);
      if ((QHashData *)*plVar8 == pQVar10) {
        cVar2 = QHashData::willGrow((QHashData *)*plVar8);
        if (cVar2 != '\0') {
          plVar8 = (long *)FUN_002e2254(lVar5,(QQmlType *)&local_10,uVar1);
        }
        plVar9 = (long *)QHashData::allocateNode((int)*(undefined8 *)(lVar7 + 8));
        if (plVar9 != (long *)0x0) {
          *plVar9 = *plVar8;
          *(uint *)(plVar9 + 1) = uVar1;
          QQmlType::QQmlType((QQmlType *)(plVar9 + 2),(QQmlType *)&local_10);
        }
        *plVar8 = (long)plVar9;
        *(int *)(*(long *)(lVar7 + 8) + 0x14) = *(int *)(*(long *)(lVar7 + 8) + 0x14) + 1;
      }
      iVar3 = QQmlType::index((QQmlType *)&local_10);
      FUN_002a4078(aQStack_8);
      goto LAB_002ddf34;
    }
  }
  else {
    if (param_1 == 1) {
      FUN_002dbb70(aQStack_8,param_2);
      goto LAB_002ddde0;
    }
    if (param_1 == 3) {
      FUN_002dd9c0(aQStack_8,param_2);
      goto LAB_002ddde0;
    }
    if (param_1 == 4) {
      QQmlMetaType::registerCompositeType(param_2,(RegisterCompositeType *)extraout_x1);
      goto LAB_002ddde0;
    }
    if (param_1 == 5) {
      QQmlMetaType::registerCompositeSingletonType(param_2,extraout_x1);
      goto LAB_002ddde0;
    }
  }
  iVar3 = -1;
LAB_002ddf34:
  QQmlType::~QQmlType((QQmlType *)&local_10);
  return iVar3;
}

