// 功能：QPaintEngine：绘制 Rects。
// rea decompile_all
// name: QPaintEngine::drawRects
// address: 0x322984
// body: available
// range: 0x322984-0x322a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngine::drawRects(QRect const*, int) */

void __thiscall QPaintEngine::drawRects(QPaintEngine *this,QRect *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  double local_2000 [1024];
  
  for (; param_2 != 0; param_2 = param_2 - iVar6) {
    pdVar5 = local_2000;
    for (iVar6 = 0; iVar6 < 0x100 && iVar6 < param_2; iVar6 = iVar6 + 1) {
      iVar1 = *(int *)param_1;
      iVar2 = *(int *)(param_1 + 4);
      iVar3 = *(int *)(param_1 + 8);
      iVar4 = *(int *)(param_1 + 0xc);
      *pdVar5 = (double)iVar1;
      pdVar5[1] = (double)iVar2;
      pdVar5[2] = (double)((iVar3 - iVar1) + 1);
      pdVar5[3] = (double)((iVar4 - iVar2) + 1);
      pdVar5 = pdVar5 + 4;
      param_1 = param_1 + 0x10;
    }
    (**(code **)(*(long *)this + 0x30))(this,local_2000,iVar6);
  }
  return;
}

