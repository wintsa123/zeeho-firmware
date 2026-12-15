// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: sd_is_special
// address: 0x4365cc
// body: available
// range: 0x4365cc-0x4366c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint sd_is_special(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  long local_100;
  long local_f8;
  uint local_f0;
  long local_e0;
  long local_80;
  long local_78;
  uint local_70;
  long local_60;
  
  if ((int)param_1 < 0) {
    return 0xffffffea;
  }
  iVar2 = FUN_00457628(param_1,&local_100);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    return -*piVar3;
  }
  if ((local_f0 & 0xf000) != 0x8000 && (local_f0 & 0xf000) != 0x2000) {
    return 0;
  }
  if (param_2 == 0) {
    return 1;
  }
  iVar2 = FUN_00457618(param_2,&local_80);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    uVar1 = 0;
    if (iVar2 != 2 && iVar2 != 0x14) {
      uVar1 = -iVar2;
    }
    return uVar1;
  }
  if ((local_f0 & 0xf000) == 0x8000) {
    if ((local_70 & 0xf000) != 0x8000) {
      return 0;
    }
    if (local_80 != local_100) {
      return 0;
    }
  }
  else {
    if ((local_f0 & 0xf000) != 0x2000) {
      return 0;
    }
    if ((local_70 & 0xf000) != 0x2000) {
      return 0;
    }
    local_f8 = local_e0;
    local_78 = local_60;
  }
  return (uint)(local_78 == local_f8);
}

