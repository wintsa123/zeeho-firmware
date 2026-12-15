// 功能：功能未能确认。
// rea decompile_all
// name: _nettle_aes_invert
// address: 0x109e34
// body: available
// range: 0x109e34-0x109f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_aes_invert(int param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  
  uVar4 = param_1 * 4;
  if (param_3 == param_2) {
    for (uVar8 = 0; uVar8 < uVar4 - uVar8; uVar8 = uVar8 + 4) {
      lVar7 = 0;
      do {
        iVar6 = (int)lVar7;
        lVar7 = lVar7 + 1;
        lVar9 = (ulong)((uVar4 - uVar8) + iVar6) * 4;
        lVar11 = (ulong)(uVar8 + iVar6) * 4;
        uVar3 = *(undefined4 *)(param_2 + lVar11);
        *(undefined4 *)(param_2 + lVar11) = *(undefined4 *)(param_2 + lVar9);
        *(undefined4 *)(param_2 + lVar9) = uVar3;
      } while (lVar7 != 4);
    }
  }
  else {
    uVar8 = 0;
    uVar10 = uVar4;
    do {
      iVar6 = 0;
      do {
        uVar1 = uVar10 + iVar6;
        uVar2 = uVar8 + iVar6;
        iVar6 = iVar6 + 1;
        *(undefined4 *)(param_2 + (ulong)uVar2 * 4) = *(undefined4 *)(param_3 + (ulong)uVar1 * 4);
      } while (iVar6 != 4);
      uVar8 = uVar8 + 4;
      uVar10 = uVar10 - 4;
    } while (uVar8 <= uVar4);
  }
  puVar5 = (uint *)(param_2 + 0x10);
  for (uVar8 = 4; uVar8 < uVar4; uVar8 = uVar8 + 1) {
    uVar10 = *puVar5;
    *puVar5 = (*(uint *)(&DAT_00124d28 + ((ulong)(uVar10 >> 0x10) & 0xff) * 4) >> 0x10 |
              *(uint *)(&DAT_00124d28 + ((ulong)(uVar10 >> 0x10) & 0xff) * 4) << 0x10) ^
              (*(uint *)(&DAT_00124d28 + ((ulong)(uVar10 >> 8) & 0xff) * 4) >> 0x18 |
              *(uint *)(&DAT_00124d28 + ((ulong)(uVar10 >> 8) & 0xff) * 4) << 8) ^
              *(uint *)(&DAT_00124d28 + ((ulong)uVar10 & 0xff) * 4) ^
              (*(uint *)(&DAT_00124d28 + (ulong)(uVar10 >> 0x18) * 4) >> 8 |
              *(uint *)(&DAT_00124d28 + (ulong)(uVar10 >> 0x18) * 4) << 0x18);
    puVar5 = puVar5 + 1;
  }
  return;
}

