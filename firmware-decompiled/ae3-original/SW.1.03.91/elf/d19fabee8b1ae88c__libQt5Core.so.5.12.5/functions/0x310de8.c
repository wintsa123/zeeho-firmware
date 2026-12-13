// 功能：功能未能确认；可见对 size、QCborValue::toVariant 的调用。
// rea decompile_all
// name: QCborMap::toVariantMap
// address: 0x310de8
// body: available
// range: 0x310de8-0x310f83 inclusive
// range: 0x310fc0-0x310fdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborMap::toVariantMap() const */

void QCborMap::toVariantMap(void)

{
  char cVar1;
  QCborMap *in_x0;
  long lVar2;
  QMapDataBase *this;
  ulong *puVar3;
  ulong uVar4;
  long *in_x8;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  QString aQStack_30 [8];
  QVariant aQStack_28 [16];
  undefined1 auStack_18 [24];
  
  *in_x8 = (long)QMapDataBase::shared_null;
  for (lVar6 = 0; lVar2 = size(in_x0), lVar6 < lVar2 * 2; lVar6 = lVar6 + 2) {
                    /* try { // try from 00310e44 to 00310e47 has its CatchHandler @ 00310fb8 */
    FUN_0030fdc8(aQStack_30,*(undefined8 *)in_x0,lVar6);
    FUN_0030c7e8(auStack_18,*(undefined8 *)in_x0,lVar6 + 1);
                    /* try { // try from 00310e60 to 00310e63 has its CatchHandler @ 00310fb0 */
    QCborValue::toVariant();
    cVar1 = FUN_0019a450(*in_x8);
    if (cVar1 != '\0') {
                    /* try { // try from 00310eb8 to 00310f7f has its CatchHandler @ 00310f84 */
      this = (QMapDataBase *)QMapDataBase::createData();
      if (*(long *)(*in_x8 + 0x10) != 0) {
        puVar3 = (ulong *)FUN_002908ac(*(long *)(*in_x8 + 0x10),this);
        uVar4 = *puVar3;
        *(ulong **)(this + 0x10) = puVar3;
        *puVar3 = uVar4 & 3 | (ulong)(this + 8);
      }
      cVar1 = FUN_001945f4(*in_x8);
      if (cVar1 == '\0') {
        FUN_0028f370(*in_x8);
      }
      *in_x8 = (long)this;
      QMapDataBase::recalcMostLeftNode(this);
    }
    bVar9 = true;
    lVar8 = 0;
    lVar2 = *(long *)(*in_x8 + 0x10);
    lVar7 = *in_x8 + 8;
    while (lVar5 = lVar2, lVar5 != 0) {
      cVar1 = operator<((QString *)(lVar5 + 0x18),aQStack_30);
      if (cVar1 != '\0') {
        lVar2 = *(long *)(lVar5 + 0x10);
      }
      else {
        lVar2 = *(long *)(lVar5 + 8);
        lVar8 = lVar5;
      }
      bVar9 = cVar1 == '\0';
      lVar7 = lVar5;
    }
    if ((lVar8 == 0) || (cVar1 = operator<(aQStack_30,(QString *)(lVar8 + 0x18)), cVar1 != '\0')) {
      FUN_0028deec(*in_x8,aQStack_30,aQStack_28,lVar7,bVar9);
    }
    else {
      ::QVariant::operator=((QVariant *)(lVar8 + 0x20),aQStack_28);
    }
    ::QVariant::~QVariant(aQStack_28);
    FUN_002c0d68(auStack_18);
    FUN_00198570(aQStack_30);
  }
  return;
}

