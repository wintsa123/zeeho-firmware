// 功能：功能未能确认。
// rea decompile_all
// name: AudioATRCget_vlc2
// address: 0x105e78
// body: available
// range: 0x105e78-0x105f93 inclusive
// range: 0x105f98-0x105fa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long AudioATRCget_vlc2(long *param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  
  uVar7 = *(uint *)(param_1 + 2);
  lVar9 = *param_1;
  lVar1 = lVar9 + ((int)uVar7 >> 3);
  uVar4 = (((uint)*(byte *)(lVar1 + 2) << 8 | (uint)*(byte *)(lVar1 + 1) << 0x10 |
           (uint)*(byte *)(lVar1 + 3) | (uint)*(byte *)(lVar9 + ((int)uVar7 >> 3)) << 0x18) <<
          (ulong)(uVar7 & 7)) >> (ulong)(0x20U - param_3 & 0x1f);
  uVar5 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
  sVar3 = *(short *)(param_2 + uVar5);
  sVar2 = *(short *)(param_2 + uVar5 + 2);
  iVar8 = (int)sVar2;
  if (1 < param_4 && iVar8 < 0) {
    uVar7 = uVar7 + param_3;
    lVar1 = lVar9 + ((int)uVar7 >> 3);
    uVar4 = ((((uint)*(byte *)(lVar1 + 2) << 8 | (uint)*(byte *)(lVar1 + 1) << 0x10 |
              (uint)*(byte *)(lVar1 + 3) | (uint)*(byte *)(lVar9 + ((int)uVar7 >> 3)) << 0x18) <<
             (ulong)(uVar7 & 7)) >> (ulong)(iVar8 + 0x20U & 0x1f)) + (int)sVar3;
    uVar5 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
    sVar2 = *(short *)(param_2 + uVar5);
    iVar6 = (int)*(short *)(param_2 + uVar5 + 2);
    if (param_4 < 3 || -1 < iVar6) {
      *(uint *)(param_1 + 2) = uVar7 + iVar6;
      return (long)sVar2;
    }
    uVar7 = uVar7 - iVar8;
    lVar1 = lVar9 + ((int)uVar7 >> 3);
    uVar4 = ((((uint)*(byte *)(lVar1 + 2) << 8 | (uint)*(byte *)(lVar1 + 1) << 0x10 |
              (uint)*(byte *)(lVar1 + 3) | (uint)*(byte *)(lVar9 + ((int)uVar7 >> 3)) << 0x18) <<
             (ulong)(uVar7 & 7)) >> (ulong)(iVar6 + 0x20U & 0x1f)) + (int)sVar2;
    uVar5 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
    sVar3 = *(short *)(param_2 + uVar5);
    sVar2 = *(short *)(param_2 + uVar5 + 2);
  }
  *(uint *)(param_1 + 2) = uVar7 + (int)sVar2;
  return (long)sVar3;
}

