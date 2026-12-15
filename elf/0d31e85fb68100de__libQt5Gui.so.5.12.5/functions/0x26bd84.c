// 功能：构造 QFontPrivate 对象。
// rea decompile_all
// name: QFontPrivate::QFontPrivate
// address: 0x26bd84
// body: available
// range: 0x26bd84-0x26be53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26be44 to 0x205278 FUN_00205278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontPrivate::QFontPrivate(QFontPrivate const&) */

void __thiscall QFontPrivate::QFontPrivate(QFontPrivate *this,QFontPrivate *param_1)

{
  byte bVar1;
  QFontPrivate QVar2;
  QFontPrivate QVar3;
  QFontPrivate *pQVar4;
  
  *(undefined4 *)this = 0;
  FUN_0026f1f4(this + 8,param_1 + 8);
  QVar2 = param_1[0x48];
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  QVar3 = this[0x48];
  *(undefined8 *)(this + 0x38) = 0;
  this[0x48] = (QFontPrivate)((byte)QVar3 & 0xfe | (byte)QVar2 & 1);
  bVar1 = (byte)QVar2 & 1 | ((byte)param_1[0x48] >> 1 & 1) << 1;
  this[0x48] = (QFontPrivate)((byte)QVar3 & 0xfc | bVar1);
  bVar1 = bVar1 | ((byte)param_1[0x48] >> 2 & 1) << 2;
  this[0x48] = (QFontPrivate)((byte)QVar3 & 0xf8 | bVar1);
  bVar1 = bVar1 | ((byte)param_1[0x48] >> 3 & 1) << 3;
  this[0x48] = (QFontPrivate)((byte)QVar3 & 0xf0 | bVar1);
  bVar1 = bVar1 | ((byte)param_1[0x48] >> 4 & 7) << 4;
  this[0x48] = (QFontPrivate)((byte)QVar3 & 0x80 | bVar1);
  this[0x48] = (QFontPrivate)(bVar1 | (byte)param_1[0x48] & 0x80);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  pQVar4 = *(QFontPrivate **)(param_1 + 0x58);
  *(QFontPrivate **)(this + 0x58) = pQVar4;
  if ((pQVar4 == (QFontPrivate *)0x0) || (pQVar4 == this)) {
    return;
  }
  FUN_00205278();
  return;
}

