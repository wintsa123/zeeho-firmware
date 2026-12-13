// 功能：功能未能确认；可见调用方 QImage::convertToFormat。
// rea decompile_all
// name: FUN_00237eb0
// address: 0x237eb0
// body: available
// range: 0x237eb0-0x237f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00237eb0(undefined8 param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar2 = *(int *)(*param_2 + 4);
  iVar11 = 0x7fffffff;
  iVar10 = 0;
  for (iVar9 = 0; iVar9 < iVar2; iVar9 = iVar9 + 1) {
    puVar8 = (uint *)FUN_0023e488(param_2,iVar9);
    uVar3 = *puVar8;
    iVar5 = ((uint)((ulong)param_1 >> 0x10) & 0xff) - (uVar3 >> 0x10 & 0xff);
    iVar1 = -iVar5;
    if (-1 < iVar5) {
      iVar1 = iVar5;
    }
    iVar6 = ((uint)((ulong)param_1 >> 8) & 0xff) - (uVar3 >> 8 & 0xff);
    iVar5 = -iVar6;
    if (-1 < iVar6) {
      iVar5 = iVar6;
    }
    iVar4 = ((uint)param_1 & 0xff) - (uVar3 & 0xff);
    iVar6 = -iVar4;
    if (-1 < iVar4) {
      iVar6 = iVar4;
    }
    iVar7 = ((uint)((ulong)param_1 >> 0x18) & 0xff) - (uVar3 >> 0x18);
    iVar4 = -iVar7;
    if (-1 < iVar7) {
      iVar4 = iVar7;
    }
    iVar4 = iVar1 + iVar5 + iVar6 + iVar4;
    if (iVar4 < iVar11) {
      iVar11 = iVar4;
      iVar10 = iVar9;
    }
  }
  return iVar10;
}

