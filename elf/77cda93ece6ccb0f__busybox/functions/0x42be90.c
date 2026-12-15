// 功能：功能未能确认；函数体调用了 FUN_00437870、FUN_0042bb88。
// rea decompile_all
// name: FUN_0042be90
// address: 0x42be90
// body: available
// range: 0x42be90-0x42bf9b inclusive
// range: 0x42bfa0-0x42bfd3 inclusive
// range: 0x42bfd8-0x42c013 inclusive
// range: 0x42c018-0x42c023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042be90(uint *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  puVar6 = *(ulong **)(param_1 + 0x28);
  uVar9 = *puVar6;
  uVar10 = puVar6[2];
  puVar8 = puVar6;
  if (uVar10 < uVar9) {
    if ((*param_1 >> 8 & 1) != 0) goto LAB_0042bf74;
    bVar1 = *(byte *)(*(long *)(param_1 + 2) + -1);
    if (bVar1 == param_2) {
      *(long *)(param_1 + 2) = *(long *)(param_1 + 2) + -1;
      return (uint)bVar1;
    }
    if (puVar6[8] == 0) {
LAB_0042bff0:
      uVar10 = FUN_00437870(0x200);
      if (uVar10 == 0) {
        return 0xffffffff;
      }
      puVar6[8] = uVar10;
      puVar6[9] = uVar10 + 0x200;
      puVar6[10] = uVar10 + 0x200;
      uVar3 = *param_1;
      puVar8 = *(ulong **)(param_1 + 0x28);
    }
    else {
      iVar2 = FUN_0042bb88(param_1 + 0x18,param_1 + 0x28,uVar9);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      puVar6 = *(ulong **)(param_1 + 0x28);
      uVar3 = *param_1;
      uVar9 = *puVar6;
      uVar10 = puVar6[8];
      puVar8 = puVar6;
    }
  }
  else {
    uVar3 = *param_1;
    if ((uVar3 >> 8 & 1) != 0) {
      uVar9 = puVar6[1];
      lVar7 = (long)(uVar9 - uVar10) >> 2;
      lVar11 = lVar7 * 8;
      uVar4 = FUN_00437870(lVar11);
      if (uVar4 == 0) {
        return 0xffffffff;
      }
      uVar9 = uVar4 + (uVar9 - uVar10);
      FUN_0043b3c0(uVar9,uVar10,lVar7);
      FUN_00437fd0(*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x10));
      puVar8 = *(ulong **)(param_1 + 0x28);
      *puVar8 = uVar9;
      puVar8[1] = uVar4 + lVar11;
      puVar8[2] = uVar4;
      puVar8[9] = uVar9;
      goto LAB_0042bf74;
    }
    uVar10 = puVar6[8];
    if (uVar10 == 0) goto LAB_0042bff0;
  }
  uVar4 = puVar6[10];
  uVar5 = puVar6[1];
  *param_1 = uVar3 | 0x100;
  *puVar6 = uVar4;
  puVar6[1] = uVar4;
  puVar6[8] = uVar9;
  puVar6[2] = uVar10;
  puVar6[10] = uVar5;
  uVar9 = *puVar8;
LAB_0042bf74:
  *puVar8 = uVar9 - 4;
  *(uint *)(uVar9 - 4) = param_2;
  return param_2;
}

