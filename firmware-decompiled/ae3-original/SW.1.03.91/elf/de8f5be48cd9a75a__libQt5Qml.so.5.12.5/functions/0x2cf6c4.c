// 功能：功能未能确认；可见对 isError、QQmlError::url 的调用。
// rea decompile_all
// name: QQmlComponent::errorString
// address: 0x2cf6c4
// body: available
// range: 0x2cf6c4-0x2cf813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponent::errorString() const */

void QQmlComponent::errorString(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  QQmlComponent *in_x0;
  QQmlError *this;
  undefined8 *in_x8;
  long lVar4;
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  QUrl aQStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 *local_50;
  undefined1 *puStack_48;
  undefined1 **local_40;
  undefined1 *puStack_38;
  undefined1 ***local_30;
  undefined1 *local_28;
  undefined1 ****local_20;
  undefined1 *puStack_18;
  undefined8 ****local_10;
  undefined1 *local_8;
  
  lVar4 = *(long *)(in_x0 + 8);
  *in_x8 = &QArrayData::shared_null;
  cVar2 = isError(in_x0);
  if (cVar2 != '\0') {
    this = (QQmlError *)FUN_001b99a4(lVar4 + 0xa8);
    lVar4 = *(long *)(lVar4 + 0xa8);
    iVar1 = *(int *)(lVar4 + 0xc);
    for (; (QQmlError *)(lVar4 + 0x10 + (long)iVar1 * 8) != this; this = this + 8) {
      QQmlError::url();
      QUrl::toString(auStack_68,aQStack_70,0);
      local_88[0] = 0x3a;
      local_50 = auStack_68;
      puStack_48 = local_88;
      iVar3 = QQmlError::line(this);
      QString::number(iVar3,10);
      local_80[0] = 0x20;
      local_30 = &local_40;
      local_28 = local_80;
      local_40 = &local_50;
      puStack_38 = auStack_60;
      QQmlError::description();
      local_20 = &local_30;
      local_78[0] = 10;
      local_10 = &local_20;
      local_8 = local_78;
      puStack_18 = auStack_58;
      FUN_002d15d4();
      FUN_001be5ec(auStack_58);
      FUN_001be5ec(auStack_60);
      FUN_001be5ec(auStack_68);
      QUrl::~QUrl(aQStack_70);
    }
  }
  return;
}

