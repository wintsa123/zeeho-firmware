// 功能：功能未能确认；可见对 FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_0012ae14
// address: 0x12ae14
// body: available
// range: 0x12ae14-0x12af7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012ae14(long param_1,uint param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  undefined8 *puVar4;
  byte bVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  undefined8 local_80 [16];
  
  lVar14 = *(long *)(param_1 + 0x350);
  if (lVar14 == 0) {
    uVar6 = 6;
  }
  else {
    pbVar13 = (byte *)(lVar14 + 0xa8);
    uVar2 = *(uint *)(lVar14 + 4);
    if (param_2 < *(uint *)(lVar14 + 4)) {
      uVar2 = param_2;
    }
    lVar12 = 0;
    while( true ) {
      if (*(uint *)(lVar14 + 4) <= (uint)lVar12) break;
      bVar5 = *pbVar13;
      plVar3 = *(long **)(pbVar13 + 8);
      puVar4 = *(undefined8 **)(pbVar13 + 0x10);
      if ((uint)lVar12 < uVar2) {
        lVar10 = *(long *)(param_3 + lVar12 * 8);
      }
      else {
        lVar10 = (plVar3[(ulong)bVar5 - 1] - *plVar3) / 2;
      }
      uVar7 = 0;
      uVar9 = 0xffffffff;
      while ((uint)uVar7 < (uint)bVar5) {
        plVar1 = plVar3 + uVar7;
        if (lVar10 == *plVar1) {
          uVar6 = puVar4[uVar7];
          goto LAB_0012af14;
        }
        uVar11 = uVar7 & 0xffffffff;
        uVar7 = uVar7 + 1;
        if (lVar10 < *plVar1) {
          if ((int)uVar9 == -1) goto LAB_0012af38;
          uVar11 = -(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
          uVar7 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
          lVar8 = *(long *)((long)plVar3 + uVar7);
          uVar6 = FT_MulDiv(lVar10 - lVar8,
                            *(long *)((long)puVar4 + uVar11) - *(long *)((long)puVar4 + uVar7),
                            *(long *)((long)plVar3 + uVar11) - lVar8);
          goto LAB_0012af14;
        }
        uVar9 = uVar11;
      }
      if ((int)uVar9 == -1) {
LAB_0012af38:
        uVar6 = *puVar4;
      }
      else {
        uVar6 = puVar4[(ulong)bVar5 - 1];
      }
LAB_0012af14:
      local_80[lVar12] = uVar6;
      pbVar13 = pbVar13 + 0x18;
      lVar12 = lVar12 + 1;
    }
    uVar6 = FUN_0012ad2c(*(undefined8 *)(param_1 + 0x350),*(uint *)(lVar14 + 4),local_80);
    if ((int)uVar6 == 0) {
      uVar7 = *(ulong *)(param_1 + 0x10) | 0x8000;
      if (uVar2 == 0) {
        uVar7 = *(ulong *)(param_1 + 0x10) & 0xffffffffffff7fff;
      }
      *(ulong *)(param_1 + 0x10) = uVar7;
    }
  }
  return uVar6;
}

