// 功能：功能未能确认；可见对 justify、isRightToLeft 的调用。
// rea decompile_all
// name: QTextEngine::alignLine
// address: 0x28f6b0
// body: available
// range: 0x28f6b0-0x28f743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::alignLine(QScriptLine const&) */

int __thiscall QTextEngine::alignLine(QTextEngine *this,QScriptLine *param_1)

{
  QTextEngine QVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  justify(this,param_1);
  if ((((byte)param_1[0x2b] >> 4 & 1) == 0) && (*(int *)(param_1 + 0x14) != 0x1fffffc0)) {
    QVar1 = this[0x58];
    uVar3 = (uint)(byte)QVar1;
    uVar4 = (uint)(byte)QVar1;
    if (((byte)QVar1 >> 3 & 1) != 0) {
      cVar2 = isRightToLeft(this);
      if (cVar2 != '\0') {
        uVar3 = 2;
      }
      uVar4 = uVar3;
    }
    if ((uVar4 >> 1 & 1) != 0) {
      return *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c);
    }
    if ((uVar4 >> 2 & 1) != 0) {
      return (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c)) / 2;
    }
  }
  return 0;
}

