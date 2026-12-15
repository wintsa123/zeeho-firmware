// 功能：功能未能确认；可见对 QQuickItemViewTransitioner::transitionObject、QtQml::qmlAttachedPropertiesFunction 的调用。
// rea decompile_all
// name: FUN_0035920c
// address: 0x35920c
// body: available
// range: 0x35920c-0x359533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035920c(QQuickTransitionManager *param_1,long param_2,undefined4 param_3,
                 QQuickItemViewTransitioner *param_4,int param_5,double *param_6,
                 QQuickTransitionManager param_7)

{
  double dVar1;
  double dVar2;
  char cVar3;
  int iVar4;
  QObject *pQVar5;
  long lVar6;
  QQuickItemViewTransitioner *pQVar7;
  long *plVar8;
  char *pcVar9;
  undefined8 uVar10;
  QObject *pQVar11;
  undefined8 *local_78;
  undefined8 local_70;
  QVariant aQStack_68 [16];
  QQuickTransitionManager *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *local_40;
  
  if (param_5 == 0) {
    return;
  }
  if (param_2 == 0) {
    pcVar9 = "startTransition(): invalid item";
  }
  else if (param_4 == (QQuickItemViewTransitioner *)0x0) {
    pcVar9 = "startTransition(): invalid transitioner";
  }
  else {
    pQVar5 = (QObject *)QQuickItemViewTransitioner::transitionObject(param_4,param_5,param_7);
    if (pQVar5 != (QObject *)0x0) {
      dVar1 = *param_6;
      dVar2 = param_6[1];
      *(QQuickItemViewTransitioner **)(param_1 + 0x18) = param_4;
      *(long *)(param_1 + 0x20) = param_2;
      *(double *)(param_1 + 0x28) = dVar1;
      *(double *)(param_1 + 0x30) = dVar2;
      *(int *)(param_1 + 0x38) = param_5;
      param_1[0x3c] = param_7;
      if (((DAT_004513d0 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_004513d0), iVar4 != 0)) {
        DAT_004513d8 = (_func_QObject_ptr_QObject_ptr *)
                       QtQml::qmlAttachedPropertiesFunction
                                 ((QObject *)0x0,(QMetaObject *)&PTR_staticMetaObject_0043c5f8);
        __cxa_guard_release(&DAT_004513d0);
      }
      lVar6 = QtQml::qmlAttachedPropertiesObject(pQVar5,DAT_004513d8,true);
      if (lVar6 != 0) {
        *(undefined8 *)(lVar6 + 0x30) = *(undefined8 *)(param_2 + 0x40);
        dVar1 = param_6[1];
        *(double *)(lVar6 + 0x10) = *param_6;
        *(double *)(lVar6 + 0x18) = dVar1;
        pQVar7 = *(QQuickItemViewTransitioner **)(param_1 + 0x18);
        *(undefined4 *)(lVar6 + 0x38) = param_3;
        plVar8 = (long *)QQuickItemViewTransitioner::targetIndexes(pQVar7,param_5);
        if (*(long *)(lVar6 + 0x20) != *plVar8) {
          FUN_00359a74((QQuickStateAction *)&local_58,plVar8);
          uVar10 = *(undefined8 *)(lVar6 + 0x20);
          *(QQuickTransitionManager **)(lVar6 + 0x20) = local_58;
          local_58 = (QQuickTransitionManager *)uVar10;
          FUN_00359980((QQuickStateAction *)&local_58);
        }
        plVar8 = (long *)QQuickItemViewTransitioner::targetItems
                                   (*(QQuickItemViewTransitioner **)(param_1 + 0x18),param_5);
        if (*(long *)(lVar6 + 0x28) != *plVar8) {
          FUN_0022a504((QQuickStateAction *)&local_58,plVar8);
          uVar10 = *(undefined8 *)(lVar6 + 0x28);
          *(QQuickTransitionManager **)(lVar6 + 0x28) = local_58;
          local_58 = (QQuickTransitionManager *)uVar10;
          FUN_0022a1a8((QQuickStateAction *)&local_58);
        }
        FUN_00357f80(lVar6);
        FUN_00357f94(lVar6);
        FUN_00357fa8(lVar6);
        FUN_00357fbc(lVar6);
        FUN_00357fd0(lVar6);
      }
      pQVar11 = *(QObject **)(param_2 + 0x40);
      local_78 = &QListData::shared_null;
      local_70 = QString::fromLatin1_helper("x",1);
      QVariant::QVariant(aQStack_68,*param_6);
      QQuickStateAction::QQuickStateAction
                ((QQuickStateAction *)&local_58,pQVar11,(QString *)&local_70,aQStack_68);
      FUN_0022b208((QList *)&local_78,(QQuickStateAction *)&local_58);
      FUN_0022a5b4((QQuickStateAction *)&local_58);
      QVariant::~QVariant(aQStack_68);
      FUN_0021a56c((QString *)&local_70);
      pQVar11 = *(QObject **)(param_2 + 0x40);
      local_70 = QString::fromLatin1_helper("y",1);
      QVariant::QVariant(aQStack_68,param_6[1]);
      QQuickStateAction::QQuickStateAction
                ((QQuickStateAction *)&local_58,pQVar11,(QString *)&local_70,aQStack_68);
      FUN_0022b208((QList *)&local_78,(QQuickStateAction *)&local_58);
      FUN_0022a5b4((QQuickStateAction *)&local_58);
      QVariant::~QVariant(aQStack_68);
      FUN_0021a56c((QString *)&local_70);
      local_58 = param_1;
      FUN_00359f20(*(long *)(param_1 + 0x18) + 8,(QQuickStateAction *)&local_58);
      QQuickTransitionManager::transition
                (param_1,(QList *)&local_78,(QQuickTransition *)pQVar5,*(QObject **)(param_2 + 0x40)
                );
      cVar3 = FUN_00217750(local_78);
      if (cVar3 == '\0') {
        FUN_003587c4(local_78);
        return;
      }
      return;
    }
    pcVar9 = "QQuickItemView: invalid view transition!";
  }
  local_40 = "default";
  local_48 = 0;
  uStack_50 = 0;
  local_58 = (QQuickTransitionManager *)0x2;
  QMessageLogger::warning((char *)&local_58,pcVar9);
  return;
}

