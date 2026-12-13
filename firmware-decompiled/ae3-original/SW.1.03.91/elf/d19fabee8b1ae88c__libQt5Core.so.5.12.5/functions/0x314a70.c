// 功能：功能未能确认；可见对 QJsonValue::QJsonValue、QJsonValue::toVariant 的调用。
// rea decompile_all
// name: QJsonObject::toVariantMap
// address: 0x314a70
// body: available
// range: 0x314a70-0x314c17 inclusive
// range: 0x314c6c-0x314c8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonObject::toVariantMap() const */

void QJsonObject::toVariantMap(void)

{
  char cVar1;
  undefined8 *in_x0;
  Value *pVVar2;
  long lVar3;
  QMapDataBase *this;
  ulong *puVar4;
  ulong uVar5;
  long *in_x8;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  bool bVar10;
  QString aQStack_30 [8];
  QVariant aQStack_28 [16];
  QJsonValue aQStack_18 [24];
  
  *in_x8 = (long)QMapDataBase::shared_null;
  if (in_x0[1] != 0) {
    for (uVar8 = 0; uVar8 < *(uint *)(in_x0[1] + 4) >> 1; uVar8 = uVar8 + 1) {
      pVVar2 = (Value *)FUN_0030fb14(in_x0[1],uVar8);
                    /* try { // try from 00314ad8 to 00314adb has its CatchHandler @ 00314c64 */
      FUN_00314d4c(aQStack_30);
                    /* try { // try from 00314ae8 to 00314aeb has its CatchHandler @ 00314c5c */
      QJsonValue::QJsonValue(aQStack_18,(Data *)*in_x0,(Base *)in_x0[1],pVVar2);
                    /* try { // try from 00314af4 to 00314af7 has its CatchHandler @ 00314c54 */
      QJsonValue::toVariant();
      cVar1 = FUN_0019a450(*in_x8);
      if (cVar1 != '\0') {
                    /* try { // try from 00314b4c to 00314c13 has its CatchHandler @ 00314c18 */
        this = (QMapDataBase *)QMapDataBase::createData();
        if (*(long *)(*in_x8 + 0x10) != 0) {
          puVar4 = (ulong *)FUN_002908ac(*(long *)(*in_x8 + 0x10),this);
          uVar5 = *puVar4;
          *(ulong **)(this + 0x10) = puVar4;
          *puVar4 = uVar5 & 3 | (ulong)(this + 8);
        }
        cVar1 = FUN_001945f4(*in_x8);
        if (cVar1 == '\0') {
          FUN_0028f370(*in_x8);
        }
        *in_x8 = (long)this;
        QMapDataBase::recalcMostLeftNode(this);
      }
      bVar10 = true;
      lVar9 = 0;
      lVar3 = *(long *)(*in_x8 + 0x10);
      lVar7 = *in_x8 + 8;
      while (lVar6 = lVar3, lVar6 != 0) {
        cVar1 = operator<((QString *)(lVar6 + 0x18),aQStack_30);
        if (cVar1 != '\0') {
          lVar3 = *(long *)(lVar6 + 0x10);
        }
        else {
          lVar3 = *(long *)(lVar6 + 8);
          lVar9 = lVar6;
        }
        bVar10 = cVar1 == '\0';
        lVar7 = lVar6;
      }
      if ((lVar9 == 0) || (cVar1 = operator<(aQStack_30,(QString *)(lVar9 + 0x18)), cVar1 != '\0'))
      {
        FUN_0028deec(*in_x8,aQStack_30,aQStack_28,lVar7,bVar10);
      }
      else {
        ::QVariant::operator=((QVariant *)(lVar9 + 0x20),aQStack_28);
      }
      ::QVariant::~QVariant(aQStack_28);
      QJsonValue::~QJsonValue(aQStack_18);
      FUN_00198570(aQStack_30);
    }
  }
  return;
}

