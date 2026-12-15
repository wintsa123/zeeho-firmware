// 功能：构造 QShortcutMap 对象。
// rea decompile_all
// name: QShortcutMap::QShortcutMap
// address: 0x226d30
// body: available
// range: 0x226d30-0x226e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x226e44 to 0x1e6140 QShortcutMap::resetState (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QShortcutMap::QShortcutMap() */

void __thiscall QShortcutMap::QShortcutMap(QShortcutMap *this)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  
  puVar2 = operator_new(0x40);
  *puVar2 = this;
  puVar2[1] = &QArrayData::shared_null;
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  puVar2[4] = &QArrayData::shared_null;
  puVar2[5] = &QArrayData::shared_null;
  QKeySequence::QKeySequence((QKeySequence *)(puVar2 + 6));
  puVar2[7] = &QArrayData::shared_null;
  if ((_typeinfo & 0x7fffffff) < 10) {
    FUN_00227d90(puVar2 + 7,QArrayData::shared_null._4_4_,10,0);
  }
  cVar1 = FUN_001f4c20(puVar2[7]);
  if ((cVar1 == '\0') && (lVar4 = puVar2[7], lVar3 = FUN_00227d7c(0,2), lVar4 != lVar3)) {
    *(byte *)(puVar2[7] + 0xb) = *(byte *)(puVar2[7] + 0xb) | 0x80;
  }
  if ((*(uint *)(puVar2[4] + 8) & 0x7fffffff) < 10) {
    FUN_00227ff4(puVar2 + 4,*(undefined4 *)(puVar2[4] + 4),10,0);
  }
  cVar1 = FUN_001f4c20(puVar2[4]);
  if ((cVar1 == '\0') && (lVar4 = puVar2[4], lVar3 = FUN_00227fe0(0,2), lVar4 != lVar3)) {
    *(byte *)(puVar2[4] + 0xb) = *(byte *)(puVar2[4] + 0xb) | 0x80;
  }
  *(undefined8 **)this = puVar2;
  resetState(this);
  return;
}

