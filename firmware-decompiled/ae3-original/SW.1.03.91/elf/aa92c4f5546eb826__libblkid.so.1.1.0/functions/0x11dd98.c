// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_0011dd98
// address: 0x11dd98
// body: available
// range: 0x11dd98-0x11de9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011dd98(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  
  lVar3 = FUN_0010fa74(param_1,0,0x2000);
  if (lVar3 == 0) {
    piVar4 = __errno_location();
    if (*piVar4 != 0) {
      return -*piVar4;
    }
LAB_0011ddc8:
    iVar1 = 1;
  }
  else {
    uVar2 = FUN_00124fa0(0xffffffff,lVar3 + 0x204,0x1fc);
    lVar5 = lVar3 + 0x200;
    if (~uVar2 != *(uint *)(lVar3 + 0x200)) {
      uVar2 = FUN_00124fa0(0xffffffff,lVar3 + 0x1204,0x1fc);
      lVar5 = lVar3 + 0x1200;
      if (~uVar2 != *(uint *)(lVar3 + 0x1200)) goto LAB_0011ddc8;
    }
    FUN_0011eda4(param_1,lVar5 + 0x40,0x20);
    FUN_0011028c(param_1,"POOL_UUID",lVar5 + 0x20);
    FUN_00110354(param_1,"BLOCKDEV_SECTORS","%lu",*(undefined8 *)(lVar5 + 0x14));
    FUN_00110354(param_1,"BLOCKDEV_INITTIME","%lu",*(undefined8 *)(lVar5 + 0x78));
    iVar1 = 0;
  }
  return iVar1;
}

