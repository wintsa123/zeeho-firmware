// 功能：功能未能确认；通过 lVar5 + 0x210 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0011f4f4
// address: 0x11f4f4
// body: available
// range: 0x11f4f4-0x11f57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f560 to 0x149868 FUN_00149868 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011f4f4(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  
  uVar4 = FUN_0011f394();
  if ((int)uVar4 != 0) {
    lVar5 = *(long *)(param_1 + 0xb0);
    if (*(code **)(lVar5 + 0x210) == (code *)0x0) {
      FUN_0011f3d0(param_1);
    }
    else {
      uVar2 = (**(code **)(lVar5 + 0x210))(param_1,*(undefined4 *)(lVar5 + 0x208));
      *(undefined4 *)(lVar5 + 0x208) = uVar2;
    }
    iVar3 = FUN_0011f454(param_1);
    if (-1 < iVar3) {
      uVar1 = *(int *)(*(long *)(param_1 + 0xb0) + 0x1e8) + 1;
      if (2 < uVar1) {
        uVar1 = 1;
      }
      *(uint *)(*(long *)(param_1 + 0xb0) + 0x1e8) = uVar1;
      FUN_0011f214(param_1);
      uVar4 = FUN_00149868(param_1);
      return uVar4;
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

