// 功能：功能未能确认；可见对 QTextLine::ascent、QTextLine::descent 的调用。
// rea decompile_all
// name: FUN_002b1ca4
// address: 0x2b1ca4
// body: available
// range: 0x2b1ca4-0x2b1e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1ca4(undefined8 param_1,QTextFormat *param_2,QTextLine *param_3,int *param_4,
                 int *param_5,int *param_6,int *param_7)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  
  dVar2 = (double)QTextLine::ascent(param_3);
  dVar3 = (double)QTextLine::descent(param_3);
  dVar4 = (double)QTextLine::leading(param_3);
  dVar2 = (double)FUN_002bbfc4((double)(int)(dVar2 + dVar3 + dVar4),param_1,param_2);
  *param_6 = (int)(dVar2 * 64.0);
  uVar5 = QTextLine::height(param_3);
  dVar2 = (double)FUN_002bbfc4(uVar5,param_1,param_2);
  *param_7 = (int)(dVar2 * 64.0);
  iVar1 = QTextFormat::intProperty(param_2,0x1049);
  if ((iVar1 == 2) || (iVar1 = QTextFormat::intProperty(param_2,0x1049), iVar1 == 3)) {
    *param_5 = *param_7;
    iVar1 = QTextFormat::intProperty(param_2,0x1049);
    if (iVar1 == 2) {
      dVar2 = (double)QTextLine::ascent(param_3);
      dVar3 = (double)QTextLine::leading(param_3);
      if (dVar3 < 0.0) {
        dVar3 = 0.0;
      }
      iVar1 = (*param_6 << 2) / 5;
      dVar2 = dVar2 + dVar3;
    }
    else {
      dVar2 = (double)QTextLine::height(param_3);
      iVar1 = *param_6;
    }
    *param_4 = (int)(dVar2 * 64.0) - iVar1;
  }
  else {
    dVar2 = (double)QTextLine::height(param_3);
    *param_5 = (int)(dVar2 * 64.0);
    *param_4 = 0;
  }
  return;
}

