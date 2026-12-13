// 功能：功能未能确认；可见对 LayoutData 的调用。
// rea decompile_all
// name: QTextEngine::freeMemory
// address: 0x28b638
// body: available
// range: 0x28b638-0x28b72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::freeMemory() */

void __thiscall QTextEngine::freeMemory(QTextEngine *this)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  LayoutData *this_00;
  
  this_00 = *(LayoutData **)(this + 0x98);
  if (((byte)this[0x90] >> 2 & 1) == 0) {
    if (this_00 != (LayoutData *)0x0) {
      LayoutData::~LayoutData(this_00);
      operator_delete(this_00);
    }
    *(undefined8 *)(this + 0x98) = 0;
  }
  else {
    this_00[0x54] = (LayoutData)((byte)this_00[0x54] & 0xe8);
    uVar1 = *(uint *)(*(long *)this_00 + 8);
    *(undefined4 *)(this_00 + 0x50) = 0;
    FUN_00290984(this_00,0,uVar1 & 0x7fffffff,0);
  }
  lVar2 = *(long *)(this + 0xb8);
  if (lVar2 != 0) {
    FUN_00291690(lVar2 + 0x18,0,*(uint *)(*(long *)(lVar2 + 0x18) + 8) & 0x7fffffff,0);
  }
  for (lVar2 = 0; (int)lVar2 < *(int *)(*(long *)this + 4); lVar2 = lVar2 + 1) {
    lVar3 = FUN_00291618(this);
    lVar3 = lVar3 + lVar2 * 0x2c;
    *(byte *)(lVar3 + 0x2b) = *(byte *)(lVar3 + 0x2b) & 0xef;
    lVar3 = FUN_00291618(this);
    lVar3 = lVar3 + lVar2 * 0x2c;
    *(byte *)(lVar3 + 0x2b) = *(byte *)(lVar3 + 0x2b) & 0xdf;
  }
  return;
}

