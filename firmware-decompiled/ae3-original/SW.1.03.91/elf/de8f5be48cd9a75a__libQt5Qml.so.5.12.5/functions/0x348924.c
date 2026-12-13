// 功能：功能未能确认；可见对 QQmlListModel::clear、QQmlListModel::remove 的调用。
// rea decompile_all
// name: FUN_00348924
// address: 0x348924
// body: available
// range: 0x348868-0x348887 inclusive
// range: 0x348890-0x3489df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34886c to 0x1b6530 QQmlListModel::clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348874 to 0x1b4100 QQmlListModel::remove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34887c to 0x1b6500 QQmlListModel::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348884 to 0x1b16f0 QQmlListModel::insert (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348894 to 0x1b6dd0 QQmlListModel::set (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34889c to 0x1b4130 QQmlListModel::setProperty (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3488a4 to 0x1b4a70 QQmlListModel::move (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348920 to 0x1b0800 <EXTERNAL>::QMutex::unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler f
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00348924(QObject *param_1,undefined4 param_2,undefined8 *param_3)

{
  QEvent *pQVar1;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
    QQmlListModel::clear(*(QQmlListModel **)(param_1 + 0x20));
    return;
  case 1:
    QQmlListModel::remove(*(QQmlListModel **)(param_1 + 0x20),*(QQmlV4Function **)param_3[1]);
    return;
  case 2:
    QQmlListModel::append(*(QQmlListModel **)(param_1 + 0x20),*(QQmlV4Function **)param_3[1]);
    return;
  case 3:
    QQmlListModel::insert(*(QQmlListModel **)(param_1 + 0x20),*(QQmlV4Function **)param_3[1]);
    return;
  case 4:
    break;
  case 5:
    QQmlListModel::set(*(QQmlListModel **)(param_1 + 0x20),*(int *)param_3[1],
                       (QQmlV4Handle *)param_3[2]);
    return;
  case 6:
    QQmlListModel::setProperty
              (*(QQmlListModel **)(param_1 + 0x20),*(int *)param_3[1],(QString *)param_3[2],
               (QVariant *)param_3[3]);
    return;
  case 7:
    QQmlListModel::move(*(QQmlListModel **)(param_1 + 0x20),*(int *)param_3[1],*(int *)param_3[2],
                        *(int *)param_3[3]);
    return;
  case 8:
    pQVar1 = operator_new(0x20);
    uVar2 = *(undefined8 *)(param_1 + 0x20);
    QEvent::QEvent(pQVar1,1000);
    *(undefined8 *)(pQVar1 + 0x18) = uVar2;
    *(undefined ***)pQVar1 = &PTR_FUN_003e81a8;
    QMutex::lock();
    QCoreApplication::postEvent(param_1,pQVar1,0);
    QWaitCondition::wait((QMutex *)(param_1 + 0x30),(ulong)(param_1 + 0x28));
    QMutex::unlock();
    return;
  default:
    return;
  }
  uVar2 = FUN_00348888(param_1,*(undefined4 *)param_3[1]);
  if ((undefined8 *)*param_3 != (undefined8 *)0x0) {
    *(undefined8 *)*param_3 = uVar2;
  }
  return;
}

