// 功能：功能未能确认；函数体调用了 FUN_0046f764、FUN_0046d48c。
// rea decompile_all
// name: FUN_004602f0
// address: 0x4602f0
// body: available
// range: 0x4602f0-0x46044b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004602f0(undefined8 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0;
  long local_c8;
  long local_a8;
  long local_a0;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  iVar1 = FUN_0046f764(param_1,&local_e0);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_0046d48c(param_1,&local_f8,&local_f0,&local_e8);
  if (iVar1 != 0) goto LAB_00460418;
  lVar2 = FUN_0041b4cc(local_e0,local_d8);
  *param_2 = lVar2;
  if (lVar2 == 0) {
LAB_0046043c:
    iVar1 = -1;
  }
  else {
    param_2[6] = local_d8;
    lVar2 = FUN_0041b4cc(local_d0,local_c8);
    param_2[1] = lVar2;
    if (lVar2 == 0) {
LAB_00460434:
      FUN_0045fefc(param_2);
      goto LAB_0046043c;
    }
    param_2[7] = local_c8;
    if (local_a8 != 0) {
      lVar2 = FUN_0041b4cc(local_a8,local_a0);
      param_2[5] = lVar2;
      if (lVar2 == 0) goto LAB_00460434;
      param_2[0xb] = local_a0;
    }
    if (local_f8 != 0) {
      lVar2 = FUN_0041b4cc(*(undefined8 *)(local_f8 + 0x10),*(undefined8 *)(local_f8 + 8));
      param_2[2] = lVar2;
      if (lVar2 == 0) goto LAB_00460434;
      param_2[8] = *(long *)(local_f8 + 8);
    }
    if (local_f0 != 0) {
      lVar2 = FUN_0041b4cc(*(undefined8 *)(local_f0 + 0x10),*(undefined8 *)(local_f0 + 8));
      param_2[3] = lVar2;
      if (lVar2 == 0) goto LAB_00460434;
      param_2[9] = *(long *)(local_f0 + 8);
    }
    if (local_e8 != 0) {
      lVar2 = FUN_0041b4cc(*(undefined8 *)(local_e8 + 0x10),*(undefined8 *)(local_e8 + 8));
      param_2[4] = lVar2;
      if (lVar2 == 0) goto LAB_00460434;
      param_2[10] = *(long *)(local_e8 + 8);
    }
  }
  FUN_0046d664(param_1,local_f8,local_f0,local_e8);
LAB_00460418:
  FUN_0046ff00(&local_e0);
  return iVar1;
}

