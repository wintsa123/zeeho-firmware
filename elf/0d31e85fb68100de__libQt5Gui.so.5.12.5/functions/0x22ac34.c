// 功能：功能未能确认；可见对 QColorDialogOptions 的调用。
// rea decompile_all
// name: QColorDialogOptions::clone
// address: 0x22ac34
// body: available
// range: 0x22ac34-0x22acbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColorDialogOptions::clone() const */

void QColorDialogOptions::clone(void)

{
  undefined4 uVar1;
  long in_x0;
  void *pvVar2;
  undefined8 *in_x8;
  
  pvVar2 = operator_new(0x28);
  FUN_0022b614(pvVar2,&DAT_00229b88);
  uVar1 = *(undefined4 *)(in_x0 + -0xc);
  *(undefined4 *)((long)pvVar2 + 0x10) = 0;
  *(undefined4 *)((long)pvVar2 + 0x14) = uVar1;
  *(undefined8 *)((long)pvVar2 + 0x18) = *(undefined8 *)(in_x0 + -8);
  FUN_001f36c8();
  QColorDialogOptions((QColorDialogOptions *)((long)pvVar2 + 0x20),
                      (QColorDialogOptionsPrivate *)((long)pvVar2 + 0x10));
  *in_x8 = (QColorDialogOptions *)((long)pvVar2 + 0x20);
  in_x8[1] = pvVar2;
  *(code **)((long)pvVar2 + 8) = FUN_0022b5b4;
  FUN_0022abd4(0);
  return;
}

