// 功能：功能未能确认；可见对 QQmlContext::engine、QQmlAdaptorModel::rowCount 的调用。
// rea decompile_all
// name: QQmlDelegateModel::componentComplete
// address: 0x34fa74
// body: available
// range: 0x34fa74-0x34fd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::componentComplete() */

void __thiscall QQmlDelegateModel::componentComplete(QQmlDelegateModel *this)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  QQmlContext *this_00;
  QQmlDelegateModelItemMetaType *this_01;
  long lVar5;
  QObject *pQVar6;
  QObject *extraout_x1;
  long lVar7;
  uint uVar8;
  long lVar9;
  ExecutionEngine *pEVar10;
  uint uVar11;
  undefined8 *local_28;
  long local_20;
  undefined1 auStack_18 [8];
  undefined8 *local_10 [2];
  
  lVar7 = *(long *)(this + 8);
  *(byte *)(lVar7 + 0x234) = *(byte *)(lVar7 + 0x234) | 1;
  local_28 = &QListData::shared_null;
  local_10[0] = (undefined8 *)&DAT_003a2b50;
  FUN_001cc110((QStringList *)&local_28,(QQmlInfo *)local_10);
  FUN_001be5ec((QQmlInfo *)local_10);
  local_10[0] = (undefined8 *)&DAT_003a2b78;
  FUN_001cc110((QStringList *)&local_28,(QQmlInfo *)local_10);
  FUN_001be5ec((QQmlInfo *)local_10);
  uVar8 = (uint)(*(char *)(*(long *)(*(long *)(lVar7 + 0x240) + 8) + 0xb8) != '\0') << 1;
  if (*(char *)(*(long *)(*(long *)(lVar7 + 0x248) + 8) + 0xb8) != '\0') {
    uVar8 = uVar8 | 4;
  }
  uVar11 = 3;
  do {
    if (*(int *)(lVar7 + 0x22c) <= (int)uVar11) {
      this_00 = (QQmlContext *)FUN_001c2f98(lVar7 + 0x1e8);
      lVar9 = QQmlContext::engine(this_00);
      pEVar10 = *(ExecutionEngine **)(lVar9 + 0x10);
      this_01 = operator_new(0x48);
      QQmlDelegateModelItemMetaType::QQmlDelegateModelItemMetaType
                (this_01,pEVar10,this,(QStringList *)&local_28);
      *(QQmlDelegateModelItemMetaType **)(lVar7 + 0x1e0) = this_01;
      FUN_001ba990(lVar7 + 0xe0,*(undefined4 *)(lVar7 + 0x22c));
      *(uint *)(lVar7 + 0x19c) = uVar8 | 0x10000000;
      FUN_0034acc0(lVar7);
      while (lVar9 = *(long *)(lVar7 + 0x200), lVar9 != 0) {
        lVar5 = lVar9 + -0x18;
        if (lVar9 == 8) {
          lVar5 = 0;
        }
        FUN_0034aa3c(lVar5);
      }
      local_10[0] = &QArrayData::shared_null;
      uVar4 = QQmlAdaptorModel::rowCount((QQmlAdaptorModel *)(lVar7 + 0x88));
      *(undefined4 *)(lVar7 + 0x228) = uVar4;
      FUN_001bb460(lVar7 + 0xe0,(QQmlAdaptorModel *)(lVar7 + 0x88),0,uVar4,uVar8 | 0x30000000,
                   (QQmlInfo *)local_10);
      FUN_0034eefc(lVar7,(QQmlInfo *)local_10);
      FUN_0034d54c(lVar7);
      FUN_0034950c(lVar7);
      FUN_00354c44((QQmlInfo *)local_10);
      FUN_001b9f7c((QStringList *)&local_28);
      return;
    }
    lVar9 = lVar7 + (long)(int)uVar11 * 8;
    QQmlDelegateModelGroup::name();
    if (*(int *)(local_20 + 4) == 0) {
LAB_0034fb60:
      uVar11 = uVar11 - 1;
      iVar3 = *(int *)(lVar7 + 0x22c) + -1;
      *(undefined8 *)(lVar9 + 0x238) = *(undefined8 *)(lVar7 + (long)iVar3 * 8 + 0x238);
      *(int *)(lVar7 + 0x22c) = iVar3;
    }
    else {
      uVar1 = *(ushort *)(local_20 + *(long *)(local_20 + 0x10));
      uVar2 = uVar1 - 0x41;
      pQVar6 = (QObject *)(ulong)uVar2;
      if ((uVar2 < 0x1a) ||
         ((0x7f < uVar1 &&
          (iVar3 = QChar::category((uint)uVar1), pQVar6 = extraout_x1, iVar3 == 0xe)))) {
        QtQml::qmlWarning(*(QtQml **)(lVar9 + 0x238),pQVar6);
        FUN_00354954(auStack_18,"Group names must start with a lower case letter",0,0xffffffff);
        FUN_002d188c((QQmlInfo *)local_10,auStack_18);
        FUN_001be5ec(auStack_18);
        QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
        goto LAB_0034fb60;
      }
      FUN_001cc110((QStringList *)&local_28,&local_20);
      lVar9 = *(long *)(*(long *)(lVar9 + 0x238) + 8);
      FUN_002ce134(lVar9 + 0x78,this);
      *(uint *)(lVar9 + 0x70) = uVar11;
      if (*(char *)(lVar9 + 0xb8) != '\0') {
        uVar8 = uVar8 | 1 << (ulong)(uVar11 & 0x1f);
      }
    }
    uVar11 = uVar11 + 1;
    FUN_001be5ec(&local_20);
  } while( true );
}

