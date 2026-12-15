// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextFormat::QTextFormat 的调用。
// rea decompile_all
// name: FUN_002bc6b4
// address: 0x2bc6b4
// body: available
// range: 0x2bc6b4-0x2bc7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bc6b4(long *param_1,long *param_2)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  QTextCursor *pQVar6;
  QTextCursor *this;
  
  piVar2 = (int *)*param_2;
  if (*piVar2 == 0) {
    if (*(char *)((long)piVar2 + 0xb) < '\0') {
      lVar3 = FUN_002bc6a0(piVar2[2] & 0x7fffffff,0);
      *param_1 = lVar3;
      *(byte *)(lVar3 + 0xb) = *(byte *)(lVar3 + 0xb) | 0x80;
    }
    else {
      lVar3 = FUN_002bc6a0((long)piVar2[1],0);
      *param_1 = lVar3;
    }
    lVar3 = *param_1;
    if ((*(uint *)(lVar3 + 8) & 0x7fffffff) != 0) {
      lVar5 = *param_2;
      lVar4 = *(long *)(lVar5 + 0x10);
      iVar1 = *(int *)(lVar5 + 4);
      this = (QTextCursor *)(lVar3 + *(long *)(lVar3 + 0x10));
      for (pQVar6 = (QTextCursor *)(lVar5 + lVar4);
          pQVar6 != (QTextCursor *)(lVar5 + lVar4 + (long)iVar1 * 0x18); pQVar6 = pQVar6 + 0x18) {
        if (this != (QTextCursor *)0x0) {
          QTextCursor::QTextCursor(this,pQVar6);
          QTextFormat::QTextFormat((QTextFormat *)(this + 8),(QTextFormat *)(pQVar6 + 8));
        }
        this = this + 0x18;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    if (*piVar2 != -1) {
      FUN_00205278();
    }
    *param_1 = *param_2;
  }
  return;
}

