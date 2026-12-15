// 功能：功能未能确认；可见对 wait、kill 的调用。
// rea decompile_all
// name: FUN_00478f2c
// address: 0x478f2c
// body: available
// range: 0x478f2c-0x478fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00478f2c(byte param_1)

{
  __pid_t __pid;
  __pid_t _Var1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  
  for (plVar4 = (long *)DAT_004be068; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    if ((*(byte *)((long)plVar4 + 0xc) & param_1) != 0) {
      if ((*(byte *)((long)plVar4 + 0xc) & 0x67) != 0) {
        __pid = FUN_00478e24(plVar4);
        if (((*(byte *)((long)plVar4 + 0xc) & 99) != 0) && (0 < __pid)) {
          do {
            _Var1 = wait((void *)0x0);
            FUN_004788c8(_Var1);
            iVar2 = kill(__pid,0);
          } while (iVar2 == 0);
        }
      }
      if (((*(byte *)((long)plVar4 + 0xc) & 0x18) != 0) && (*(int *)(plVar4 + 1) == 0)) {
        uVar3 = FUN_00478e24(plVar4);
        *(undefined4 *)(plVar4 + 1) = uVar3;
      }
    }
  }
  return;
}

