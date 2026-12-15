// 功能：功能未能确认；可见调用方 QMF_Analysis。
// rea decompile_all
// name: FUN_00112678
// address: 0x112678
// body: available
// range: 0x112678-0x1126ab inclusive
// range: 0x1126b0-0x11272f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112678(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  
  iVar8 = 0x3ff4e5e0;
  iVar5 = 0x424ff28f;
  iVar7 = 0xc90e90;
  iVar6 = 0x40c7d2bd;
  piVar4 = param_1;
  piVar10 = param_1 + 0x3f;
  piVar11 = (int *)&UNK_0011b758;
  while( true ) {
    iVar2 = piVar4[1];
    iVar1 = piVar10[-1];
    iVar3 = *piVar10;
    iVar9 = (int)((ulong)((long)iVar7 * (long)(*piVar4 + iVar3)) >> 0x20);
    *piVar4 = iVar9 + (int)((ulong)((long)(iVar6 + iVar7 * -2) * (long)*piVar4) >> 0x20);
    iVar7 = (int)((ulong)((long)iVar8 * (long)(iVar2 + iVar1)) >> 0x20);
    piVar4[1] = (int)((ulong)((long)iVar6 * (long)iVar3) >> 0x20) - iVar9;
    *piVar10 = (int)((ulong)((long)iVar5 * (long)iVar2) >> 0x20) - iVar7;
    piVar10[-1] = iVar7 + (int)((ulong)((long)iVar1 * (long)(iVar5 + iVar8 * -2)) >> 0x20);
    if (piVar10 + -2 == param_1 + 0x1f) break;
    iVar6 = piVar11[4];
    iVar7 = piVar11[5];
    iVar5 = piVar11[6];
    iVar8 = piVar11[7];
    piVar4 = piVar4 + 2;
    piVar10 = piVar10 + -2;
    piVar11 = piVar11 + 4;
  }
  return;
}

