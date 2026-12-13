// 功能：功能未能确认；可见对 blkid_probe_reset_buffers、getpid 的调用。
// rea decompile_all
// name: blkid_probe_step_back
// address: 0x110020
// body: available
// range: 0x110020-0x11015b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 blkid_probe_step_back(long param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  plVar4 = *(long **)(param_1 + 0xd8);
  if (plVar4 == (long *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    if ((*(uint *)(param_1 + 0x30) >> 5 & 1) == 0) {
      blkid_probe_reset_buffers();
    }
    if ((-1 < *(int *)((long)plVar4 + 0x14)) &&
       (*(int *)((long)plVar4 + 0x14) = *(int *)((long)plVar4 + 0x14) + -1, pFVar1 = _stderr,
       (DAT_00150b0c >> 8 & 1) != 0)) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_0010ecc8("step back: moving %s chain index to %d",*(undefined8 *)(*plVar4 + 8),
                   *(undefined4 *)((long)plVar4 + 0x14));
    }
    pFVar1 = _stderr;
    if (*(int *)((long)plVar4 + 0x14) == -1) {
      lVar5 = *(long *)*plVar4 + -1;
      if (*(long *)*plVar4 == 0) {
        lVar5 = 0;
      }
      if ((DAT_00150b0c >> 8 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_0010ecc8("step back: moving to previous chain");
      }
      if (lVar5 == 0) {
        *(undefined8 *)(param_1 + 0xd8) = 0;
      }
      else {
        *(long *)(param_1 + 0xd8) = param_1 + lVar5 * 0x28 + 0x60;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

