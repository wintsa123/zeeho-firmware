// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_00113878
// address: 0x113878
// body: available
// range: 0x113878-0x113a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00113878(long param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte local_5;
  undefined4 local_4;
  
  piVar2 = (int *)FUN_00123f64(param_1);
  iVar1 = *piVar2;
  local_4 = 0;
  for (local_5 = 0; local_5 < 0x20; local_5 = local_5 + 1) {
    if ((*(ulong *)(param_1 + 0x30) >> ((ulong)local_5 & 0x3f) & 1) != 0) {
      FUN_001179b4(param_1,local_5);
    }
  }
  FUN_00124dfc(param_1);
  iVar1 = ioctl(iVar1,0x5514,0);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 == 0x13) {
      local_4 = 0xfffffffb;
    }
    else {
      uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38);
      piVar2 = __errno_location();
      FUN_00124b84(uVar3,1,"op_reset_device","reset failed, errno=%d",*piVar2);
      local_4 = 0xffffff9d;
    }
  }
  else {
    for (local_5 = 0; local_5 < 0x20; local_5 = local_5 + 1) {
      if ((*(ulong *)(param_1 + 0x30) >> ((ulong)local_5 & 0x3f) & 1) != 0) {
        iVar1 = FUN_00106e34(param_1,local_5);
        if (iVar1 != 0) {
          uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38);
          uVar3 = FUN_0010cdb0(iVar1);
          FUN_00124b84(uVar4,2,"op_reset_device","failed to re-claim interface %u after reset: %s",
                       local_5,uVar3);
          *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) & ~(1L << ((ulong)local_5 & 0x3f))
          ;
          local_4 = 0xfffffffb;
        }
      }
    }
  }
  FUN_0012508c(param_1);
  return local_4;
}

