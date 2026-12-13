// 功能：构造 QGlyphRun 对象。
// rea decompile_all
// name: QGlyphRun::QGlyphRun
// address: 0x2cd210
// body: available
// range: 0x2cd210-0x2cd297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cd294 to 0x205278 FUN_00205278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGlyphRun::QGlyphRun() */

void __thiscall QGlyphRun::QGlyphRun(QGlyphRun *this)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = operator_new(0x70);
  *puVar1 = 0;
  *(undefined8 **)(puVar1 + 2) = &QArrayData::shared_null;
  *(undefined8 **)(puVar1 + 4) = &QArrayData::shared_null;
  QRawFont::QRawFont((QRawFont *)(puVar1 + 6));
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)(puVar1 + 10) = 0;
  *(undefined8 *)(puVar1 + 0xc) = 0;
  *(undefined8 *)(puVar1 + 0xe) = 0;
  lVar2 = *(long *)(*(long *)(puVar1 + 2) + 0x10);
  puVar1[0x10] = 0;
  *(long *)(puVar1 + 0x12) = *(long *)(puVar1 + 2) + lVar2;
  lVar2 = *(long *)(puVar1 + 4);
  puVar1[0x14] = 0;
  lVar3 = *(long *)(lVar2 + 0x10);
  *(undefined4 **)this = puVar1;
  *(long *)(puVar1 + 0x16) = lVar2 + lVar3;
  *(undefined8 *)(puVar1 + 0x18) = 0xffffffff00000000;
  puVar1[0x1a] = 0xffffffff;
  FUN_00205278(puVar1);
  return;
}

