// 功能：功能未能确认；函数体调用了 FUN_0017aa7c。
// rea decompile_all
// name: FUN_0017aec8
// address: 0x17aec8
// body: available
// range: 0x17aec8-0x17af9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0017aec8(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  do {
    iVar6 = iVar4 + 1;
    uVar3 = (iVar4 * 0x100 + 0x73U) / 0xe7;
    FUN_0017aa7c(param_1,iVar4,uVar3,uVar3,uVar3,0xff,1);
    iVar4 = iVar6;
  } while (iVar6 != 0xe7);
  iVar6 = 0x33;
  iVar4 = 0xe8;
  FUN_0017aa7c(param_1,0xe7,0xff,0xff,0xff,0,1);
  do {
    iVar5 = 0;
    do {
      iVar2 = iVar5 * 0x33;
      iVar1 = iVar4 + iVar5;
      iVar5 = iVar5 + 1;
      FUN_0017aa7c(param_1,iVar1,iVar2,iVar2,iVar2,iVar6,1);
    } while (iVar5 != 6);
    iVar4 = iVar4 + 6;
    iVar6 = iVar6 + 0x33;
  } while (iVar4 != 0x100);
  return 0x100;
}

