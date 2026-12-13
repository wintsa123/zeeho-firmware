// 功能：功能未能确认；函数体调用了 FUN_00416fcc、FUN_00442a58。
// rea decompile_all
// name: FUN_0043aac8
// address: 0x43aac8
// body: available
// range: 0x43aac8-0x43ac07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043aac8(long param_1,undefined8 param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((*(long *)(param_1 + 0x4d0) == 0) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0x4d0) + 8), lVar3 == 0)) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(long *)(lVar3 + 8);
  }
  if (param_3 != '\0') {
    lVar3 = lVar3 + 0x26b;
  }
  lVar3 = FUN_00416fcc(lVar3 + 1000);
  if (lVar3 != 0) {
    if (*(long *)(param_1 + 0x28) == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_00442a58(*(undefined4 *)(*(long *)(param_1 + 0x28) + 0x28));
      uVar1 = uVar1 & 0xffff;
    }
    iVar2 = FUN_00442524(param_1,lVar3,uVar1,1);
    if (iVar2 < 0) {
      FUN_004384a0(param_1,"Failed to build WPS IE for Probe Response");
      FUN_0041711c(lVar3);
      lVar3 = 0;
    }
    else {
      if ((*(long *)(param_1 + 0x4d0) != 0) && (*(long *)(*(long *)(param_1 + 0x4d0) + 8) != 0)) {
        FUN_0043746c(lVar3);
      }
      uVar4 = FUN_004411b4(lVar3);
      FUN_00441500(lVar3,*(byte *)(param_1 + 0x2b8) & 0xfd,0);
      if (*(int *)(param_1 + 0x3f8) != 0) {
        FUN_00441de8(lVar3,*(undefined2 *)(param_1 + 0x3f4));
      }
      FUN_00441910(lVar3,param_1,0);
      FUN_00441214(lVar3,uVar4);
      if (param_3 != '\0') {
        FUN_00442160(lVar3,param_1,param_3,param_2,*(undefined8 *)(param_1 + 0x490));
      }
    }
  }
  return lVar3;
}

