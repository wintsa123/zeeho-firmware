// 功能：QSyntaxHighlighter：设置 格式。
// rea decompile_all
// name: QSyntaxHighlighter::setFormat
// address: 0x2c999c
// body: available
// range: 0x2c999c-0x2c9a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSyntaxHighlighter::setFormat(int, int, QTextCharFormat const&) */

void __thiscall
QSyntaxHighlighter::setFormat
          (QSyntaxHighlighter *this,int param_1,int param_2,QTextCharFormat *param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  
  if (param_1 < 0) {
    return;
  }
  iVar3 = *(int *)(*(long *)(*(long *)(this + 8) + 0x80) + 4);
  if (param_1 < iVar3) {
    uVar7 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff000000000 | (ulong)(uint)param_1 << 4;
    iVar2 = param_1 + param_2;
    if (iVar3 < param_1 + param_2) {
      iVar2 = iVar3;
    }
    plVar1 = (long *)(*(long *)(this + 8) + 0x80);
    for (; param_1 < iVar2; param_1 = param_1 + 1) {
      cVar5 = FUN_001f4c20(*plVar1);
      if (cVar5 != '\0') {
        uVar4 = *(uint *)(*plVar1 + 8);
        if ((uVar4 & 0x7fffffff) == 0) {
          lVar6 = QArrayData::allocate(0x10,8,0,2);
          *plVar1 = lVar6;
        }
        else {
          FUN_00291690(plVar1,*(undefined4 *)(*plVar1 + 4),uVar4 & 0x7fffffff,0);
        }
      }
      lVar6 = uVar7 + *(long *)(*plVar1 + 0x10);
      uVar7 = uVar7 + 0x10;
      QTextFormat::operator=((QTextFormat *)(*plVar1 + lVar6),(QTextFormat *)param_3);
    }
  }
  return;
}

