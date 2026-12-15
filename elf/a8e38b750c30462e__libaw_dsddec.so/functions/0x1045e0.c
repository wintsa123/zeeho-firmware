// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: halfrate_filter
// address: 0x1045e0
// body: available
// range: 0x1045e0-0x1046a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void halfrate_filter(byte *param_1,long param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  long lVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  
  puVar9 = *(undefined1 **)(param_1 + 0x18);
  pbVar10 = *(byte **)(param_2 + 0x18);
  *(uint *)(param_2 + 4) = *(uint *)(param_1 + 4) >> 1;
  lVar3 = DAT_00116908;
  if (*param_1 != 0) {
    uVar8 = 0;
    do {
      uVar4 = *(undefined1 *)(lVar3 + uVar8);
      if (*(int *)(param_1 + 4) != 0) {
        uVar6 = 0;
        puVar5 = puVar9;
        pbVar7 = pbVar10;
        do {
          uVar6 = uVar6 + 2;
          uVar2 = CONCAT11(uVar4,*puVar5);
          puVar1 = puVar5 + *(uint *)(param_1 + 0x10);
          puVar5 = puVar5 + (ulong)*(uint *)(param_1 + 0x10) * 2;
          uVar4 = (&DAT_00116708)[(uint)CONCAT11((&DAT_00116708)[(uint)uVar2],*puVar1)];
          *pbVar7 = (&DAT_00116508)[(uint)uVar2] << 4 |
                    (&DAT_00116508)[(uint)CONCAT11((&DAT_00116708)[(uint)uVar2],*puVar1)];
          pbVar7 = pbVar7 + *(uint *)(param_2 + 0x10);
        } while (uVar6 < *(uint *)(param_1 + 4));
      }
      *(undefined1 *)(lVar3 + uVar8) = uVar4;
      uVar6 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar6;
      puVar9 = puVar9 + *(uint *)(param_1 + 0x14);
      pbVar10 = pbVar10 + *(uint *)(param_2 + 0x14);
    } while (uVar6 < *param_1);
  }
  return;
}

