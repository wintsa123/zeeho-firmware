// 功能：功能未能确认；可见对 itemize、isRightToLeft 的调用。
// rea decompile_all
// name: QTextEngine::positionAfterVisualMovement
// address: 0x290270
// body: available
// range: 0x290270-0x2903c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::positionAfterVisualMovement(int, QTextCursor::MoveOperation) */

int __thiscall QTextEngine::positionAfterVisualMovement(QTextEngine *this,int param_1,int param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long local_18;
  long lStack_10;
  
  itemize(this);
  bVar2 = param_3 == 0x13;
  cVar3 = isRightToLeft(this);
  if ((*(byte *)(*(long *)(this + 0x98) + 0x54) & 1) == 0) {
    if (bVar2 == (bool)cVar3) {
      param_1 = previousLogicalPosition(this,param_1);
    }
    else {
      param_1 = nextLogicalPosition(this,param_1);
    }
  }
  else {
    iVar4 = lineNumberForTextPosition(this,param_1);
    if (-1 < iVar4) {
      iVar5 = (int)this;
      insertionPointsForLine(iVar5);
      uVar7 = lStack_10 - local_18 >> 2;
      for (uVar6 = 0; uVar6 != uVar7; uVar6 = uVar6 + 1) {
        iVar1 = *(int *)(local_18 + uVar6 * 4);
        if (iVar1 == param_1) {
          if (param_3 == 0x13) {
            uVar6 = uVar6 + 1;
            if (uVar7 <= uVar6) goto LAB_0029036c;
          }
          else {
            if (uVar6 == 0) {
LAB_0029036c:
              param_1 = iVar1;
              if (bVar2 == (bool)cVar3) {
                if (iVar4 == 0) break;
                if (!bVar2) goto LAB_00290390;
LAB_002903a8:
                param_1 = beginningOfLine(iVar5);
              }
              else {
                if (*(int *)(*(long *)this + 4) <= iVar4 + 1) break;
                if (cVar3 == '\0') goto LAB_002903a8;
LAB_00290390:
                param_1 = endOfLine(iVar5);
              }
              break;
            }
            uVar6 = uVar6 - 1;
          }
          param_1 = *(int *)(local_18 + uVar6 * 4);
          break;
        }
      }
      FUN_002867fc(local_18);
    }
  }
  return param_1;
}

