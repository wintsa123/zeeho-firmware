// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00135354
// address: 0x135354
// body: available
// range: 0x135354-0x135423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00135354(void *param_1,ulong param_2,size_t *param_3)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  size_t *psVar4;
  size_t __n;
  
  uVar3 = 0;
  psVar4 = &DAT_00160680;
  do {
    if ((void *)psVar4[-1] == (void *)0x0) {
      return 0;
    }
    __n = *psVar4;
    if ((__n <= param_2) && (iVar2 = memcmp(param_1,(void *)psVar4[-1],__n), iVar2 == 0)) {
      if (param_3 != (size_t *)0x0) {
        *param_3 = __n;
      }
      if (__n == param_2) {
LAB_001353c8:
        return (&DAT_00160688)[uVar3 * 6];
      }
      cVar1 = *(char *)((long)param_1 + __n);
      iVar2 = FUN_0013d1a0(cVar1);
      if (((iVar2 == 0) && (iVar2 = FUN_0013d0b4(cVar1), iVar2 == 0)) &&
         (cVar1 != '-' && cVar1 != '_')) goto LAB_001353c8;
    }
    uVar3 = (ulong)((int)uVar3 + 1);
    psVar4 = psVar4 + 3;
  } while( true );
}

