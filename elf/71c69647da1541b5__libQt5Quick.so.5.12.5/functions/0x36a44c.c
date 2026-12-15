// 功能：功能未能确认；可见对 QObject::QObject、QQmlOpenMetaObject::QQmlOpenMetaObject 的调用。
// rea decompile_all
// name: FUN_0036a44c
// address: 0x36a44c
// body: available
// range: 0x36a44c-0x36a4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36a4c8 to 0x212330 <EXTERNAL>::QQmlOpenMetaObject::setCached (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036a44c(QObject *param_1,QObject *param_2)

{
  QQmlOpenMetaObjectType *pQVar1;
  QQmlOpenMetaObject *pQVar2;
  
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_0043d4a0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  param_1[0x28] = (QObject)((byte)param_1[0x28] & 0xfc);
  pQVar1 = DAT_00451440;
  *(undefined8 *)(param_1 + 0x10) = 0xbff0000000000000;
  if (pQVar1 == (QQmlOpenMetaObjectType *)0x0) {
    pQVar2 = operator_new(0x40);
    QQmlOpenMetaObject::QQmlOpenMetaObject(pQVar2,param_1,(QMetaObject *)0x0,true);
    *(QQmlOpenMetaObject **)(param_1 + 0x20) = pQVar2;
    return;
  }
  pQVar2 = operator_new(0x40);
  QQmlOpenMetaObject::QQmlOpenMetaObject(pQVar2,param_1,DAT_00451440,true);
  *(QQmlOpenMetaObject **)(param_1 + 0x20) = pQVar2;
  QQmlOpenMetaObject::setCached(SUB81(pQVar2,0));
  return;
}

