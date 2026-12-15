// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: FUN_00405cfc
// address: 0x405cfc
// body: available
// range: 0x405cfc-0x405cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00405cfc(long *param_1)

{
  uint __fd;
  ushort uVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  
  uVar1 = *(ushort *)(param_1 + 3);
  plVar3 = param_1;
  if ((uVar1 >> 9 & 1) != 0) {
    plVar3 = (long *)param_1[1];
    *plVar3 = *param_1;
    *(long **)(*param_1 + 8) = plVar3;
    *param_1 = 0;
    param_1[1] = 0;
  }
  if ((uVar1 >> 8 & 1) != 0) {
    __fd = *(uint *)(param_1 + 2);
    plVar3 = (long *)(ulong)__fd;
    uVar2 = __fd + 0x3f;
    if (-1 < (int)__fd) {
      uVar2 = __fd;
    }
    iVar4 = (int)uVar2 >> 6;
    uVar2 = __fd & 0x3f;
    if (-1 < (int)-__fd) {
      uVar2 = -(-__fd & 0x3f);
    }
    uVar6 = ~(1L << ((ulong)uVar2 & 0x3f));
    (&DAT_0042a748)[iVar4] = (&DAT_0042a748)[iVar4] & uVar6;
    (&DAT_0042a7c8)[iVar4] = (&DAT_0042a7c8)[iVar4] & uVar6;
    (&DAT_0042a848)[iVar4] = (&DAT_0042a848)[iVar4] & uVar6;
    iVar4 = 1;
    if (0 < DAT_0042a8c8) {
      lVar5 = 0;
      iVar4 = 0;
      do {
        if (*(long *)(DAT_0042a8d0 + lVar5 * 8) != 0) {
          iVar4 = (int)lVar5;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != (ulong)(DAT_0042a8c8 - 1) + 1);
      iVar4 = iVar4 + 1;
    }
    DAT_0042a8c8 = iVar4;
    if (((int)__fd < 0) || (DAT_0042a8d8 <= (int)__fd)) {
                    /* WARNING: Subroutine does not return */
      FUN_00405790("fdevent_unregister","fd out of range (%d)\n",__fd);
    }
    if (param_1 != *(long **)(DAT_0042a8d0 + (long)(int)__fd * 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_00405790("fdevent_unregister","fd_table out of sync [%d]\n",__fd);
    }
    *(undefined8 *)(DAT_0042a8d0 + (long)(int)__fd * 8) = 0;
    if ((uVar1 >> 7 & 1) == 0) {
      uVar2 = close(__fd);
      *(undefined4 *)(param_1 + 3) = 0;
      return (long *)(ulong)uVar2;
    }
  }
  *(undefined4 *)(param_1 + 3) = 0;
  return plVar3;
}

