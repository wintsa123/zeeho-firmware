// 功能：功能未能确认；可见对 _nc_screen_of、_nc_makenew_sp 的调用。
// rea decompile_all
// name: derwin
// address: 0x11be50
// body: available
// range: 0x11be50-0x11bf6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long derwin(long param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  
  uVar3 = _nc_screen_of();
  if (((((param_4 >= 0 && (int)param_5 < 0) == param_4 < 0) &&
       ((param_1 != 0 && param_2 < 0) == (param_1 == 0))) && (-1 < param_3)) &&
     ((iVar1 = *(short *)(param_1 + 4) + 1, param_4 + param_2 <= iVar1 &&
      (iVar2 = *(short *)(param_1 + 6) + 1, (int)(param_5 + param_3) <= iVar2)))) {
    if (param_2 == 0) {
      param_2 = iVar1 - param_4;
    }
    if (param_3 == 0) {
      param_3 = iVar2 - param_5;
    }
    uVar6 = 0x11;
    if ((*(ushort *)(param_1 + 0xc) & 0x10) == 0) {
      uVar6 = 1;
    }
    lVar4 = _nc_makenew_sp(uVar3,param_2,param_3,*(short *)(param_1 + 8) + param_4,
                           (int)*(short *)(param_1 + 10) + param_5,uVar6);
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      uVar6 = *(undefined4 *)(param_1 + 0x14);
      *(uint *)(lVar4 + 0x34) = param_5;
      *(int *)(lVar4 + 0x38) = param_4;
      *(undefined4 *)(lVar4 + 0x14) = uVar6;
      for (lVar5 = 0; (int)lVar5 < param_2; lVar5 = lVar5 + 1) {
        *(ulong *)(*(long *)(lVar4 + 0x28) + lVar5 * 0x10) =
             *(long *)(*(long *)(param_1 + 0x28) + (param_4 + lVar5) * 0x10) +
             (-(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2);
      }
      *(long *)(lVar4 + 0x40) = param_1;
      return lVar4;
    }
  }
  return 0;
}

