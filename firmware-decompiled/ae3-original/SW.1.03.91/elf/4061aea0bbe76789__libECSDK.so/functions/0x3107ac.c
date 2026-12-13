// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_003107ac
// address: 0x3107ac
// body: available
// range: 0x3107ac-0x3107af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003107ac(long *param_1,long *param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  if (((*(uint *)(param_2 + 0xc) & 0x30) == 0) && ((int)param_3 != 0)) {
    lVar3 = (param_3 & 0xffff) * 0x20;
    lVar9 = *(long *)(*(long *)param_2[0xf] + (long)((int)param_3 >> 0x10) * 8);
    lVar1 = lVar9 + lVar3;
    uVar4 = *(uint *)(lVar1 + 8) & 0x3fffff;
    uVar2 = *(int *)(lVar1 + 4) - uVar4;
    uVar7 = (uint)(*(ushort *)(lVar1 + 10) >> 6);
    if (uVar2 != uVar7) {
      uVar8 = (ulong)(int)(uVar2 - uVar7);
      uVar5 = (ulong)(int)(uVar4 + *(int *)(lVar9 + lVar3));
      if ((ulong)param_2[1] < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar5,param_2[1]);
      }
      *param_1 = (long)(param_1 + 2);
      if ((ulong)param_2[1] < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string");
      }
      uVar6 = param_2[1] - uVar5;
      if (uVar8 < uVar6) {
        uVar6 = uVar8;
      }
      FUN_0030b5f0(param_1,*param_2 + uVar5,*param_2 + uVar5 + uVar6);
      return param_1;
    }
  }
  *param_1 = (long)(param_1 + 2);
  FUN_0030b5f0(param_1,"");
  return param_1;
}

