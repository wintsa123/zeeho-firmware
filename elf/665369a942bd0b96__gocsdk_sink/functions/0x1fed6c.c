// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001fed6c
// address: 0x1fed6c
// body: available
// range: 0x1fed6c-0x1fef5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001fed6c(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  
  iVar6 = 1 << (ulong)(param_2 & 0x1f);
  if (iVar6 < 0x401) {
    if (param_3 == 0) {
      uVar15 = 9;
      iVar13 = 1;
      while (iVar13 < iVar6) {
        for (uVar14 = 0; (int)uVar14 < iVar13; uVar14 = uVar14 + 1) {
          iVar7 = uVar14 << (ulong)(uVar15 & 0x1f);
          sVar4 = (&DAT_00226190)[iVar7 + 0x100];
          sVar5 = (&DAT_00226190)[iVar7];
          for (uVar1 = uVar14; (int)uVar1 < iVar6; uVar1 = uVar1 + iVar13 * 2) {
            uVar16 = -(ulong)(uVar1 + iVar13 >> 0x1f) & 0xfffffffc00000000 |
                     (ulong)(uVar1 + iVar13) << 2;
            iVar10 = (int)*(short *)(param_1 + uVar16 + 2);
            iVar7 = (int)sVar4 * (int)*(short *)(param_1 + uVar16) - -sVar5 * iVar10 >> 0xf;
            iVar10 = (int)*(short *)(param_1 + uVar16) * (int)-sVar5 + sVar4 * iVar10 >> 0xf;
            uVar11 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            sVar2 = *(short *)(param_1 + uVar11);
            sVar3 = *(short *)(param_1 + uVar11 + 2);
            *(short *)(param_1 + uVar16) = (short)(((ulong)(uint)(sVar2 - iVar7) << 0x2f) >> 0x30);
            iVar12 = (int)sVar3;
            *(short *)(param_1 + uVar16 + 2) =
                 (short)(((ulong)(uint)(iVar12 - iVar10) << 0x2f) >> 0x30);
            *(short *)(param_1 + uVar11) = (short)(((ulong)(uint)(sVar2 + iVar7) << 0x2f) >> 0x30);
            *(short *)(param_1 + uVar11 + 2) =
                 (short)(((ulong)(uint)(iVar12 + iVar10) << 0x2f) >> 0x30);
          }
        }
        uVar15 = uVar15 - 1;
        iVar13 = iVar13 * 2;
      }
      uVar9 = 0;
    }
    else {
      uVar15 = 9;
      iVar13 = 1;
      while (iVar13 < iVar6) {
        for (uVar14 = 0; (int)uVar14 < iVar13; uVar14 = uVar14 + 1) {
          iVar7 = uVar14 << (ulong)(uVar15 & 0x1f);
          sVar4 = (&DAT_00226190)[iVar7 + 0x100];
          sVar5 = (&DAT_00226190)[iVar7];
          for (uVar1 = uVar14; (int)uVar1 < iVar6; uVar1 = uVar1 + iVar13 * 2) {
            uVar11 = -(ulong)(uVar1 + iVar13 >> 0x1f) & 0xfffffffc00000000 |
                     (ulong)(uVar1 + iVar13) << 2;
            iVar10 = (int)*(short *)(param_1 + uVar11 + 2);
            iVar7 = ((int)sVar4 * (int)*(short *)(param_1 + uVar11) - -sVar5 * iVar10) + 1 >> 1;
            iVar10 = (int)*(short *)(param_1 + uVar11) * (int)-sVar5 + sVar4 * iVar10 + 1 >> 1;
            uVar16 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            iVar12 = *(short *)(param_1 + uVar16) * 0x4000;
            iVar8 = *(short *)(param_1 + uVar16 + 2) * 0x4000;
            *(short *)(param_1 + uVar11) =
                 (short)(((ulong)((iVar12 - iVar7) + 0x4000) << 0x21) >> 0x30);
            *(short *)(param_1 + uVar11 + 2) =
                 (short)(((ulong)((iVar8 - iVar10) + 0x4000) << 0x21) >> 0x30);
            *(short *)(param_1 + uVar16) =
                 (short)(((ulong)(iVar12 + iVar7 + 0x4000) << 0x21) >> 0x30);
            *(short *)(param_1 + uVar16 + 2) =
                 (short)(((ulong)(iVar8 + iVar10 + 0x4000) << 0x21) >> 0x30);
          }
        }
        uVar15 = uVar15 - 1;
        iVar13 = iVar13 * 2;
      }
      uVar9 = 0;
    }
  }
  else {
    uVar9 = 0xffffffff;
  }
  return uVar9;
}

