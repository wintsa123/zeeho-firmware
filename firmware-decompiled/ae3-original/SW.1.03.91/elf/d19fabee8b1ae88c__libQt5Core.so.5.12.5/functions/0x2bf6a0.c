// 功能：功能未能确认；可见对 QPluginLoader::staticPlugins、QStaticPlugin::metaData 的调用。
// rea decompile_all
// name: QFactoryLoader::metaData
// address: 0x2bf6a0
// body: available
// range: 0x2bf6a0-0x2bf7f7 inclusive
// range: 0x2bf854-0x2bf883 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFactoryLoader::metaData() const */

void QFactoryLoader::metaData(void)

{
  char cVar1;
  long in_x0;
  QPluginLoader *this;
  long lVar2;
  long lVar3;
  undefined8 *in_x8;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong unaff_x28;
  undefined1 auStack_60 [8];
  long local_58;
  QJsonObject aQStack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  QJsonValue aQStack_30 [24];
  QJsonValue aQStack_18 [24];
  
  lVar6 = *(long *)(in_x0 + 8);
  *in_x8 = &QListData::shared_null;
  FUN_0019d4a4(auStack_60,lVar6 + 0x78);
  for (iVar4 = 0; this = (QPluginLoader *)FUN_001943e0(lVar6 + 0x80), iVar4 < (int)this;
      iVar4 = iVar4 + 1) {
    FUN_0019a460(lVar6 + 0x80,iVar4);
                    /* try { // try from 002bf710 to 002bf727 has its CatchHandler @ 002bf84c */
    FUN_002c166c();
  }
  QPluginLoader::staticPlugins(this);
  iVar4 = *(int *)(local_58 + 4);
  lVar3 = *(long *)(local_58 + 0x10);
  for (lVar5 = local_58 + lVar3; lVar5 != local_58 + lVar3 + (long)iVar4 * 0x10;
      lVar5 = lVar5 + 0x10) {
                    /* try { // try from 002bf768 to 002bf76b has its CatchHandler @ 002bf844 */
    QStaticPlugin::metaData();
    FUN_0019e71c(&local_40,&DAT_004269fe);
                    /* try { // try from 002bf788 to 002bf78b has its CatchHandler @ 002bf83c */
    QJsonObject::value(aQStack_30,aQStack_50,local_40,uStack_38);
    lVar2 = *(long *)(lVar6 + 0x70);
    unaff_x28 = unaff_x28 & 0xffffffff00000000 | (ulong)*(uint *)(lVar2 + 4);
                    /* try { // try from 002bf7a8 to 002bf7ab has its CatchHandler @ 002bf834 */
    QJsonValue::QJsonValue(aQStack_18,unaff_x28,lVar2 + *(long *)(lVar2 + 0x10));
                    /* try { // try from 002bf7b4 to 002bf7b7 has its CatchHandler @ 002bf7f8 */
    cVar1 = QJsonValue::operator!=(aQStack_30,aQStack_18);
    QJsonValue::~QJsonValue(aQStack_18);
    QJsonValue::~QJsonValue(aQStack_30);
    if (cVar1 == '\0') {
                    /* try { // try from 002bf7f0 to 002bf7f3 has its CatchHandler @ 002bf83c */
      FUN_002c166c();
    }
    QJsonObject::~QJsonObject(aQStack_50);
  }
  FUN_002c0e9c(&local_58);
  FUN_0019663c(auStack_60);
  return;
}

