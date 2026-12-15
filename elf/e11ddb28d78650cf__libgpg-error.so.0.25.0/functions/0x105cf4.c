// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_00105cf4
// address: 0x105cf4
// body: available
// range: 0x105cf4-0x105dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105cf4(long param_1)

{
  int *piVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  
  pcVar4 = *(code **)(*(long *)(param_1 + 0x48) + 0x2078);
  if (pcVar4 == (code *)0x0) {
    piVar1 = __errno_location();
    *piVar1 = 0x5f;
LAB_00105d1c:
    piVar1 = __errno_location();
    if (*piVar1 != 0xb) {
      lVar2 = *(long *)(param_1 + 0x48);
      if (*piVar1 == 0x20) {
        *(byte *)(lVar2 + 0x20b8) = *(byte *)(lVar2 + 0x20b8) | 4;
      }
      *(byte *)(lVar2 + 0x20b8) = *(byte *)(lVar2 + 0x20b8) | 1;
    }
    uVar3 = 0xffffffff;
  }
  else {
    if (*(long *)(param_1 + 0x10) != 0) {
      lVar2 = (*pcVar4)(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x2050),
                        *(undefined8 *)(param_1 + 8));
      if (lVar2 == -1) goto LAB_00105d1c;
      if (lVar2 != 0) {
        uVar3 = 0;
        goto LAB_00105d84;
      }
    }
    *(byte *)(*(long *)(param_1 + 0x48) + 0x20b8) =
         *(byte *)(*(long *)(param_1 + 0x48) + 0x20b8) | 2;
    uVar3 = 0;
  }
  lVar2 = 0;
LAB_00105d84:
  *(long *)(*(long *)(param_1 + 0x48) + 0x2070) =
       *(long *)(*(long *)(param_1 + 0x48) + 0x2070) + *(long *)(param_1 + 0x18);
  *(long *)(param_1 + 0x18) = lVar2;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return uVar3;
}

