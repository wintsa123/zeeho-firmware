// 功能：功能未能确认。
// rea decompile_all
// name: AudioRAdeinterleave
// address: 0x102ae0
// body: available
// range: 0x102ae0-0x102b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioRAdeinterleave(undefined8 *param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  
  if (0x25 < param_3) {
    param_3 = param_3 - 0x26;
    uVar6 = 0;
    puVar7 = param_1;
    do {
      puVar1 = (undefined8 *)(param_2 + uVar6);
      uVar2 = (int)uVar6 + 0x1c8;
      uVar5 = puVar7[1];
      *puVar1 = *puVar7;
      puVar1[1] = uVar5;
      uVar4 = uVar2 - param_3;
      if (uVar2 <= param_3) {
        uVar4 = uVar2;
      }
      uVar6 = (ulong)uVar4;
      uVar5 = puVar7[3];
      puVar3 = (undefined8 *)((long)puVar7 + 0x26);
      puVar1[2] = puVar7[2];
      puVar1[3] = uVar5;
      *(undefined8 *)((long)puVar1 + 0x1e) = *(undefined8 *)((long)puVar7 + 0x1e);
      puVar7 = puVar3;
    } while ((uint)((int)puVar3 - (int)param_1) <= param_3);
  }
  return;
}

