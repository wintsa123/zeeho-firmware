// 功能：构造 QVariant 对象。
// rea decompile_all
// name: QVariant::QVariant
// address: 0x2f28a4
// body: available
// range: 0x2f28a4-0x2f2963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f290c to 0x1aa82c FUN_001aa82c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVariant::QVariant(QVariant const&) */

void __thiscall QVariant::QVariant(QVariant *this,QVariant *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  byte bVar4;
  long lVar5;
  code *pcVar6;
  
  lVar5 = *(long *)param_1;
  *(long *)this = lVar5;
  *(uint *)(this + 8) = *(uint *)(this + 8) & 0xc0000000 | *(uint *)(param_1 + 8) & 0x3fffffff;
  bVar4 = (byte)param_1[0xb] >> 6 & 1;
  bVar1 = (byte)this[0xb] & 0x3f | bVar4 << 6;
  this[0xb] = (QVariant)((byte)this[0xb] & 0x80 | bVar1);
  this[0xb] = (QVariant)(bVar1 | (byte)param_1[0xb] & 0x80);
  if (bVar4 != 0) {
    FUN_001aa82c(lVar5 + 8);
    return;
  }
  if (7 < (*(uint *)(param_1 + 8) & 0x3fffffff)) {
    puVar2 = (undefined8 *)FUN_002ef624();
    pcVar6 = (code *)*puVar2;
    uVar3 = constData(param_1);
    (*pcVar6)(this,uVar3);
    this[0xb] = (QVariant)((byte)this[0xb] & 0x7f | (byte)param_1[0xb] & 0x80);
  }
  return;
}

