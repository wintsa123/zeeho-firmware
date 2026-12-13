// 功能：读取 Bits。
// rea decompile_all
// name: readBits
// address: 0x114750
// body: available
// range: 0x114750-0x1147d3 inclusive
// range: 0x1147d8-0x114803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong readBits(long param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if ((int)param_2 <= iVar4) {
    uVar7 = *(ulong *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x18) = iVar4 - param_2;
    *(ulong *)(param_1 + 0x10) = uVar7 << ((ulong)param_2 & 0x3f);
    return uVar7 >> ((ulong)(0x20 - param_2) & 0x3f);
  }
  if (0x20 - iVar4 < 8) {
    uVar7 = 0;
  }
  else {
    pbVar3 = *(byte **)(param_1 + 8);
    iVar6 = 0;
    uVar2 = 0x18 - iVar4;
    do {
      uVar5 = uVar2;
      bVar1 = *pbVar3;
      iVar4 = iVar4 + 8;
      pbVar3 = pbVar3 + *(int *)(param_1 + 0x20);
      *(byte **)(param_1 + 8) = pbVar3;
      *(int *)(param_1 + 0x18) = iVar4;
      iVar6 = (uint)bVar1 + iVar6 * 0x100;
      uVar2 = uVar5 - 8;
    } while (7 < (int)uVar5);
    uVar7 = (ulong)(uint)(iVar6 << (ulong)(uVar5 & 0x1f));
  }
  *(uint *)(param_1 + 0x18) = iVar4 - param_2;
  uVar7 = uVar7 | *(ulong *)(param_1 + 0x10);
  *(ulong *)(param_1 + 0x10) = uVar7 << ((ulong)param_2 & 0x3f);
  return uVar7 >> ((ulong)(0x20 - param_2) & 0x3f);
}

