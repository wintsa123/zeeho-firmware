// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00186b50
// address: 0x186b50
// body: available
// range: 0x186b50-0x186daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00186b50(uint *param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  ulong __n;
  uint uVar10;
  ulong uVar11;
  
  if (5 < param_3) {
    return;
  }
  uVar1 = *param_1;
  bVar2 = *(byte *)((long)param_1 + 0x13);
  uVar11 = (ulong)(byte)(&DAT_001a026f)[param_3];
  uVar10 = (uint)(byte)(&DAT_001a026f)[param_3];
  puVar5 = param_2;
  if (bVar2 == 2) {
    uVar6 = 0;
    uVar9 = 6;
    for (uVar8 = uVar10; uVar7 = (undefined1)uVar6, uVar8 < uVar1;
        uVar8 = uVar8 + (byte)(&DAT_001a0268)[param_3]) {
      uVar6 = uVar6 | ((int)(uint)(byte)param_2[uVar8 >> 2] >> ((~uVar8 & 3) << 1) & 3U) <<
                      (ulong)(uVar9 & 0x1f);
      if (uVar9 == 0) {
        *puVar5 = (char)uVar6;
        puVar5 = puVar5 + 1;
        uVar6 = 0;
        uVar9 = 6;
      }
      else {
        uVar9 = uVar9 - 2;
      }
    }
    bVar4 = uVar9 == 6;
  }
  else {
    if (bVar2 == 4) {
      uVar6 = 0;
      uVar9 = 4;
      for (uVar8 = uVar10; uVar8 < uVar1; uVar8 = uVar8 + (byte)(&DAT_001a0268)[param_3]) {
        uVar6 = uVar6 | ((int)(uint)(byte)param_2[uVar8 >> 1] >> ((uint)((uVar8 & 1) == 0) << 2) &
                        0xfU) << (ulong)(uVar9 & 0x1f);
        if (uVar9 == 0) {
          *puVar5 = (char)uVar6;
          puVar5 = puVar5 + 1;
          uVar6 = 0;
          uVar9 = 4;
        }
        else {
          uVar9 = uVar9 - 4;
        }
      }
      if (uVar9 != 4) {
        *puVar5 = (char)uVar6;
      }
      goto LAB_00186c18;
    }
    if (bVar2 != 1) {
      __n = (ulong)(bVar2 >> 3);
      for (; (uint)uVar11 < uVar1;
          uVar11 = (ulong)((uint)uVar11 + (uint)(byte)(&DAT_001a0268)[param_3])) {
        if (puVar5 != param_2 + __n * uVar11) {
          puVar5 = memcpy(puVar5,param_2 + __n * uVar11,__n);
        }
        puVar5 = puVar5 + __n;
      }
      goto LAB_00186c18;
    }
    uVar8 = 0;
    uVar6 = 7;
    while (uVar7 = (undefined1)uVar8, uVar9 = (uint)uVar11, uVar9 < uVar1) {
      uVar8 = uVar8 | ((int)(uint)(byte)param_2[uVar11 >> 3] >> (~uVar9 & 7) & 1U) <<
                      (ulong)(uVar6 & 0x1f);
      if (uVar6 == 0) {
        *puVar5 = (char)uVar8;
        puVar5 = puVar5 + 1;
        uVar8 = 0;
        uVar6 = 7;
      }
      else {
        uVar6 = uVar6 - 1;
      }
      uVar11 = (ulong)(uVar9 + (byte)(&DAT_001a0268)[param_3]);
    }
    bVar4 = uVar6 == 7;
  }
  if (!bVar4) {
    *puVar5 = uVar7;
  }
LAB_00186c18:
  bVar2 = *(byte *)((long)param_1 + 0x13);
  bVar3 = (&DAT_001a0268)[param_3];
  uVar1 = 0;
  if (bVar3 != 0) {
    uVar1 = ((*param_1 - 1) + (bVar3 - uVar10)) / (uint)bVar3;
  }
  *param_1 = uVar1;
  uVar11 = (ulong)uVar1 * (ulong)bVar2 + 7 >> 3;
  if (7 < bVar2) {
    uVar11 = (ulong)(bVar2 >> 3) * (ulong)uVar1;
  }
  *(ulong *)(param_1 + 2) = uVar11;
  return;
}

