// 功能：功能未能确认；可见将 0x80000000 写入 param_1 偏移 0x898 处的操作。
// rea decompile_all
// name: FUN_002fed18
// address: 0x2fed18
// body: available
// range: 0x2fed18-0x2fef2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002fed18(long param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = *(double *)(param_1 + 0x28);
  dVar2 = *param_2;
  dVar1 = *param_4;
  if (dVar3 <= dVar2) {
    dVar3 = *(double *)(param_1 + 0x30);
    if (dVar3 < dVar2) {
      if (dVar3 <= dVar1) goto LAB_002fef20;
      *param_3 = *param_3 + (dVar3 - dVar2) * ((*param_5 - *param_3) / (dVar1 - dVar2));
      dVar1 = *(double *)(param_1 + 0x30);
      goto LAB_002fed58;
    }
  }
  else {
    if (dVar1 <= dVar3) goto LAB_002fef20;
    *param_3 = *param_3 + (dVar3 - dVar2) * ((*param_5 - *param_3) / (dVar1 - dVar2));
    dVar1 = *(double *)(param_1 + 0x28);
LAB_002fed58:
    *param_2 = dVar1;
  }
  dVar2 = *param_4;
  dVar1 = *param_3;
  dVar3 = *param_5;
  if (*(double *)(param_1 + 0x28) <= dVar2) {
    if (*(double *)(param_1 + 0x30) < dVar2) {
      dVar4 = *param_2;
      *(undefined4 *)(param_1 + 0x898) = 0x80000000;
      *param_5 = dVar3 + (*(double *)(param_1 + 0x30) - dVar2) * ((dVar3 - dVar1) / (dVar2 - dVar4))
      ;
      dVar1 = *(double *)(param_1 + 0x30);
      goto LAB_002fed9c;
    }
  }
  else {
    dVar4 = *param_2;
    *(undefined4 *)(param_1 + 0x898) = 0x80000000;
    *param_5 = dVar3 + (*(double *)(param_1 + 0x28) - dVar2) * ((dVar3 - dVar1) / (dVar2 - dVar4));
    dVar1 = *(double *)(param_1 + 0x28);
LAB_002fed9c:
    *param_4 = dVar1;
  }
  dVar3 = *(double *)(param_1 + 0x38);
  dVar2 = *param_3;
  dVar1 = *param_5;
  if (dVar3 <= dVar2) {
    dVar3 = *(double *)(param_1 + 0x40);
    if (dVar2 <= dVar3) goto LAB_002fede4;
    if (dVar3 <= dVar1) goto LAB_002fef20;
    *param_2 = *param_2 + (dVar3 - dVar2) * ((*param_4 - *param_2) / (dVar1 - dVar2));
    dVar1 = *(double *)(param_1 + 0x40);
  }
  else {
    if (dVar1 <= dVar3) {
LAB_002fef20:
      *(undefined4 *)(param_1 + 0x898) = 0x80000000;
      return 1;
    }
    *param_2 = *param_2 + (dVar3 - dVar2) * ((*param_4 - *param_2) / (dVar1 - dVar2));
    dVar1 = *(double *)(param_1 + 0x38);
  }
  *param_3 = dVar1;
LAB_002fede4:
  dVar1 = *param_5;
  if (*(double *)(param_1 + 0x38) <= dVar1) {
    if (dVar1 <= *(double *)(param_1 + 0x40)) {
      return 0;
    }
    dVar4 = *param_4;
    dVar2 = *param_2;
    dVar3 = *param_3;
    *(undefined4 *)(param_1 + 0x898) = 0x80000000;
    *param_4 = dVar4 + (*(double *)(param_1 + 0x40) - dVar1) * ((dVar4 - dVar2) / (dVar1 - dVar3));
    dVar1 = *(double *)(param_1 + 0x40);
  }
  else {
    dVar4 = *param_4;
    dVar2 = *param_2;
    dVar3 = *param_3;
    *(undefined4 *)(param_1 + 0x898) = 0x80000000;
    *param_4 = dVar4 + (*(double *)(param_1 + 0x38) - dVar1) * ((dVar4 - dVar2) / (dVar1 - dVar3));
    dVar1 = *(double *)(param_1 + 0x38);
  }
  *param_5 = dVar1;
  return 0;
}

