// 功能：功能未能确认；可见对 pthread_mutex_init 的调用。
// rea decompile_all
// name: MemoryPool_Init
// address: 0x2b5738
// body: available
// range: 0x2b5738-0x2b581b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * MemoryPool_Init(ulong param_1,ulong param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  long *plVar3;
  long lVar4;
  
  if ((param_2 <= param_1) && (piVar2 = malloc(0x60), piVar2 != (int *)0x0)) {
    *piVar2 = 0;
    if (param_2 < param_1) {
      piVar2[1] = 1;
    }
    piVar2[2] = param_3;
    *(ulong *)(piVar2 + 4) = param_2;
    *(ulong *)(piVar2 + 6) = param_2;
    *(ulong *)(piVar2 + 8) = param_1;
    pthread_mutex_init((pthread_mutex_t *)(piVar2 + 0xc),(pthread_mutexattr_t *)0x0);
    lVar4 = *(long *)(piVar2 + 4);
    plVar3 = malloc(lVar4 + 0x40);
    if (plVar3 != (long *)0x0) {
      *(undefined4 *)(plVar3 + 0xb) = 1;
      iVar1 = *piVar2;
      *plVar3 = (long)(plVar3 + 8);
      plVar3[2] = lVar4;
      plVar3[3] = 0;
      plVar3[4] = 0;
      plVar3[5] = (long)(plVar3 + 8);
      plVar3[6] = 0;
      plVar3[7] = 0;
      plVar3[8] = lVar4;
      plVar3[9] = 0;
      plVar3[10] = 0;
      *(int *)(plVar3 + 1) = iVar1;
      *piVar2 = iVar1 + 1;
      *(long **)(piVar2 + 10) = plVar3;
      return piVar2;
    }
  }
  return (int *)0x0;
}

