// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: GetBits
// address: 0x1063a0
// body: available
// range: 0x1063a0-0x106453 inclusive
// range: 0x106458-0x1064d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint GetBits(long *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  
  param_2 = param_2 & 0x1f;
  uVar2 = *(uint *)(param_1 + 1);
  iVar7 = *(int *)((long)param_1 + 0xc) - param_2;
  *(uint *)(param_1 + 1) = uVar2 << (ulong)param_2;
  *(int *)((long)param_1 + 0xc) = iVar7;
  uVar2 = (uVar2 >> (ulong)(0x1f - param_2 & 0x1f)) >> 1;
  if (-1 < iVar7) {
    return uVar2;
  }
  iVar3 = (int)param_1[2];
  if (iVar3 < 4) {
    *(undefined4 *)(param_1 + 1) = 0;
    if (iVar3 < 1) {
      iVar9 = 0;
      uVar10 = 0;
      *(undefined4 *)((long)param_1 + 0x14) = 1;
    }
    else {
      lVar13 = *param_1;
      uVar8 = 0;
      lVar11 = lVar13 + 1;
      do {
        *param_1 = lVar11;
        lVar1 = lVar11 + 1;
        uVar8 = (*(byte *)(lVar11 + -1) | uVar8) << 8;
        *(uint *)(param_1 + 1) = uVar8;
        lVar11 = lVar1;
      } while (lVar1 != lVar13 + (ulong)(iVar3 - 1) + 2);
      uVar8 = uVar8 << (ulong)((3 - iVar3) * 8 & 0x1f);
      uVar10 = uVar8 >> (ulong)(iVar7 + 0x20U & 0x1f);
      iVar9 = uVar8 << (ulong)(-iVar7 & 0x1f);
    }
    uVar8 = iVar7 + iVar3 * 8;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  else {
    pbVar12 = (byte *)*param_1;
    uVar8 = iVar7 + 0x20;
    *param_1 = (long)(pbVar12 + 1);
    bVar4 = *pbVar12;
    *param_1 = (long)(pbVar12 + 2);
    *(uint *)(param_1 + 1) = (uint)bVar4 << 0x18;
    bVar5 = pbVar12[1];
    *param_1 = (long)(pbVar12 + 3);
    uVar6 = (uint)bVar4 << 0x18 | (uint)bVar5 << 0x10;
    *(uint *)(param_1 + 1) = uVar6;
    bVar4 = pbVar12[2];
    *param_1 = (long)(pbVar12 + 4);
    uVar6 = uVar6 | (uint)bVar4 << 8;
    *(uint *)(param_1 + 1) = uVar6;
    bVar4 = pbVar12[3];
    *(int *)(param_1 + 2) = iVar3 + -4;
    uVar6 = bVar4 | uVar6;
    uVar10 = uVar6 >> (ulong)(uVar8 & 0x1f);
    iVar9 = uVar6 << (ulong)(-iVar7 & 0x1f);
  }
  *(int *)(param_1 + 1) = iVar9;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  return uVar2 | uVar10;
}

