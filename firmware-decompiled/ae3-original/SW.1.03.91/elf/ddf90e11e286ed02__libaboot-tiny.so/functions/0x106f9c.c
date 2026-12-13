// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_00106f9c
// address: 0x106f9c
// body: available
// range: 0x106f9c-0x10716f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00106f9c(long param_1,int param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  long local_10;
  undefined4 local_8;
  int local_4;
  
  plVar2 = (long *)FUN_001240f8(param_1);
  piVar3 = (int *)FUN_00123f64(*(long *)(param_1 + 0x80));
  local_8 = 0;
  local_4 = param_3;
  while (local_4 = local_4 + -1, param_2 <= local_4) {
    if (*(char *)(param_1 + 0x8a) == '\x01') {
      local_10 = *(long *)(*plVar2 + (long)local_4 * 8);
    }
    else {
      local_10 = *plVar2 + (long)local_4 * 0x38;
    }
    iVar1 = ioctl(*piVar3,0x550b,local_10);
    if (iVar1 != 0) {
      piVar4 = __errno_location();
      if (*piVar4 == 0x16) {
        FUN_00124b84(0,4,"discard_urbs","URB not found --> assuming ready to be reaped");
        if (param_3 + -1 == local_4) {
          local_8 = 0xfffffffb;
        }
      }
      else {
        piVar4 = __errno_location();
        if (*piVar4 == 0x13) {
          FUN_00124b84(0,4,"discard_urbs","Device not found for URB --> assuming ready to be reaped"
                      );
          local_8 = 0xfffffffc;
        }
        else {
          uVar5 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x48) + 0x38);
          piVar4 = __errno_location();
          FUN_00124b84(uVar5,2,"discard_urbs","unrecognised discard errno %d",*piVar4);
          local_8 = 0xffffff9d;
        }
      }
    }
  }
  return local_8;
}

