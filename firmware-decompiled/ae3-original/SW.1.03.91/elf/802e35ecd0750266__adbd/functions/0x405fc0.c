// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: FUN_00405fc0
// address: 0x405fc0
// body: available
// range: 0x405fc0-0x4060df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4060c0 to 0x405790 FUN_00405790 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4060dc to 0x405790 FUN_00405790 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405fc0(int param_1)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  ulong extraout_x14;
  int local_8;
  int local_4;
  
  if ((param_1 < 0) || (DAT_0042a8d8 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00405790("fdevent_subproc_event_func","fd %d out of range for fd_table \n",param_1);
  }
  lVar3 = *(long *)(DAT_0042a8d0 + (long)param_1 * 8);
  FUN_00405eb0(lVar3,*(byte *)(lVar3 + 0x18) | 1);
  if ((extraout_x14 & 1) != 0) {
    iVar2 = FUN_00408810(param_1,&local_8,4);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00405790("fdevent_subproc_event_func","Failed to read the subproc\'s fd from fd=%d\n",
                   param_1);
    }
    if ((((-1 < local_8) && (local_8 < DAT_0042a8d8)) &&
        (lVar3 = *(long *)(DAT_0042a8d0 + (long)local_8 * 8), lVar3 != 0)) &&
       (local_8 == *(int *)(lVar3 + 0x10))) {
      *(undefined4 *)(lVar3 + 0x14) = 1;
      local_4 = 0;
      ioctl(local_8,0x541b);
      if (local_4 == 0) {
        uVar1 = *(ushort *)(lVar3 + 0x1a) | 1;
        *(ushort *)(lVar3 + 0x1a) = uVar1;
        if ((*(ushort *)(lVar3 + 0x18) >> 9 & 1) == 0) {
          *(ushort *)(lVar3 + 0x18) = *(ushort *)(lVar3 + 0x18) & 0xfdff;
          *(undefined2 *)(lVar3 + 0x1a) = 0;
          (**(code **)(lVar3 + 0x20))
                    (*(undefined4 *)(lVar3 + 0x10),uVar1,*(undefined8 *)(lVar3 + 0x28));
        }
      }
    }
  }
  return;
}

