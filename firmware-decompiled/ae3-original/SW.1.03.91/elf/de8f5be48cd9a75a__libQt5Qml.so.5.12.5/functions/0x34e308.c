// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_0034e308
// address: 0x34e308
// body: available
// range: 0x34e308-0x34e4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0034e308(long param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  QObject *extraout_x1;
  long lVar8;
  undefined4 local_28 [2];
  long local_20 [3];
  char *local_8;
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  if (((*(long *)(lVar8 + 0x1b0) == 0) || (param_2 < 0)) ||
     (iVar2 = FUN_001baa10(lVar8 + 0xe0,*(undefined4 *)(param_1 + 0x58)), iVar2 <= param_2)) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = "default";
    QMessageLogger::warning();
    uVar3 = FUN_001b8980((QDebug *)local_28,"DelegateModel::item: index out range");
    uVar3 = FUN_001bd254(uVar3,param_2);
    uVar1 = FUN_001baa10(lVar8 + 0xe0,*(undefined4 *)(param_1 + 0x58));
    FUN_001bd254(uVar3,uVar1);
    QDebug::~QDebug((QDebug *)local_28);
  }
  else {
    lVar4 = FUN_0034dc54(lVar8,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
    lVar5 = FUN_00354c88();
    if (lVar5 != 0) {
      local_20[0] = FUN_00337f48(lVar5,param_1 + 0x38);
      if (local_20[0] == 0) {
        return 0;
      }
      FUN_00355b50(param_1 + 0x30);
      QHashData::willGrow(*(QHashData **)(param_1 + 0x30));
      plVar6 = (long *)FUN_00355bd4(param_1 + 0x30,local_20,local_28);
      plVar7 = (long *)QHashData::allocateNode((int)*(undefined8 *)(param_1 + 0x30));
      if (plVar7 != (long *)0x0) {
        *plVar7 = *plVar6;
        *(undefined4 *)(plVar7 + 1) = local_28[0];
        plVar7[2] = local_20[0];
        plVar7[3] = lVar5;
      }
      *plVar6 = (long)plVar7;
      *(int *)(*(long *)(param_1 + 0x30) + 0x14) = *(int *)(*(long *)(param_1 + 0x30) + 0x14) + 1;
      return local_20[0];
    }
    FUN_0034e26c(lVar8,lVar4);
    if ((*(byte *)(lVar8 + 0x234) >> 1 & 1) == 0) {
      if (lVar4 != 0) {
        QtQml::qmlWarning(*(QtQml **)(lVar8 + 0x1b0),extraout_x1);
        QMetaObject::tr((char *)&PTR_staticMetaObject_003fc740,
                        "Delegate component must be Package type.",0);
        FUN_002d188c((QQmlInfo *)local_20,local_28);
        FUN_001be5ec(local_28);
        QQmlInfo::~QQmlInfo((QQmlInfo *)local_20);
      }
      *(byte *)(lVar8 + 0x234) = *(byte *)(lVar8 + 0x234) | 2;
    }
  }
  return 0;
}

