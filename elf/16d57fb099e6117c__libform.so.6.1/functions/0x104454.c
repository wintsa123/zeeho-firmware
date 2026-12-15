// 功能：设置 max_field。
// rea decompile_all
// name: set_max_field
// address: 0x104454
// body: available
// range: 0x104454-0x104517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 set_max_field(ushort *param_1,ulong param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)(param_2 >> 0x1f) & 1;
  if (param_1 == (ushort *)0x0) {
    uVar5 = 1;
  }
  iVar2 = (int)param_2;
  piVar3 = __errno_location();
  if (uVar5 != 0) {
LAB_00104480:
    *piVar3 = -2;
    return 0xfffffffe;
  }
  if (iVar2 != 0) {
    if ((int)(short)param_1[1] + *(int *)(param_1 + 0xc) == 1) {
      iVar4 = *(int *)(param_1 + 8);
    }
    else {
      iVar4 = *(int *)(param_1 + 6);
    }
    if (iVar2 < iVar4) goto LAB_00104480;
  }
  uVar1 = *param_1;
  *(int *)(param_1 + 10) = iVar2;
  *param_1 = uVar1 & 0xfff7;
  if ((*(uint *)(param_1 + 0x18) >> 9 & 1) == 0) {
    if (iVar2 != 0) {
      if ((int)(short)param_1[1] + *(int *)(param_1 + 0xc) == 1) {
        iVar4 = *(int *)(param_1 + 8);
      }
      else {
        iVar4 = *(int *)(param_1 + 6);
      }
      if (iVar2 <= iVar4) goto LAB_001044fc;
    }
    *param_1 = uVar1 & 0xfff7 | 8;
  }
LAB_001044fc:
  *piVar3 = 0;
  return 0;
}

