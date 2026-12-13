// 功能：功能未能确认；可见对 bn_expand2 的调用。
// rea decompile_all
// name: FUN_00295b18
// address: 0x295b18
// body: available
// range: 0x295b18-0x295cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00295b18(BIGNUM *param_1,int param_2,uint *param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  ulong *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  BIGNUM *pBVar9;
  uint uVar10;
  uint uVar11;
  ulong *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  ulong *puVar16;
  
  if ((param_1->dmax < param_2) && (pBVar9 = bn_expand2(param_1,param_2), pBVar9 == (BIGNUM *)0x0))
  {
    return 0;
  }
  uVar7 = 1 << (ulong)(param_5 & 0x1f);
  if ((int)param_5 < 4) {
    if (0 < param_2) {
      puVar4 = (ulong *)((long)param_1->d + 4);
      puVar8 = puVar4;
      puVar16 = param_1->d;
      while( true ) {
        puVar12 = puVar8;
        uVar11 = 0;
        uVar10 = 0;
        puVar13 = param_3;
        do {
          uVar14 = uVar10 ^ param_4;
          uVar10 = uVar10 + 1;
          uVar11 = uVar11 | *puVar13 & (int)(uVar14 - 1 & (uVar14 ^ 0xffffffff)) >> 0x1f;
          puVar13 = puVar13 + 1;
        } while (uVar7 != uVar10);
        *(uint *)puVar16 = uVar11;
        param_3 = (uint *)((long)param_3 +
                          (-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2));
        if ((ulong *)((long)puVar4 + (ulong)(param_2 - 1) * 4) == puVar12) break;
        puVar8 = (ulong *)((long)puVar12 + 4);
        puVar16 = puVar12;
      }
    }
  }
  else {
    param_5 = param_5 - 2;
    uVar10 = (int)param_4 >> (param_5 & 0x1f);
    uVar11 = 1 << (ulong)(param_5 & 0x1f);
    if (0 < param_2) {
      puVar4 = (ulong *)((long)param_1->d + 4);
      puVar8 = puVar4;
      puVar16 = param_1->d;
      while( true ) {
        puVar12 = puVar8;
        uVar15 = 0;
        uVar14 = 0;
        puVar13 = param_3;
        do {
          uVar6 = *puVar13;
          uVar5 = uVar14 ^ uVar11 - 1 & param_4;
          puVar1 = puVar13 + (int)uVar11;
          puVar2 = puVar13 + (2 << (ulong)(param_5 & 0x1f));
          puVar3 = puVar13 + (3 << (ulong)(param_5 & 0x1f));
          uVar14 = uVar14 + 1;
          puVar13 = puVar13 + 1;
          uVar15 = uVar15 | (*puVar1 & (int)((uVar10 ^ 1) - 1 & (uVar10 ^ 0xfffffffe)) >> 0x1f |
                             *puVar2 & (int)((uVar10 ^ 2) - 1 & (uVar10 ^ 0xfffffffd)) >> 0x1f |
                            uVar6 & (int)(uVar10 - 1 & (uVar10 ^ 0xffffffff)) >> 0x1f |
                            *puVar3 & (int)((uVar10 ^ 3) - 1 & (uVar10 ^ 0xfffffffc)) >> 0x1f) &
                            (int)(uVar5 - 1 & (uVar5 ^ 0xffffffff)) >> 0x1f;
        } while (uVar11 != uVar14);
        *(uint *)puVar16 = uVar15;
        param_3 = (uint *)((long)param_3 +
                          (-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2));
        if ((ulong *)((long)puVar4 + (ulong)(param_2 - 1) * 4) == puVar12) break;
        puVar8 = (ulong *)((long)puVar12 + 4);
        puVar16 = puVar12;
      }
    }
  }
  param_1->top = param_2;
  return 1;
}

