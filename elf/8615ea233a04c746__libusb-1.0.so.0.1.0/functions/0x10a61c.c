// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010a61c
// address: 0x10a61c
// body: available
// range: 0x10a61c-0x10a757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0010a61c(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar4 = (long *)FUN_0010a4d8();
  lVar8 = *(long *)(param_1 + 0x78);
  param_3 = param_3 + -1;
  uVar3 = 0;
  for (lVar7 = 0; iVar1 = param_3 - (int)lVar7, param_2 <= iVar1; lVar7 = lVar7 + 1) {
    if (*(char *)(param_1 + 0x82) == '\x01') {
      lVar6 = *(long *)(*plVar4 + (param_3 - lVar7) * 8);
    }
    else {
      lVar6 = *plVar4 + (param_3 - lVar7) * 0x38;
    }
    iVar2 = ioctl(*(int *)(lVar8 + 0x58),0x550b,lVar6);
    if (iVar2 != 0) {
      piVar5 = __errno_location();
      if (*piVar5 == 0x16) {
        FUN_0010480c(0,4,"discard_urbs","URB not found --> assuming ready to be reaped");
        if (iVar1 == param_3) {
          uVar3 = 0xfffffffb;
        }
      }
      else if (*piVar5 == 0x13) {
        uVar3 = 0xfffffffc;
        FUN_0010480c(0,4,"discard_urbs","Device not found for URB --> assuming ready to be reaped");
      }
      else {
        uVar3 = 0xffffff9d;
        FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x78) + 0x48) + 0x38),2,
                     "discard_urbs","unrecognised discard errno %d");
      }
    }
  }
  return uVar3;
}

