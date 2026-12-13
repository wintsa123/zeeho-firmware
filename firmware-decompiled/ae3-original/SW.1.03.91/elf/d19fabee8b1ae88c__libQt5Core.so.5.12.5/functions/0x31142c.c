// 功能：功能未能确认；可见对 size、QListData::realloc 的调用。
// rea decompile_all
// name: QCborArray::toVariantList
// address: 0x31142c
// body: available
// range: 0x31142c-0x3114ef inclusive
// range: 0x311524-0x31153b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborArray::toVariantList() const */

void QCborArray::toVariantList(void)

{
  char cVar1;
  int iVar2;
  QCborArray *in_x0;
  long lVar3;
  QListData *in_x8;
  long lVar4;
  QVariant aQStack_28 [16];
  undefined1 auStack_18 [24];
  
  *(undefined4 **)in_x8 = &QListData::shared_null;
  iVar2 = size(in_x0);
  if (*(int *)(*(long *)in_x8 + 4) < iVar2) {
    cVar1 = FUN_0019a450();
    if (cVar1 == '\0') {
      QListData::realloc(in_x8,iVar2);
    }
    else {
                    /* try { // try from 003114bc to 003114c7 has its CatchHandler @ 0031151c */
      FUN_0028f0b0();
    }
  }
  for (lVar4 = 0; lVar3 = size(in_x0), lVar4 < lVar3; lVar4 = lVar4 + 1) {
    FUN_0030c7e8(auStack_18,*(undefined8 *)in_x0,lVar4);
                    /* try { // try from 003114a0 to 003114a3 has its CatchHandler @ 00311514 */
    QCborValue::toVariant();
                    /* try { // try from 003114d4 to 003114d7 has its CatchHandler @ 003114f0 */
    FUN_0028f284();
    ::QVariant::~QVariant(aQStack_28);
    FUN_002c0d68(auStack_18);
  }
  return;
}

