// 功能：功能未能确认；可见对 init、QIODevice::peek 的调用。
// rea decompile_all
// name: QTextureFileReader::canRead
// address: 0x3933c0
// body: available
// range: 0x3933c0-0x39353f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextureFileReader::canRead() */

bool __thiscall QTextureFileReader::canRead(QTextureFileReader *this)

{
  char cVar1;
  undefined8 *puVar2;
  undefined1 auStack_28 [8];
  QFileInfo aQStack_20 [8];
  undefined1 auStack_18 [8];
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  if (this[0x18] != (QTextureFileReader)0x0) goto LAB_003934dc;
  this[0x18] = (QTextureFileReader)0x1;
  cVar1 = init(this);
  if (cVar1 == '\0') {
    return false;
  }
  QIODevice::peek(*(longlong *)this);
  QFileInfo::QFileInfo(aQStack_20,(QString *)(this + 8));
  QFileInfo::suffix();
  QString::toLower_helper(aQStack_10);
  QString::toLatin1_helper_inplace(aQStack_8);
  FUN_001f37ac(aQStack_8);
  FUN_001f37ac(aQStack_10);
  QFileInfo::fileName();
  QString::toUtf8_helper(aQStack_8);
  FUN_001f37ac(aQStack_8);
  cVar1 = FUN_00393a2c(auStack_18,auStack_28);
  if (cVar1 == '\0') {
    cVar1 = FUN_00393a70(auStack_18,auStack_28);
    if (cVar1 != '\0') {
      puVar2 = operator_new(0x20);
      FUN_003936d4(puVar2,*(undefined8 *)this,aQStack_10);
      *(undefined1 *)(puVar2 + 3) = 0;
      *puVar2 = &PTR_FUN_00483b38;
      goto LAB_003934b8;
    }
  }
  else {
    puVar2 = operator_new(0x18);
    FUN_003936d4(puVar2,*(undefined8 *)this,aQStack_10);
    *puVar2 = &PTR_FUN_00483b10;
LAB_003934b8:
    *(undefined8 **)(this + 0x10) = puVar2;
  }
  FUN_002016dc(aQStack_10);
  FUN_002016dc(auStack_18);
  QFileInfo::~QFileInfo(aQStack_20);
  FUN_002016dc(auStack_28);
LAB_003934dc:
  return *(long *)(this + 0x10) != 0;
}

