// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0040fa88
// address: 0x40fa88
// body: available
// range: 0x40fa88-0x40fb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0040fa88(byte *param_1,byte *param_2,long *param_3,int param_4)

{
  byte bVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  *param_3 = 0;
  if (param_1 == param_2) {
LAB_0040fb68:
    auVar10._8_8_ = 0x16;
    auVar10._0_8_ = param_1;
    return auVar10;
  }
  bVar1 = *param_1;
  bVar3 = false;
  pbVar6 = param_1;
  if (bVar1 == 0x2d) {
    pbVar6 = param_1 + 1;
    if (param_2 == pbVar6) goto LAB_0040fb68;
    bVar1 = param_1[1];
    bVar3 = true;
  }
  lVar7 = 0;
  uVar8 = (ulong)param_4;
  while( true ) {
    uVar5 = (uint)bVar1;
    uVar4 = uVar5 - 0x30;
    if (9 < (uVar4 & 0xff)) break;
LAB_0040fabc:
    if (param_4 <= (int)uVar4) goto LAB_0040fb20;
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = (0x7fffffffffffffffU - (long)(int)uVar4) / uVar8;
    }
    if ((long)uVar2 < lVar7) {
      auVar11._8_8_ = 0x22;
      auVar11._0_8_ = pbVar6;
      return auVar11;
    }
    pbVar6 = pbVar6 + 1;
    lVar7 = (long)(int)uVar4 + uVar8 * lVar7;
    if (param_2 == pbVar6) goto LAB_0040fb2c;
    bVar1 = *pbVar6;
  }
  uVar4 = uVar5 - 0x37;
  if ((uVar5 - 0x61 & 0xff) < 0x1a) {
    uVar4 = uVar5 - 0x57;
    goto LAB_0040fabc;
  }
  if ((uVar5 - 0x41 & 0xff) < 0x1a) goto LAB_0040fabc;
LAB_0040fb20:
  if (param_1 == pbVar6) goto LAB_0040fb68;
  param_2 = pbVar6;
LAB_0040fb2c:
  if (bVar3) {
    if (param_2 == param_1 + 1) goto LAB_0040fb68;
    lVar7 = -lVar7;
  }
  *param_3 = lVar7;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_2;
  return auVar9;
}

