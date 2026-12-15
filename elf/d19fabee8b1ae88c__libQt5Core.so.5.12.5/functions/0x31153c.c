// 功能：功能未能确认；可见对 size、QHashData::rehash 的调用。
// rea decompile_all
// name: QCborMap::toVariantHash
// address: 0x31153c
// body: available
// range: 0x31153c-0x31168b inclusive
// range: 0x3116c0-0x311703 inclusive
// range: 0x31171c-0x31173b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborMap::toVariantHash() const */

void QCborMap::toVariantHash(void)

{
  int iVar1;
  undefined4 uVar2;
  QCborMap *in_x0;
  long lVar3;
  long *plVar4;
  QHashData *this;
  long *plVar5;
  long *in_x8;
  long lVar6;
  long local_30;
  QVariant aQStack_28 [16];
  undefined1 auStack_18 [24];
  
  *in_x8 = (long)QHashData::shared_null;
  iVar1 = size(in_x0);
                    /* try { // try from 00311578 to 003115bf has its CatchHandler @ 00311714 */
  FUN_002d8c2c();
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  QHashData::rehash((QHashData *)*in_x8,-iVar1);
  for (lVar6 = 0; lVar3 = size(in_x0), lVar6 < lVar3 * 2; lVar6 = lVar6 + 2) {
    FUN_0030fdc8((QString *)&local_30,*(undefined8 *)in_x0,lVar6);
    FUN_0030c7e8(auStack_18,*(undefined8 *)in_x0,lVar6 + 1);
                    /* try { // try from 003115d8 to 003115db has its CatchHandler @ 0031170c */
    QCborValue::toVariant();
                    /* try { // try from 003115e0 to 00311657 has its CatchHandler @ 00311704 */
    FUN_002d8c2c();
    uVar2 = ::qHash((QString *)&local_30,*(uint *)(*in_x8 + 0x24));
    plVar4 = (long *)FUN_002facb8();
    this = (QHashData *)*plVar4;
    if (this == (QHashData *)*in_x8) {
      if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
        QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
        plVar4 = (long *)FUN_002facb8();
      }
      plVar5 = (long *)QHashData::allocateNode((QHashData *)*in_x8,8);
      if (plVar5 != (long *)0x0) {
        *plVar5 = *plVar4;
        *(undefined4 *)(plVar5 + 1) = uVar2;
        plVar5[2] = local_30;
        FUN_001945ac();
                    /* try { // try from 00311684 to 00311687 has its CatchHandler @ 0031168c */
        ::QVariant::QVariant((QVariant *)(plVar5 + 3),aQStack_28);
      }
      *plVar4 = (long)plVar5;
      *(int *)(*in_x8 + 0x14) = *(int *)(*in_x8 + 0x14) + 1;
    }
    else {
                    /* try { // try from 003116fc to 003116ff has its CatchHandler @ 00311704 */
      ::QVariant::operator=((QVariant *)(this + 0x18),aQStack_28);
    }
    ::QVariant::~QVariant(aQStack_28);
    FUN_002c0d68(auStack_18);
    FUN_00198570((QString *)&local_30);
  }
  return;
}

