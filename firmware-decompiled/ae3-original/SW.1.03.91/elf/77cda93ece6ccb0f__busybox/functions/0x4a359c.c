// 功能：功能未能确认；函数体调用了 FUN_00437fd0、FUN_00419e68。
// rea decompile_all
// name: FUN_004a359c
// address: 0x4a359c
// body: available
// range: 0x4a359c-0x4a359f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004a35d0) */
/* WARNING: Removing unreachable block (ram,0x004a367c) */

int * FUN_004a359c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return (int *)0x0;
  }
  piVar1 = DAT_005292a8;
  if (DAT_005292a8 != (int *)0x0) {
    if (param_1 == *(int **)(DAT_005292a8 + 6)) {
      piVar1 = (int *)&DAT_005292a8;
      piVar2 = DAT_005292a8;
LAB_004a366c:
      *(undefined8 *)piVar1 = *(undefined8 *)(piVar2 + 10);
      return piVar2;
    }
    while (piVar2 = *(int **)(piVar1 + 10), piVar2 != (int *)0x0) {
      if (param_1 == *(int **)(piVar2 + 6)) {
        piVar1 = piVar1 + 10;
        goto LAB_004a366c;
      }
      piVar1 = piVar2;
    }
  }
  if (DAT_005292b0 != (int *)0x0) {
    piVar2 = (int *)&DAT_005292b0;
    piVar3 = DAT_005292b0;
    do {
      if ((*(byte *)(piVar3 + 8) & 1) == 0) {
        piVar1 = *(int **)(piVar3 + 6);
        if (param_1 == piVar1) {
          *(undefined8 *)piVar2 = *(undefined8 *)(piVar3 + 10);
          return piVar3;
        }
      }
      else {
        piVar1 = (int *)**(undefined8 **)(piVar3 + 6);
        if (param_1 == piVar1) {
          *(undefined8 *)piVar2 = *(undefined8 *)(piVar3 + 10);
          FUN_00437fd0(*(undefined8 *)(piVar3 + 6));
          return piVar3;
        }
      }
      piVar2 = piVar3 + 10;
      piVar3 = *(int **)(piVar3 + 10);
    } while (piVar3 != (int *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00419e68(piVar1);
}

