// 功能：功能未能确认；函数体调用了 FUN_0037eeec。
// rea decompile_all
// name: qNormalizeRadii
// address: 0x37de70
// body: available
// range: 0x37de70-0x37dfbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qNormalizeRadii(QRect const&, QSize const*, QSize*, QSize*, QSize*, QSize*) */

void qNormalizeRadii(QRect *param_1,QSize *param_2,QSize *param_3,QSize *param_4,QSize *param_5,
                    QSize *param_6)

{
  undefined8 uVar1;
  undefined8 local_8;
  
  local_8 = 0;
  uVar1 = FUN_0037eeec(param_2,&local_8);
  *(undefined8 *)param_3 = uVar1;
  local_8 = 0;
  uVar1 = FUN_0037eeec(param_2 + 8,&local_8);
  *(undefined8 *)param_4 = uVar1;
  local_8 = 0;
  uVar1 = FUN_0037eeec(param_2 + 0x10,&local_8);
  *(undefined8 *)param_5 = uVar1;
  local_8 = 0;
  uVar1 = FUN_0037eeec(param_2 + 0x18,&local_8);
  *(undefined8 *)param_6 = uVar1;
  if ((*(int *)(param_1 + 8) - *(int *)param_1) + 1 < *(int *)param_3 + *(int *)param_4) {
    *(undefined8 *)param_4 = 0;
    *(undefined8 *)param_3 = 0;
  }
  if ((*(int *)(param_1 + 8) - *(int *)param_1) + 1 < *(int *)param_5 + *(int *)param_6) {
    *(undefined8 *)param_6 = 0;
    *(undefined8 *)param_5 = 0;
  }
  if ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + 1 <
      *(int *)(param_3 + 4) + *(int *)(param_5 + 4)) {
    *(undefined8 *)param_5 = 0;
    *(undefined8 *)param_3 = 0;
  }
  if ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + 1 <
      *(int *)(param_4 + 4) + *(int *)(param_6 + 4)) {
    *(undefined8 *)param_6 = 0;
    *(undefined8 *)param_4 = 0;
  }
  return;
}

