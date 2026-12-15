// 功能：QGuiApplicationPrivate：判断是否为 WindowBlocked。
// rea decompile_all
// name: QGuiApplicationPrivate::isWindowBlocked
// address: 0x205994
// body: available
// range: 0x205994-0x205ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::isWindowBlocked(QWindow*, QWindow**) const */

undefined1 __thiscall
QGuiApplicationPrivate::isWindowBlocked
          (QGuiApplicationPrivate *this,QWindow *param_1,QWindow **param_2)

{
  QGuiApplicationPrivate *pQVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  QWindow *pQVar5;
  QWindow *pQVar6;
  QWindow *this_00;
  QWindow *this_01;
  int iVar7;
  QWindow *local_8;
  
  local_8 = (QWindow *)0x0;
  if (param_2 == (QWindow **)0x0) {
    param_2 = &local_8;
  }
  pQVar1 = this + 0xb8;
  cVar2 = FUN_0020da00(pQVar1);
  if (cVar2 == '\0') {
    for (iVar7 = 0; iVar3 = FUN_001fa21c(pQVar1), iVar7 < iVar3; iVar7 = iVar7 + 1) {
      puVar4 = (undefined8 *)FUN_0020da18(pQVar1,iVar7);
      this_01 = (QWindow *)*puVar4;
      if ((this_01 == param_1) || (cVar2 = QWindow::isAncestorOf(this_01,param_1,1), cVar2 != '\0'))
      break;
      iVar3 = QWindow::modality(this_01);
      if (iVar3 == 1) {
        this_00 = param_1;
        do {
          while( true ) {
            pQVar6 = this_01;
            do {
              while( true ) {
                if (this_00 == pQVar6) {
                  *param_2 = this_00;
                  return 1;
                }
                pQVar5 = (QWindow *)QWindow::parent(pQVar6);
                if (pQVar5 == (QWindow *)0x0) break;
                pQVar6 = pQVar5;
              }
              pQVar6 = (QWindow *)QWindow::transientParent(pQVar6);
            } while (pQVar6 != (QWindow *)0x0);
            pQVar6 = (QWindow *)QWindow::parent(this_00);
            if (pQVar6 == (QWindow *)0x0) break;
            this_00 = pQVar6;
          }
          this_00 = (QWindow *)QWindow::transientParent(this_00);
        } while (this_00 != (QWindow *)0x0);
      }
      else if (iVar3 == 2) {
        *param_2 = this_01;
        return 1;
      }
    }
    *param_2 = (QWindow *)0x0;
  }
  else {
    *param_2 = (QWindow *)0x0;
  }
  return 0;
}

