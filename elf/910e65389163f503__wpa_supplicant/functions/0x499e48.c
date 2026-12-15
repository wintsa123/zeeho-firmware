// 功能：功能未能确认；函数体调用了 FUN_004c3b14、FUN_004c3764。
// rea decompile_all
// name: FUN_00499e48
// address: 0x499e48
// body: available
// range: 0x499e48-0x499f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00499e48(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  code *pcVar6;
  
  uVar1 = (uint)*(undefined8 *)(param_1 + 0x3b0);
  if (((*(int *)(param_1 + 0xb9c) == 0) || ((uVar1 >> 0x1d & 1) == 0)) && ((uVar1 >> 10 & 1) == 0))
  {
    FUN_004c3b14(*(undefined8 *)(param_1 + 0x38));
    pcVar6 = *(code **)(*(long *)(param_1 + 0x240) + 0x90);
    if (pcVar6 == (code *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (*pcVar6)(*(undefined8 *)(param_1 + 0x160));
    }
    lVar4 = FUN_004c3764(param_1 + 0x54,uVar3,0xffff888e,FUN_004989f0,param_1,0);
    *(long *)(param_1 + 0x38) = lVar4;
    if (lVar4 == 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_004c3c8c(lVar4,2);
    if (iVar2 != 0) {
      FUN_0041654c(param_1,2,"Failed to attach pkt_type filter");
    }
  }
  else {
    pcVar6 = *(code **)(*(long *)(param_1 + 0x240) + 0x90);
    if ((pcVar6 != (code *)0x0) &&
       (puVar5 = (undefined4 *)(*pcVar6)(*(undefined8 *)(param_1 + 0x160)),
       puVar5 != (undefined4 *)0x0)) {
      *(undefined4 *)(param_1 + 0x48) = *puVar5;
      *(undefined4 *)(param_1 + 0x4a) = *(undefined4 *)((long)puVar5 + 2);
    }
  }
  if ((*(long *)(param_1 + 0x38) == 0) ||
     (iVar2 = FUN_004c3664(*(long *)(param_1 + 0x38),param_1 + 0x48), iVar2 == 0)) {
    FUN_00422190(*(undefined8 *)(param_1 + 0x250),param_1 + 0x48);
    return 0;
  }
  FUN_0041654c(param_1,5,"Failed to get own L2 address");
  return 0xffffffff;
}

