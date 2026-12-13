// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004181c4
// address: 0x4181c4
// body: available
// range: 0x4181c4-0x418273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004181c4(long param_1,void *param_2,ulong param_3,int param_4)

{
  int iVar1;
  long *plVar2;
  ulong __n;
  
  plVar2 = *(long **)(*(long *)(param_1 + 0x10) + 0x70);
  do {
    if (plVar2 == (long *)0x0) {
      return 0;
    }
    if ((param_4 == 0) && (plVar2[1] == 0)) {
      return (long)plVar2;
    }
    if (*(uint *)(plVar2 + 0xf) == (uint)(param_4 != 0)) {
      __n = plVar2[2];
      if ((*(byte *)(plVar2 + 0x10) & 1) != 0) {
        if (param_3 < __n) goto LAB_0041826c;
        iVar1 = memcmp((void *)plVar2[1],param_2,__n);
        if (iVar1 == 0) {
          return (long)plVar2;
        }
      }
      if ((param_3 == __n) && (iVar1 = memcmp((void *)plVar2[1],param_2,param_3), iVar1 == 0)) {
        return (long)plVar2;
      }
    }
LAB_0041826c:
    plVar2 = (long *)*plVar2;
  } while( true );
}

