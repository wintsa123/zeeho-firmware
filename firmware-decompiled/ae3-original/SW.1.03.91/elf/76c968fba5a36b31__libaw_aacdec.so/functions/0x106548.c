// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: AdvanceBitstream
// address: 0x106548
// body: available
// range: 0x106548-0x10656b inclusive
// range: 0x106570-0x1065eb inclusive
// range: 0x1065f0-0x10666b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AdvanceBitstream(long *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  
  iVar6 = *(int *)((long)param_1 + 0xc);
  param_2 = param_2 & 0x1f;
  if ((int)param_2 <= iVar6) {
    *(int *)(param_1 + 1) = (int)param_1[1] << (ulong)param_2;
    *(uint *)((long)param_1 + 0xc) = iVar6 - param_2;
    return;
  }
  iVar2 = (int)param_1[2];
  param_2 = param_2 - iVar6;
  if (3 < iVar2) {
    pbVar9 = (byte *)*param_1;
    *param_1 = (long)(pbVar9 + 1);
    bVar3 = *pbVar9;
    *param_1 = (long)(pbVar9 + 2);
    *(uint *)(param_1 + 1) = (uint)bVar3 << 0x18;
    bVar4 = pbVar9[1];
    *param_1 = (long)(pbVar9 + 3);
    uVar5 = (uint)bVar3 << 0x18 | (uint)bVar4 << 0x10;
    *(uint *)(param_1 + 1) = uVar5;
    bVar3 = pbVar9[2];
    *param_1 = (long)(pbVar9 + 4);
    uVar5 = uVar5 | (uint)bVar3 << 8;
    *(uint *)(param_1 + 1) = uVar5;
    bVar3 = pbVar9[3];
    *(int *)(param_1 + 2) = iVar2 + -4;
    *(uint *)(param_1 + 1) = (bVar3 | uVar5) << (ulong)(param_2 & 0x1f);
    *(uint *)((long)param_1 + 0xc) = 0x20 - param_2;
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar2 < 1) {
    iVar6 = 0;
    *(undefined4 *)((long)param_1 + 0x14) = 1;
  }
  else {
    lVar8 = *param_1;
    uVar5 = 0;
    lVar7 = lVar8 + 1;
    do {
      *param_1 = lVar7;
      lVar1 = lVar7 + 1;
      uVar5 = (*(byte *)(lVar7 + -1) | uVar5) << 8;
      *(uint *)(param_1 + 1) = uVar5;
      lVar7 = lVar1;
    } while (lVar8 + (ulong)(iVar2 - 1) + 2 != lVar1);
    iVar6 = (uVar5 << (ulong)((3 - iVar2) * 8 & 0x1f)) << (ulong)(param_2 & 0x1f);
  }
  *(undefined4 *)(param_1 + 2) = 0;
  *(int *)(param_1 + 1) = iVar6;
  *(uint *)((long)param_1 + 0xc) = iVar2 * 8 - param_2;
  return;
}

