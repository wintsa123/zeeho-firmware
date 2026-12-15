// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00177a38
// address: 0x177a38
// body: available
// range: 0x177a38-0x177a73 inclusive
// range: 0x177a78-0x177ab3 inclusive
// range: 0x177ab8-0x177b0b inclusive
// range: 0x177b10-0x177b23 inclusive
// range: 0x177b28-0x177b63 inclusive
// range: 0x177b68-0x177b77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00177a38(long param_1,undefined4 param_2)

{
  code *pcVar1;
  
  _mcount();
  switch(param_2) {
  case 0:
    if (*(int *)(param_1 + 400) == 10) {
      FUN_00177848(param_1 + 0x10);
      *(undefined4 *)(param_1 + 400) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 400) = 0;
    return;
  case 1:
    if (*(int *)(param_1 + 400) != 10) {
      *(undefined4 *)(param_1 + 400) = 1;
      return;
    }
    break;
  case 2:
  case 3:
  case 4:
    if (*(int *)(param_1 + 400) != 5 && *(int *)(param_1 + 400) != 10) {
      *(undefined4 *)(param_1 + 400) = param_2;
    }
    break;
  default:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x177a60);
    (*pcVar1)();
  case 6:
    if (*(int *)(param_1 + 400) != 4) {
      if (*(int *)(param_1 + 400) == 10) {
        return;
      }
      *(undefined4 *)(param_1 + 400) = 0;
      return;
    }
LAB_00177b30:
    *(undefined4 *)(param_1 + 400) = 0;
    FUN_00177848(param_1 + 0x10);
    return;
  case 7:
    if (*(int *)(param_1 + 400) == 10) {
      return;
    }
    *(undefined4 *)(param_1 + 400) = 0;
    return;
  case 8:
    if (*(int *)(param_1 + 400) == 0) goto LAB_00177b30;
    break;
  case 9:
    if (*(int *)(param_1 + 400) == 0) goto LAB_00177b30;
    if (*(int *)(param_1 + 400) != 10) {
      *(undefined4 *)(param_1 + 400) = 4;
    }
    break;
  case 10:
    if (*(int *)(param_1 + 400) != 10) {
      *(undefined4 *)(param_1 + 400) = 10;
    }
  }
  return;
}

