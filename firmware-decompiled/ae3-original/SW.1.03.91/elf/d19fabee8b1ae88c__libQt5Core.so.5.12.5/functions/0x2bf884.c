// 功能：功能未能确认；可见对 metaData、QJsonObject::value 的调用。
// rea decompile_all
// name: QFactoryLoader::indexOf
// address: 0x2bf884
// body: available
// range: 0x2bf884-0x2bfa13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFactoryLoader::indexOf(QString const&) const */

int __thiscall QFactoryLoader::indexOf(QFactoryLoader *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_50 [8];
  QJsonObject aQStack_48 [16];
  QJsonArray aQStack_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  QJsonValue aQStack_18 [24];
  
  iVar5 = 0;
  metaData();
  do {
    iVar1 = FUN_001943e0(auStack_50);
    if (iVar1 <= iVar5) {
      iVar5 = -1;
LAB_002bf9c4:
      FUN_002c0e60(auStack_50);
      return iVar5;
    }
    puVar4 = (undefined8 *)FUN_0019a460(auStack_50,iVar5);
    uVar6 = *puVar4;
    FUN_0019e71c((QString *)&local_28,"MetaData");
                    /* try { // try from 002bf900 to 002bf903 has its CatchHandler @ 002bfa70 */
    QJsonObject::value(aQStack_18,uVar6,local_28,uStack_20);
                    /* try { // try from 002bf90c to 002bf90f has its CatchHandler @ 002bfa14 */
    QJsonValue::toObject();
    QJsonValue::~QJsonValue(aQStack_18);
    FUN_0019e71c((QString *)&local_28,&DAT_00426a0b);
                    /* try { // try from 002bf934 to 002bf937 has its CatchHandler @ 002bfa68 */
    QJsonObject::value(aQStack_18,aQStack_48,local_28,uStack_20);
                    /* try { // try from 002bf944 to 002bf947 has its CatchHandler @ 002bfa30 */
    QJsonValue::toArray();
    QJsonValue::~QJsonValue(aQStack_18);
                    /* try { // try from 002bf954 to 002bf977 has its CatchHandler @ 002bfa60 */
    iVar2 = QJsonArray::size(aQStack_38);
    for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
      QJsonArray::at((int)aQStack_38);
                    /* try { // try from 002bf980 to 002bf983 has its CatchHandler @ 002bfa48 */
      QJsonValue::toString();
      iVar3 = QString::compare((QString *)&local_28,param_1,0);
      FUN_00198570((QString *)&local_28);
      QJsonValue::~QJsonValue(aQStack_18);
      if (iVar3 == 0) {
        QJsonArray::~QJsonArray(aQStack_38);
        QJsonObject::~QJsonObject(aQStack_48);
        goto LAB_002bf9c4;
      }
    }
    QJsonArray::~QJsonArray(aQStack_38);
    iVar5 = iVar5 + 1;
    QJsonObject::~QJsonObject(aQStack_48);
  } while( true );
}

