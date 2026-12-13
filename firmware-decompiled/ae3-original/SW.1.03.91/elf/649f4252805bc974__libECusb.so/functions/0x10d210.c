// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010d210
// address: 0x10d210
// body: available
// range: 0x10d210-0x10d397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0010d210(int *param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_1 + 0x2a);
  iVar2 = *param_1;
  iVar3 = param_3 + -1;
  if (iVar3 < param_2) {
    return 0;
  }
  lVar8 = 0;
  uVar6 = 0;
  lVar1 = (ulong)((param_3 - param_2) - 1) + 1;
  do {
    while( true ) {
      if (*(char *)((long)param_1 + 0xb2) == '\x01') {
        lVar7 = *(long *)(*(long *)(param_1 + (long)iVar2 * 3 + 0x3a) + (iVar3 - lVar8) * 8);
      }
      else {
        lVar7 = *(long *)(param_1 + (long)iVar2 * 3 + 0x3a) + (iVar3 - lVar8) * 0x38;
      }
      iVar4 = ioctl(*(int *)(lVar9 + 0x54),0x550b,lVar7);
      if (iVar4 != 0) break;
LAB_0010d2d8:
      lVar8 = lVar8 + 1;
      if (lVar8 == lVar1) {
        return uVar6;
      }
    }
    piVar5 = __errno_location();
    if (*piVar5 == 0x16) {
      usbi_log(0,4,"discard_urbs","URB not found --> assuming ready to be reaped");
      if (iVar3 == iVar3 - (int)lVar8) {
        uVar6 = 0xfffffffb;
      }
      goto LAB_0010d2d8;
    }
    uVar6 = 0xffffff9d;
    if (*piVar5 != 0x13) {
      usbi_log(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x48) + 0x38),2,"discard_urbs",
               "unrecognised discard errno %d");
      goto LAB_0010d2d8;
    }
    lVar8 = lVar8 + 1;
    usbi_log(0,4,"discard_urbs","Device not found for URB --> assuming ready to be reaped");
    uVar6 = 0xfffffffc;
    if (lVar8 == lVar1) {
      return 0xfffffffc;
    }
  } while( true );
}

