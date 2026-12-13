// 功能：QMetaObjectBuilder：添加 Enumerator。
// rea decompile_all
// name: QMetaObjectBuilder::addEnumerator
// address: 0x2dca64
// body: available
// range: 0x2dca64-0x2dcb6b inclusive
// range: 0x2dcb88-0x2dcb9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::addEnumerator(QMetaEnum const&) */

undefined1  [16] __thiscall
QMetaObjectBuilder::addEnumerator(QMetaObjectBuilder *this,QMetaEnum *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  QByteArray aQStack_18 [8];
  QMetaEnumBuilder local_10 [16];
  
  pcVar4 = (char *)QMetaEnum::name(param_1);
  QByteArray::QByteArray(aQStack_18,pcVar4,-1);
                    /* try { // try from 002dcaa4 to 002dcaa7 has its CatchHandler @ 002dcb6c */
  local_10 = (QMetaEnumBuilder  [16])addEnumerator(this,aQStack_18);
  FUN_00198484(aQStack_18);
  pcVar4 = (char *)QMetaEnum::enumName(param_1);
  QByteArray::QByteArray(aQStack_18,pcVar4,-1);
                    /* try { // try from 002dcad8 to 002dcadb has its CatchHandler @ 002dcb80 */
  QMetaEnumBuilder::setEnumName(local_10,aQStack_18);
  FUN_00198484(aQStack_18);
  bVar1 = (bool)QMetaEnum::isFlag(param_1);
  QMetaEnumBuilder::setIsFlag(local_10,bVar1);
  bVar1 = (bool)QMetaEnum::isScoped(param_1);
  QMetaEnumBuilder::setIsScoped(local_10,bVar1);
  iVar2 = QMetaEnum::keyCount(param_1);
  for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
    pcVar4 = (char *)QMetaEnum::key(param_1,iVar5);
    QByteArray::QByteArray(aQStack_18,pcVar4,-1);
                    /* try { // try from 002dcb48 to 002dcb5b has its CatchHandler @ 002dcb84 */
    iVar3 = QMetaEnum::value(param_1,iVar5);
    QMetaEnumBuilder::addKey(local_10,aQStack_18,iVar3);
    FUN_00198484(aQStack_18);
  }
  return (undefined1  [16])local_10;
}

