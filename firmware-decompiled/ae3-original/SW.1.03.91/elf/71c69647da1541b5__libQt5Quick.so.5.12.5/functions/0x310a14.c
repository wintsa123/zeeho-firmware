// 功能：功能未能确认；可见对 qHash、QQmlContext::engine 的调用。
// rea decompile_all
// name: FUN_00310a14
// address: 0x310a14
// body: available
// range: 0x310a14-0x310caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQuickPixmap * FUN_00310a14(QObject *param_1,undefined8 param_2,QUrl *param_3)

{
  QObject *pQVar1;
  char cVar2;
  undefined4 uVar3;
  long *plVar4;
  QQmlEngine *pQVar5;
  QQuickPixmap *pQVar6;
  undefined8 *puVar7;
  _func_void_Node_ptr_void_ptr *p_Var8;
  long *plVar9;
  long lVar10;
  undefined1 auStack_18 [8];
  QQuickPixmap *local_10 [2];
  
  pQVar1 = param_1 + 0x18;
  FUN_003113f0(pQVar1);
  if (*(int *)(*(long *)(param_1 + 0x18) + 0x20) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = qHash(param_3,*(uint *)(*(long *)(param_1 + 0x18) + 0x24));
  }
  plVar4 = (long *)FUN_00311470(pQVar1,param_3,uVar3);
  lVar10 = *plVar4;
  FUN_003113f0(pQVar1);
  if (*(long *)(param_1 + 0x18) == lVar10) {
    pQVar5 = (QQmlEngine *)QQmlContext::engine();
    pQVar6 = operator_new(0x18);
    QQuickPixmap::QQuickPixmap(pQVar6,pQVar5,param_3);
    local_10[0] = pQVar6;
    lVar10 = FUN_003114fc(pQVar1,param_3);
    cVar2 = QQuickPixmap::isLoading(local_10[0]);
    if (cVar2 != '\0') {
      QQuickPixmap::connectFinished(local_10[0],param_1,"1requestFinished()");
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
  }
  pQVar6 = *(QQuickPixmap **)(lVar10 + 0x18);
  cVar2 = QQuickPixmap::isError(pQVar6);
  if (cVar2 != '\0') {
    if (*(int *)(DAT_00451178 + 0x20) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = qHash(param_3,*(uint *)(DAT_00451178 + 0x24));
    }
    puVar7 = (undefined8 *)FUN_003115f4(&DAT_00451178,param_3,uVar3);
    p_Var8 = (_func_void_Node_ptr_void_ptr *)*puVar7;
    if (p_Var8 == DAT_00451178) {
      if (1 < *(uint *)(p_Var8 + 0x10)) {
        p_Var8 = (_func_void_Node_ptr_void_ptr *)
                 QHashData::detach_helper(p_Var8,(_func_void_Node_ptr *)&LAB_003111f0,0x3111e8,0x18)
        ;
        cVar2 = FUN_00217750(DAT_00451178 + 0x10);
        if (cVar2 == '\0') {
          QHashData::free_helper((_func_void_Node_ptr *)DAT_00451178);
        }
        DAT_00451178 = p_Var8;
      }
      uVar3 = qHash(param_3,*(uint *)(DAT_00451178 + 0x24));
      plVar4 = (long *)FUN_003115f4(&DAT_00451178,param_3,uVar3);
      p_Var8 = (_func_void_Node_ptr_void_ptr *)*plVar4;
      if (p_Var8 == DAT_00451178) {
        if (*(int *)(p_Var8 + 0x20) <= *(int *)(p_Var8 + 0x14)) {
          QHashData::rehash((int)p_Var8);
          plVar4 = (long *)FUN_003115f4(&DAT_00451178,param_3,uVar3);
        }
        plVar9 = (long *)QHashData::allocateNode((int)DAT_00451178);
        if (plVar9 != (long *)0x0) {
          *plVar9 = *plVar4;
          *(undefined4 *)(plVar9 + 1) = uVar3;
          QUrl::QUrl((QUrl *)(plVar9 + 2),param_3);
        }
        *plVar4 = (long)plVar9;
        *(int *)(DAT_00451178 + 0x14) = *(int *)(DAT_00451178 + 0x14) + 1;
      }
      QtQml::qmlWarning(*(QObject **)(*(long *)(param_1 + 8) + 0x10));
      QQuickPixmap::error();
      FUN_00229ea8((QQmlInfo *)local_10,auStack_18);
      FUN_0021a56c(auStack_18);
      QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
    }
  }
  return pQVar6;
}

