// 功能：功能未能确认；可见对 QTextTableCell::firstPosition、QTextTableCell::lastPosition 的调用。
// rea decompile_all
// name: FUN_002b51c8
// address: 0x2b51c8
// body: available
// range: 0x2b51c8-0x2b532f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b51c8(long param_1,QTextTableCell *param_2,int param_3,int param_4,long param_5)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  plVar1 = (long *)(param_1 + 0x38);
  lVar5 = 0;
  do {
    if (*(int *)(*plVar1 + 4) <= (int)lVar5) {
      return;
    }
    iVar4 = *(int *)(param_5 + lVar5 * 0x10);
    if (iVar4 != -1) {
      if (iVar4 <= param_3) {
        lVar2 = param_5 + lVar5 * 0x10;
        if (param_3 < iVar4 + *(int *)(lVar2 + 8)) {
          if ((*(int *)(lVar2 + 4) <= param_4) &&
             (param_4 < *(int *)(lVar2 + 4) + *(int *)(lVar2 + 0xc))) {
            iVar3 = QTextTableCell::firstPosition(param_2);
            iVar4 = QTextTableCell::lastPosition(param_2);
            if (iVar3 == iVar4) {
              iVar4 = iVar3 + 1;
            }
            FUN_002bd434(plVar1);
            QTextCursor::setPosition
                      ((QTextCursor *)(*plVar1 + lVar5 * 0x18 + *(long *)(*plVar1 + 0x10)),iVar3,0);
            FUN_002bd434(plVar1);
            QTextCursor::setPosition
                      ((QTextCursor *)(*plVar1 + lVar5 * 0x18 + *(long *)(*plVar1 + 0x10)),iVar4,1);
            goto LAB_002b52c8;
          }
        }
      }
      FUN_002bd434(plVar1);
      QTextCursor::clearSelection
                ((QTextCursor *)(*plVar1 + *(long *)(*plVar1 + 0x10) + lVar5 * 0x18));
    }
LAB_002b52c8:
    FUN_002bd434(plVar1);
    lVar2 = lVar5 * 0x18;
    lVar5 = lVar5 + 1;
    QTextFormat::clearProperty
              ((QTextFormat *)(*plVar1 + *(long *)(*plVar1 + 0x10) + lVar2 + 8),0x6000);
  } while( true );
}

