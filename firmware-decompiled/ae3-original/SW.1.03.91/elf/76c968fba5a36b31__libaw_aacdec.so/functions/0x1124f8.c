// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: Ratio_PowInv
// address: 0x1124f8
// body: available
// range: 0x1124f8-0x1125bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int Ratio_PowInv(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = 0;
  if (((param_1 - 1U < 0x40 && param_2 - 1U < 0x40) && (iVar2 = 0, param_3 - 1U < 0x40)) &&
     (iVar2 = 0, param_2 <= param_1)) {
    iVar4 = 0x20000000;
    iVar1 = 0;
    if (param_3 != 0) {
      iVar1 = ((int)((ulong)((long)*(int *)(raac_log2_Tab + (long)param_1 * 4) * 0x58b90bfc) >> 0x20
                    ) * 2 +
              (int)((ulong)((long)*(int *)(raac_log2_Tab + (long)param_2 * 4) * 0x58b90bfc) >> 0x20)
              * -2) / param_3;
    }
    iVar3 = iVar1 >> 4;
    iVar2 = iVar3 + 0x1000000;
    piVar5 = &DAT_0011b748;
    while( true ) {
      iVar3 = (int)((ulong)((long)((int)((ulong)((long)iVar4 * (long)iVar3) >> 0x20) << 2) *
                           (long)iVar1) >> 0x20) * 0x10;
      iVar2 = iVar2 + iVar3;
      if (piVar5 == (int *)&UNK_0011b754) break;
      iVar4 = *piVar5;
      piVar5 = piVar5 + 1;
    }
  }
  return iVar2;
}

