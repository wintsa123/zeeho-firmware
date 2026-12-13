// 功能：功能未能确认；函数体调用了 FUN_00327b70、FUN_00320ff4。
// rea decompile_all
// name: FUN_00321170
// address: 0x321170
// body: available
// range: 0x321170-0x32124f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3211dc to 0x320ff4 FUN_00320ff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00321170(undefined8 param_1)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = FUN_00327b70();
  if (uVar2 == 0x45) {
    bVar1 = FUN_00320ff4(param_1,"ELEMENT",0x1e,1);
    uVar3 = (ulong)bVar1;
    if (bVar1 == 0) {
      pcVar4 = "ENTITY";
      uVar6 = 1;
      uVar5 = 0x20;
      goto LAB_003211d0;
    }
  }
  else {
    if (uVar2 < 0x46) {
      if (uVar2 == 0x41) {
        pcVar4 = "ATTLIST";
        uVar6 = 1;
        uVar5 = 0x1f;
LAB_003211d0:
        uVar3 = FUN_00320ff4(param_1,pcVar4,uVar5,uVar6);
        return uVar3;
      }
      if (uVar2 == 0x44) {
        pcVar4 = "DOCTYPE";
        uVar6 = 1;
        uVar5 = 0x1d;
        goto LAB_003211d0;
      }
    }
    else {
      if (uVar2 == 0x4e) {
        pcVar4 = "NOTATION";
        uVar6 = 1;
        uVar5 = 0x21;
        goto LAB_003211d0;
      }
      if (uVar2 == 0x5b) {
        pcVar4 = "[CDATA[";
        uVar6 = 0;
        uVar5 = 0x1c;
        goto LAB_003211d0;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

