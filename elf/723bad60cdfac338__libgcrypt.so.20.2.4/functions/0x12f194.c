// 功能：功能未能确认；函数体调用了 FUN_00133178。
// rea decompile_all
// name: FUN_0012f194
// address: 0x12f194
// body: available
// range: 0x12f194-0x12f3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012f194(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint local_40 [7];
  uint auStack_24 [6];
  uint uStack_c;
  uint local_8;
  uint uStack_4;
  
  iVar3 = *(int *)(param_1 + 0x1e0);
  iVar4 = iVar3 + -6;
  for (uVar9 = 0; (uint)uVar9 < (uint)(iVar4 * 4); uVar9 = uVar9 + 1) {
    *(undefined1 *)((long)local_40 + (uVar9 & 3) + (uVar9 & 0xfffffffc)) =
         *(undefined1 *)(param_2 + uVar9);
  }
  for (lVar8 = (long)(iVar3 + -7); -1 < (int)lVar8; lVar8 = lVar8 + -1) {
    auStack_24[lVar8 + 1] = local_40[lVar8];
  }
  uVar2 = iVar3 + 1;
  iVar6 = 0;
  uVar9 = 0;
  uVar11 = 0;
  while( true ) {
    if (iVar4 <= iVar6) {
      uVar10 = 1;
      while ((uint)uVar11 < uVar2) {
        uVar5 = FUN_00133178(local_40[(long)(iVar3 + -7) + 8] >> 8 |
                             local_40[(long)(iVar3 + -7) + 8] << 0x18);
        uVar5 = uVar10 ^ auStack_24[1] ^ uVar5;
        auStack_24[1] = uVar5;
        if (iVar4 == 8) {
          auStack_24[2] = uVar5 ^ auStack_24[2];
          uVar5 = auStack_24[2] ^ auStack_24[3];
          auStack_24[4] = uVar5 ^ auStack_24[4];
          auStack_24[3] = uVar5;
          uVar5 = FUN_00133178();
          uStack_c = uVar5 ^ auStack_24[5] ^ uStack_c;
          stack0xfffffffffffffff0 = CONCAT44(uStack_c,uVar5 ^ auStack_24[5]);
          uVar5 = uStack_c ^ local_8;
          _local_8 = CONCAT44(uStack_4 ^ uVar5,uVar5);
        }
        else {
          puVar7 = auStack_24 + 1;
          for (iVar6 = 1; iVar6 < iVar4; iVar6 = iVar6 + 1) {
            puVar7[1] = puVar7[1] ^ *puVar7;
            puVar7 = puVar7 + 1;
          }
        }
        iVar6 = 0;
        while ((iVar6 < iVar4 && ((uint)uVar11 < uVar2))) {
          lVar8 = (long)iVar6;
          while( true ) {
            iVar6 = (int)lVar8;
            lVar8 = lVar8 + 1;
            uVar5 = (uint)uVar9;
            if (iVar4 <= iVar6 || 3 < uVar5) break;
            lVar1 = uVar11 * 4 + uVar9;
            uVar9 = (ulong)(uVar5 + 1);
            *(uint *)(param_1 + lVar1 * 4) = auStack_24[lVar8];
          }
          if (uVar5 == 4) {
            uVar11 = (ulong)((uint)uVar11 + 1);
            uVar9 = 0;
          }
        }
        uVar10 = ((uVar10 >> 7) * 0x1b ^ uVar10 << 1) & 0xff;
      }
      return;
    }
    if (uVar2 <= (uint)uVar11) break;
    lVar8 = (long)iVar6;
    while( true ) {
      iVar6 = (int)lVar8;
      lVar8 = lVar8 + 1;
      uVar10 = (uint)uVar9;
      if (iVar4 <= iVar6 || 3 < uVar10) break;
      lVar1 = uVar11 * 4 + uVar9;
      uVar9 = (ulong)(uVar10 + 1);
      *(uint *)(param_1 + lVar1 * 4) = auStack_24[lVar8];
    }
    if (uVar10 == 4) {
      uVar11 = (ulong)((uint)uVar11 + 1);
      uVar9 = 0;
    }
  }
  return;
}

