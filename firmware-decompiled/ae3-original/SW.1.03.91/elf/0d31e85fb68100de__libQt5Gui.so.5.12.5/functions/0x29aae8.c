// 功能：QTextFormatCollection：检查是否具有 FormatCached。
// rea decompile_all
// name: QTextFormatCollection::hasFormatCached
// address: 0x29aae8
// body: available
// range: 0x29aae8-0x29abb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFormatCollection::hasFormatCached(QTextFormat const&) const */

char __thiscall
QTextFormatCollection::hasFormatCached(QTextFormatCollection *this,QTextFormat *param_1)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  Node *pNVar4;
  int local_14;
  QTextFormat aQStack_10 [16];
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(long *)param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_0029dab4();
  }
  local_14 = iVar1 + local_14;
  puVar3 = (undefined8 *)FUN_0029d2b0(this + 0x10,&local_14,0);
  for (pNVar4 = (Node *)*puVar3;
      (*(Node **)(this + 0x10) != pNVar4 && (*(int *)(pNVar4 + 0xc) == local_14));
      pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
    FUN_0029c3dc(aQStack_10,this,*(undefined4 *)(pNVar4 + 0x10));
    cVar2 = QTextFormat::operator==(aQStack_10,param_1);
    QTextFormat::~QTextFormat(aQStack_10);
    if (cVar2 != '\0') {
      return cVar2;
    }
  }
  return '\0';
}

