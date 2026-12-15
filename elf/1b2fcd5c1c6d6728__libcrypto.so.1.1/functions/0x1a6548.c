// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_001a6548
// address: 0x1a6548
// body: available
// range: 0x1a6548-0x1a66cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a6548(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  
  uVar2 = *(uint *)(param_3 + 0x28);
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 1) = 0;
LAB_001a6574:
    uVar5 = 1;
  }
  else {
    iVar4 = uVar2 * 2;
    lVar6 = FUN_001a57d8(param_2,iVar4);
    if (lVar6 != 0) {
      uVar3 = *(uint *)(param_2 + 1);
      plVar11 = (long *)*param_2;
      uVar5 = *(undefined8 *)(param_3 + 0x20);
      *(uint *)(param_2 + 2) = *(uint *)(param_2 + 2) ^ *(uint *)(param_3 + 0x30);
      for (lVar6 = 0; (int)lVar6 < iVar4; lVar6 = lVar6 + 1) {
        plVar11[lVar6] = plVar11[lVar6] & -(lVar6 - (ulong)uVar3 >> 0x1f & 1);
      }
      lVar6 = *(long *)(param_3 + 0x50);
      iVar14 = 0;
      *(int *)(param_2 + 1) = iVar4;
      uVar13 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      uVar10 = 0;
      while (iVar14 < (int)uVar2) {
        iVar14 = iVar14 + 1;
        lVar9 = FUN_0019d150(plVar11,uVar5,uVar2,lVar6 * *plVar11);
        uVar8 = *(ulong *)((long)plVar11 + uVar13);
        uVar1 = uVar8 + uVar10 + lVar9;
        *(ulong *)((long)plVar11 + uVar13) = uVar1;
        plVar11 = plVar11 + 1;
        if (uVar8 != uVar1) {
          uVar10 = 1;
        }
        uVar10 = uVar1 <= uVar8 & uVar10;
      }
      lVar6 = FUN_001a57d8(param_1,uVar2);
      if (lVar6 != 0) {
        lVar6 = param_2[2];
        lVar9 = *param_2;
        lVar12 = *param_1;
        *(uint *)(param_1 + 1) = uVar2;
        lVar9 = lVar9 + uVar13;
        *(int *)(param_1 + 2) = (int)lVar6;
        lVar7 = FUN_0019d5e4(lVar12,lVar9,uVar5,uVar2);
        for (lVar6 = 0; (int)lVar6 < (int)uVar2; lVar6 = lVar6 + 1) {
          uVar13 = *(ulong *)(lVar12 + lVar6 * 8);
          *(ulong *)(lVar12 + lVar6 * 8) =
               uVar13 ^ (uVar13 ^ *(ulong *)(lVar9 + lVar6 * 8)) & uVar10 - lVar7;
          *(undefined8 *)(lVar9 + lVar6 * 8) = 0;
        }
        goto LAB_001a6574;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

