// 功能：功能未能确认；可见对 QTextDocument::rootFrame、QTextFrame::firstPosition 的调用。
// rea decompile_all
// name: FUN_002b373c
// address: 0x2b373c
// body: available
// range: 0x2b373c-0x2b380f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b373c(undefined8 param_1,long param_2,int param_3)

{
  int iVar1;
  QTextFrame *this;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x8;
  int local_8 [2];
  
  local_8[0] = param_3;
  this = (QTextFrame *)QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0x80));
  iVar1 = local_8[0];
  if (((*(int *)(*(long *)(param_2 + 0x118) + 4) != 0) && (-1 < local_8[0])) &&
     (lVar2 = FUN_002b3228(), iVar1 <= *(int *)(lVar2 + 0x14))) {
    lVar2 = *(long *)(param_2 + 0x118) + *(long *)(*(long *)(param_2 + 0x118) + 0x10);
    uVar3 = FUN_002bc578(param_2 + 0x118);
    lVar4 = FUN_002b1ae8(uVar3,lVar2,uVar3,local_8);
    if (extraout_x8 != lVar4) {
      if (lVar4 != lVar2) {
        lVar2 = lVar4 + -0x18;
      }
      iVar1 = QTextFrame::firstPosition(this);
      FUN_002b360c(param_1,param_2,iVar1 + *(int *)(lVar2 + 8));
      return param_1;
    }
  }
  QTextFrame::begin();
  return param_1;
}

