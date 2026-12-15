// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_0045c054
// address: 0x45c054
// body: available
// range: 0x45c054-0x45c103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0045c054(long param_1,long *param_2)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  long lVar4;
  long local_8;
  
  piVar2 = (int *)FUN_0045df70(&local_8);
  if (piVar2 != (int *)0x0) {
    *param_2 = 0;
    pvVar3 = malloc(local_8 << 3);
    if (pvVar3 != (void *)0x0) {
      do {
        if (*piVar2 == 0) {
          uVar1 = piVar2[1];
          if ((0x2b < uVar1) ||
             (((0x80002200000U >> ((ulong)uVar1 & 0x3f) & 1) == 0 &&
              (((uVar1 != 0xd || (param_1 == 0)) || (*(long *)(param_1 + 0xa8) != 0)))))) {
            lVar4 = *param_2 * 8;
            *param_2 = *param_2 + 1;
            *(undefined4 *)((long)pvVar3 + lVar4) = 0;
            *(uint *)((long)pvVar3 + lVar4 + 4) = uVar1;
          }
        }
        piVar2 = *(int **)(piVar2 + 0x1e);
      } while (piVar2 != (int *)0x0);
      return pvVar3;
    }
  }
  return (void *)0x0;
}

