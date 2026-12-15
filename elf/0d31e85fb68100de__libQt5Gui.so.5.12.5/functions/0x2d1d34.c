// 功能：QInputControl：判断是否为 CommonTextEditShortcut。
// rea decompile_all
// name: QInputControl::isCommonTextEditShortcut
// address: 0x2d1d34
// body: available
// range: 0x2d1d34-0x2d1f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d1ef8 to 0x1e7910 QKeyEvent::matches (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QInputControl::isCommonTextEditShortcut(QKeyEvent const*) */

ulong QInputControl::isCommonTextEditShortcut(QKeyEvent *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  
  iVar3 = QKeyEvent::modifiers(param_1);
  if (((iVar3 == 0) || (iVar3 = QKeyEvent::modifiers(param_1), iVar3 == 0x2000000)) ||
     (iVar3 = QKeyEvent::modifiers(param_1), iVar3 == 0x20000000)) {
    if (0xffffff < *(int *)(param_1 + 0x28)) {
      uVar1 = *(int *)(param_1 + 0x28) + 0xfeffffff;
      if (uVar1 < 0x15) {
        return (ulong)((1L << ((ulong)uVar1 & 0x3f) & 0x1f805dU) != 0);
      }
      return 0;
    }
  }
  else {
    cVar2 = QKeyEvent::matches(param_1,9);
    if (((((cVar2 == '\0') && (cVar2 = QKeyEvent::matches(param_1,10), cVar2 == '\0')) &&
         ((cVar2 = QKeyEvent::matches(param_1,8), cVar2 == '\0' &&
          ((cVar2 = QKeyEvent::matches(param_1,0xc), cVar2 == '\0' &&
           (cVar2 = QKeyEvent::matches(param_1,0xb), cVar2 == '\0')))))) &&
        ((cVar2 = QKeyEvent::matches(param_1,0x20), cVar2 == '\0' &&
         ((((((cVar2 = QKeyEvent::matches(param_1,0x21), cVar2 == '\0' &&
              (cVar2 = QKeyEvent::matches(param_1,0x2a), cVar2 == '\0')) &&
             (cVar2 = QKeyEvent::matches(param_1,0x2b), cVar2 == '\0')) &&
            ((cVar2 = QKeyEvent::matches(param_1,0x2e), cVar2 == '\0' &&
             (cVar2 = QKeyEvent::matches(param_1,0x2f), cVar2 == '\0')))) &&
           ((cVar2 = QKeyEvent::matches(param_1,0x34), cVar2 == '\0' &&
            ((cVar2 = QKeyEvent::matches(param_1,0x35), cVar2 == '\0' &&
             (cVar2 = QKeyEvent::matches(param_1,0x36), cVar2 == '\0')))))) &&
          (cVar2 = QKeyEvent::matches(param_1,0x37), cVar2 == '\0')))))) &&
       ((cVar2 = QKeyEvent::matches(param_1,0x38), cVar2 == '\0' &&
        (cVar2 = QKeyEvent::matches(param_1,0x39), cVar2 == '\0')))) {
      uVar4 = QKeyEvent::matches(param_1,0x1a);
      return uVar4;
    }
  }
  return 1;
}

