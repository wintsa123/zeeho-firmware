// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0013b5bc
// address: 0x13b5bc
// body: available
// range: 0x13b5bc-0x13b69f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013b5bc(undefined8 param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + 1;
  param_2[2] = 0;
  if (*param_2 < iVar1 + 1) {
    memset(param_2 + 10,0,0x280);
LAB_0013b600:
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0012e8bc(param_2 + 0xaa,1,0x41,param_1);
    if (iVar1 != 0x41) {
      FUN_0012b2d0(param_1,"*** Warning : short read (%d != %d).\n",iVar1,0x41);
    }
    iVar1 = FUN_001203cc(*(undefined8 *)(param_2 + 0xbc),param_2 + 0xaa,param_2 + 10);
    if (iVar1 < 0) {
      iVar1 = param_2[1];
      pcVar3 = "Error from WAV gsm_decode() on frame : %d\n";
    }
    else {
      iVar1 = FUN_001203cc(*(undefined8 *)(param_2 + 0xbc),(long)param_2 + 0x2c9,param_2 + 0x5a);
      if (-1 < iVar1) goto LAB_0013b600;
      pcVar3 = "Error from WAV gsm_decode() on frame : %d.5\n";
      iVar1 = param_2[1];
    }
    FUN_0012b2d0(param_1,pcVar3,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}

