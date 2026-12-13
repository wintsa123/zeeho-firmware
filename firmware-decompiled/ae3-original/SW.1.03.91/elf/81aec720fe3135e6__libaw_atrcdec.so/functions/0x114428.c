// 功能：功能未能确认。
// rea decompile_all
// name: AudioATRCff_fft_permute
// address: 0x114428
// body: available
// range: 0x114428-0x114483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_fft_permute(uint *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  lVar7 = 0;
  lVar9 = *(long *)(param_1 + 2);
  iVar4 = 1 << (ulong)(*param_1 & 0x1f);
  puVar8 = param_2;
  if (0 < iVar4) {
    do {
      uVar3 = *(ushort *)(lVar9 + lVar7 * 2);
      uVar5 = (ulong)uVar3;
      iVar6 = (int)lVar7;
      lVar7 = lVar7 + 1;
      if ((int)(uint)uVar3 < iVar6) {
        uVar2 = *(undefined4 *)(param_2 + uVar5);
        uVar1 = *(undefined4 *)((long)param_2 + uVar5 * 8 + 4);
        param_2[uVar5] = *puVar8;
        *(undefined4 *)puVar8 = uVar2;
        *(undefined4 *)((long)puVar8 + 4) = uVar1;
      }
      puVar8 = puVar8 + 1;
    } while ((int)lVar7 < iVar4);
  }
  return;
}

