// 功能：功能未能确认；可见对 metaData、QJsonObject::value 的调用。
// rea decompile_all
// name: QFactoryLoader::keyMap
// address: 0x2c09fc
// body: available
// range: 0x2c09fc-0x2c0bff inclusive
// range: 0x2c0c94-0x2c0cb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFactoryLoader::keyMap() const */

void __thiscall QFactoryLoader::keyMap(QFactoryLoader *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  QMapDataBase *this_00;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  long *in_x8;
  undefined8 uVar12;
  int local_54;
  undefined1 auStack_50 [8];
  QJsonObject aQStack_48 [16];
  QJsonArray aQStack_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  QJsonValue aQStack_18 [24];
  
  *in_x8 = (long)QMapDataBase::shared_null;
                    /* try { // try from 002c0a30 to 002c0a33 has its CatchHandler @ 002c0c8c */
  metaData();
  local_54 = 0;
  while( true ) {
    iVar2 = FUN_001943e0(auStack_50);
    if (iVar2 <= local_54) break;
    puVar4 = (undefined8 *)FUN_0019a460();
    uVar12 = *puVar4;
    FUN_0019e71c(&local_28,"MetaData");
                    /* try { // try from 002c0a80 to 002c0a83 has its CatchHandler @ 002c0c84 */
    QJsonObject::value(aQStack_18,uVar12,local_28,uStack_20);
                    /* try { // try from 002c0a90 to 002c0a93 has its CatchHandler @ 002c0c00 */
    QJsonValue::toObject();
    QJsonValue::~QJsonValue(aQStack_18);
    FUN_0019e71c(&local_28,&DAT_00426a0b);
                    /* try { // try from 002c0ab8 to 002c0abb has its CatchHandler @ 002c0c7c */
    QJsonObject::value(aQStack_18,aQStack_48,local_28,uStack_20);
                    /* try { // try from 002c0ac8 to 002c0acb has its CatchHandler @ 002c0c34 */
    QJsonValue::toArray();
    QJsonValue::~QJsonValue(aQStack_18);
                    /* try { // try from 002c0ad8 to 002c0afb has its CatchHandler @ 002c0c74 */
    iVar3 = QJsonArray::size(aQStack_38);
    for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
      QJsonArray::at((int)aQStack_38);
                    /* try { // try from 002c0b04 to 002c0b07 has its CatchHandler @ 002c0c6c */
      QJsonValue::toString();
      cVar1 = FUN_0019a450(*in_x8);
      if (cVar1 != '\0') {
                    /* try { // try from 002c0b50 to 002c0bc7 has its CatchHandler @ 002c0c4c */
        this_00 = (QMapDataBase *)QMapDataBase::createData();
        if (*(long *)(*in_x8 + 0x10) != 0) {
          puVar6 = (ulong *)FUN_002c18c0(*(long *)(*in_x8 + 0x10),this_00);
          uVar8 = *puVar6;
          *(ulong **)(this_00 + 0x10) = puVar6;
          *puVar6 = uVar8 & 3 | (ulong)(this_00 + 8);
        }
        cVar1 = FUN_001945f4(*in_x8);
        if (cVar1 == '\0') {
          FUN_002c115c(*in_x8);
        }
        *in_x8 = (long)this_00;
        QMapDataBase::recalcMostLeftNode(this_00);
      }
      lVar5 = *in_x8;
      bVar11 = true;
      lVar9 = *(long *)(lVar5 + 0x10);
      lVar10 = lVar5 + 8;
      while (lVar7 = lVar9, lVar7 != 0) {
        bVar11 = *(int *)(lVar7 + 0x18) < local_54;
        if (bVar11) {
          lVar9 = *(long *)(lVar7 + 0x10);
        }
        else {
          lVar9 = *(long *)(lVar7 + 8);
        }
        bVar11 = !bVar11;
        lVar10 = lVar7;
      }
      FUN_002c1718(lVar5,&local_54,&local_28,lVar10,bVar11);
      FUN_00198570(&local_28);
      QJsonValue::~QJsonValue(aQStack_18);
    }
    QJsonArray::~QJsonArray(aQStack_38);
    QJsonObject::~QJsonObject(aQStack_48);
    local_54 = local_54 + 1;
  }
  FUN_002c0e60(auStack_50);
  return;
}

