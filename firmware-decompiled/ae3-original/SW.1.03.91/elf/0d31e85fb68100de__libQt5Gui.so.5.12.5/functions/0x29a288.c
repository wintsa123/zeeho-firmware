// 功能：QTextFormatCollection：设置 ObjectFormatIndex。
// rea decompile_all
// name: QTextFormatCollection::setObjectFormatIndex
// address: 0x29a288
// body: available
// range: 0x29a288-0x29a317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFormatCollection::setObjectFormatIndex(int, int) */

void __thiscall
QTextFormatCollection::setObjectFormatIndex(QTextFormatCollection *this,int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  
  cVar2 = FUN_001f4c20(*(undefined8 *)(this + 8));
  if (cVar2 != '\0') {
    uVar1 = *(uint *)(*(long *)(this + 8) + 8);
    if ((uVar1 & 0x7fffffff) == 0) {
      uVar3 = QArrayData::allocate(4,8,0,2);
      *(undefined8 *)(this + 8) = uVar3;
    }
    else {
      FUN_0027ab48(this + 8,*(undefined4 *)(*(long *)(this + 8) + 4),uVar1 & 0x7fffffff,0);
    }
  }
  *(int *)(*(long *)(this + 8) + *(long *)(*(long *)(this + 8) + 0x10) + (long)param_1 * 4) =
       param_2;
  return;
}

