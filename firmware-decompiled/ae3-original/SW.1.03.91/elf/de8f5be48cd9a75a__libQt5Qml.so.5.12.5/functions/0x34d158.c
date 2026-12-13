// 功能：功能未能确认；可见对 QQmlContext::isValid、QQmlDelegateModelItemMetaType::initializePrototype 的调用。
// rea decompile_all
// name: QQmlDelegateModelGroup::get
// address: 0x34d158
// body: available
// range: 0x34d158-0x34d3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelGroup::get(int) */

long __thiscall QQmlDelegateModelGroup::get(QQmlDelegateModelGroup *this,int param_1)

{
  int iVar1;
  long lVar2;
  QQmlContext *this_00;
  undefined8 *puVar3;
  Object *pOVar4;
  QObject *extraout_x1;
  QObject *pQVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  long local_e0;
  long local_d8;
  int local_d0;
  undefined4 local_c0;
  undefined8 *local_90;
  undefined4 local_84;
  undefined8 local_48 [9];
  
  lVar8 = *(long *)(this + 8);
  lVar2 = FUN_001c2f98(lVar8 + 0x78);
  if (lVar2 != 0) {
    lVar2 = FUN_001c2f98(lVar8 + 0x78);
    lVar7 = *(long *)(lVar2 + 8);
    lVar2 = FUN_001c2f98(lVar7 + 0x1e8);
    if (lVar2 == 0) {
      return 0;
    }
    this_00 = (QQmlContext *)FUN_001c2f98(lVar7 + 0x1e8);
    auVar13 = QQmlContext::isValid(this_00);
    pQVar5 = auVar13._8_8_;
    if ((auVar13._0_8_ & 0xff) == 0) {
      return 0;
    }
    if (-1 < param_1) {
      lVar2 = lVar7 + 0xe0;
      iVar1 = FUN_001baa10(lVar2,*(undefined4 *)(lVar8 + 0x70));
      pQVar5 = extraout_x1;
      if (param_1 < iVar1) {
        FUN_001baa1c(&local_d8,lVar2,*(undefined4 *)(lVar8 + 0x70),param_1);
        lVar8 = local_d8;
        if ((*(uint *)(local_d8 + 0x20) & 1) == 0) {
          local_e0 = 0;
        }
        else {
          plVar6 = (long *)FUN_001c02cc(lVar7 + 0x208,local_c0);
          local_e0 = *plVar6;
          if (local_e0 != 0) goto LAB_0034d2f4;
        }
        local_e0 = FUN_003549b4(lVar7 + 0x88,*(undefined8 *)(lVar7 + 0x1e0),
                                *(int *)(lVar8 + 0x18) + local_d0);
        if (local_e0 == 0) {
          return 0;
        }
        *(undefined4 *)(local_e0 + 100) = *(undefined4 *)(local_d8 + 0x20);
        FUN_003555f4(lVar7 + 0x208,local_c0,&local_e0);
        FUN_001bd27c(&local_90,&local_d8);
        FUN_001bd27c(local_48,&local_90);
        FUN_001bb564(lVar2,local_48,1,local_84,1,0);
LAB_0034d2f4:
        plVar6 = *(long **)(*(QQmlDelegateModelItemMetaType **)(lVar7 + 0x1e0) + 0x40);
        if ((plVar6 == (long *)0x0) || (*plVar6 == 0)) {
          QQmlDelegateModelItemMetaType::initializePrototype
                    (*(QQmlDelegateModelItemMetaType **)(lVar7 + 0x1e0));
        }
        lVar2 = local_e0;
        lVar9 = *(long *)(*(long *)(lVar7 + 0x1e0) + 0x28);
        uVar11 = *(undefined8 *)(lVar9 + 8);
        *(int *)(local_e0 + 0x60) = *(int *)(local_e0 + 0x60) + 1;
        lVar10 = **(long **)(lVar9 + 0x18);
        uVar12 = *(undefined8 *)(lVar10 + 8);
        lVar8 = FUN_001c2440();
        plVar6 = *(long **)(lVar10 + 8);
        *(long **)(lVar10 + 8) = plVar6 + 1;
        *plVar6 = lVar8;
        *(long *)(lVar8 + 0x18) = lVar2;
        lVar2 = *plVar6;
        *(undefined8 *)(lVar10 + 8) = uVar12;
        plVar6 = *(long **)(lVar9 + 8);
        *(long **)(lVar9 + 8) = plVar6 + 1;
        *plVar6 = lVar2;
        puVar3 = *(undefined8 **)(*(long *)(lVar7 + 0x1e0) + 0x40);
        if (puVar3 == (undefined8 *)0x0) {
          local_48[0] = 0;
        }
        else {
          local_48[0] = *puVar3;
        }
        puVar3 = *(undefined8 **)(lVar9 + 8);
        *(undefined8 **)(lVar9 + 8) = puVar3 + 1;
        local_90 = puVar3;
        pOVar4 = QV4::Value::as<QV4::Object>((Value *)local_48);
        if (pOVar4 == (Object *)0x0) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(undefined8 *)pOVar4;
        }
        *puVar3 = uVar12;
        uVar12 = FUN_002127a0(&local_90);
        FUN_001c0794(plVar6,uVar12);
        lVar2 = *plVar6;
        *(undefined8 *)(lVar9 + 8) = uVar11;
        return lVar2;
      }
    }
    QtQml::qmlWarning((QtQml *)this,pQVar5);
    FUN_00354954(&local_90,"get: index out of range",0,0xffffffff);
    FUN_002d188c((QQmlInfo *)local_48,&local_90);
    FUN_001be5ec(&local_90);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_48);
  }
  return 0;
}

