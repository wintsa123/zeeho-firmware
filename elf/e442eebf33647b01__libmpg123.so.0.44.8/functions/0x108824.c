// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: mpg123_fmt_all
// address: 0x108824
// body: available
// range: 0x108824-0x1088ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mpg123_fmt_all(int *param_1)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  int *piVar6;
  
  if (param_1 == (int *)0x0) {
    return 0x19;
  }
  if ((((uint)*(undefined8 *)(param_1 + 2) >> 5 & 1) == 0) && (2 < *param_1)) {
    fputs("Note: Enabling all formats.\n",_stderr);
  }
  piVar6 = param_1 + 0x1e;
  do {
    piVar1 = piVar6 + -0x1e;
    do {
      piVar2 = piVar1;
      lVar3 = 0;
      do {
        lVar4 = 0;
        do {
          if ((&DAT_0011d838)[lVar3] == (&DAT_0011d868)[lVar4]) {
            uVar5 = 1;
            goto LAB_001088a0;
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 != 0xb);
        uVar5 = 0;
LAB_001088a0:
        lVar4 = lVar3 + 1;
        *(undefined1 *)((long)piVar2 + lVar3 + 0x38) = uVar5;
        lVar3 = lVar4;
      } while (lVar4 != 0xc);
      piVar1 = piVar2 + 3;
    } while (piVar2 + 3 != piVar6);
    piVar6 = piVar2 + 0x21;
    if (piVar6 == param_1 + 0x5a) {
      return 0;
    }
  } while( true );
}

