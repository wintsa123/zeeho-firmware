// 功能：功能未能确认；可见对 styleRulesForNode、Selector::pseudoElement 的调用。
// rea decompile_all
// name: QCss::StyleSelector::declarationsForNode
// address: 0x2dd070
// body: available
// range: 0x2dd070-0x2dd18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::StyleSelector::declarationsForNode(QCss::StyleSelector::NodePtr, char const*) */

undefined8 *
QCss::StyleSelector::declarationsForNode
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar4 = 0;
  *param_1 = &QArrayData::shared_null;
  styleRulesForNode(&local_20);
  do {
    if (*(int *)(local_20 + 4) <= (int)lVar4) {
      FUN_002a9334(&local_20);
      return param_1;
    }
    lVar3 = *(long *)(local_20 + lVar4 * 0x18 + *(long *)(local_20 + 0x10));
    lVar2 = *(long *)(lVar3 + 0x10);
    Selector::pseudoElement();
    if (param_4 == 0) {
LAB_002dd134:
      if ((*(int *)(local_18 + 4) == 0) &&
         (lVar2 = Selector::pseudoClass((Selector *)(lVar3 + lVar2),(ulonglong *)0x0),
         lVar2 == 0x100 || lVar2 == 1)) goto LAB_002dd114;
    }
    else {
      FUN_0021e650(&local_10,param_4);
      cVar1 = QString::operator==((QString *)&local_18,local_10,uStack_8);
      if (cVar1 == '\0') goto LAB_002dd134;
LAB_002dd114:
      FUN_002e1ccc(param_1,local_20 + lVar4 * 0x18 + *(long *)(local_20 + 0x10) + 8);
    }
    lVar4 = lVar4 + 1;
    FUN_001f37ac((QString *)&local_18);
  } while( true );
}

