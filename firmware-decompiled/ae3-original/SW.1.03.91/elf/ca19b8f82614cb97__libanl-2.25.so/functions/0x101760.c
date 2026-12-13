// 功能：功能未能确认；可见对 CallSupervisor、__libc_fatal 的调用。
// rea decompile_all
// name: FUN_00101760
// address: 0x101760
// body: available
// range: 0x101760-0x10181b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c33d27703ae1f6ae2a6b59397861cb53f5ba755acdc5bc847363def5e90027b5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101760(long param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
joined_r0x00101770:
  do {
    puVar4 = puVar1;
    if (puVar4 == (undefined8 *)0x0) {
      return;
    }
    lVar5 = puVar4[2];
    puVar1 = (undefined8 *)*puVar4;
    piVar2 = (int *)puVar4[1];
    if (lVar5 != 0) goto LAB_0010177c;
  } while ((((*piVar2 == 0) || (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 != 0)) ||
           (CallSupervisor(0), piVar2 < (int *)0xfffffffffffff001)) ||
          (((int)piVar2 == -0x16 || ((int)piVar2 == -0xe))));
  lVar5 = __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x81,1,0);
  goto LAB_001017f4;
LAB_0010177c:
  iVar3 = *piVar2;
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
LAB_001017f4:
    FUN_00101670(lVar5,*(undefined4 *)(puVar4 + 3));
    free((void *)puVar4[1]);
  }
  goto joined_r0x00101770;
}

