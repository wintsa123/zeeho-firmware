// 功能：调用 QClipboard::selectionChanged 处理状态变化。
// rea decompile_all
// name: FUN_003d54c4
// address: 0x3d54c4
// body: available
// range: 0x3d54c4-0x3d55a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d54f0 to 0x1e2f50 QClipboard::changed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d54f4 to 0x1e1660 QClipboard::selectionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d54f8 to 0x1e2410 QClipboard::findBufferChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d54fc to 0x1e6940 QClipboard::dataChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d54c4(QClipboard *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QClipboard::changed(param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      QClipboard::selectionChanged(param_1);
      return;
    case 2:
      QClipboard::findBufferChanged(param_1);
      return;
    case 3:
      QClipboard::dataChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar3 = (code *)*puVar1;
  if ((pcVar3 == QClipboard::changed) && (puVar1[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
    return;
  }
  if (pcVar3 == QClipboard::selectionChanged) {
    if (puVar1[1] == 0) {
      uVar2 = 1;
      goto LAB_003d554c;
    }
  }
  else if (pcVar3 == QClipboard::findBufferChanged) {
    if (puVar1[1] != 0) {
      return;
    }
    uVar2 = 2;
    goto LAB_003d554c;
  }
  if (pcVar3 != QClipboard::dataChanged) {
    return;
  }
  if (puVar1[1] != 0) {
    return;
  }
  uVar2 = 3;
LAB_003d554c:
  *(undefined4 *)*param_4 = uVar2;
  return;
}

