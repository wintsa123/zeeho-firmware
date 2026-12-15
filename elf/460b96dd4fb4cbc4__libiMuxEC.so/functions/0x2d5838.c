// 功能：功能未能确认；可见对 BN_GF2m_mod_sqr_arr、BN_CTX_start 的调用。
// rea decompile_all
// name: BN_GF2m_mod_mul_arr
// address: 0x2d5838
// body: available
// range: 0x2d5838-0x2d5ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d5fd4 to 0x1912f0 BN_GF2m_mod_sqr_arr (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong BN_GF2m_mod_mul_arr(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,
                         BN_CTX *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  BIGNUM *a;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  BIGNUM *pBVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  long local_90;
  int local_54;
  uint local_20 [4];
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (param_2 == param_3) {
    uVar6 = BN_GF2m_mod_sqr_arr(param_1,param_2,param_4,param_5);
    return uVar6;
  }
  BN_CTX_start(param_5);
  a = BN_CTX_get(param_5);
  if (a == (BIGNUM *)0x0) {
LAB_002d5fb0:
    BN_CTX_end(param_5);
    return 0;
  }
  iVar19 = (int)param_2[1] + (int)param_3[1];
  iVar4 = iVar19 + 4;
  if ((a->dmax < iVar4) && (pBVar8 = bn_expand2(a,iVar4), pBVar8 == (BIGNUM *)0x0))
  goto LAB_002d5fb0;
  a->top = iVar4;
  if (iVar4 < 1) {
    iVar19 = (int)param_3[1];
    if (iVar19 < 1) goto joined_r0x002d5ff4;
LAB_002d58dc:
    lVar5 = *param_3;
    iVar4 = (int)param_2[1];
    local_90 = 0;
    local_54 = 0;
    do {
      uVar6 = 0;
      uVar2 = *(uint *)(lVar5 + local_90);
      if (iVar19 != local_54 + 1) {
        uVar6 = (ulong)*(uint *)(lVar5 + local_90 + 4);
      }
      if (0 < iVar4) {
        uVar3 = (uint)uVar6;
        uVar1 = uVar3 ^ uVar2;
        puVar17 = (uint *)((long)a->d + local_90);
        uVar18 = *(uint *)((long)a->d + local_90);
        uVar9 = puVar17[1];
        puVar20 = (uint *)*param_2;
        iVar19 = 0;
        do {
          uVar16 = *puVar20;
          if (iVar4 == iVar19 + 1) {
            uVar12 = 0;
            uVar15 = 0;
            local_4 = 0;
            local_8 = 0;
            local_c = 0;
            local_20[3] = 0;
            local_10 = 0;
            local_20[2] = 0;
            local_20[1] = 0;
            uVar14 = uVar16;
          }
          else {
            uVar14 = puVar20[1];
            local_20[1] = uVar14 & 0x3fffffff;
            local_20[2] = local_20[1] << 1;
            local_10 = uVar14 << 2;
            local_20[3] = local_20[1] ^ local_20[2];
            uVar15 = uVar14 >> 0x1e & 1;
            local_c = local_20[1] ^ local_10;
            local_8 = local_20[2] ^ local_10;
            local_4 = local_10 ^ local_20[3];
            uVar12 = uVar14 >> 0x1e & 2;
            uVar14 = uVar16 ^ uVar14;
          }
          local_20[0] = 0;
          uVar11 = local_20[uVar3 >> 0x1e] >> 2 ^ local_20[uVar6 >> 0x1b & 7] >> 5 ^
                   local_20[uVar6 >> 0xc & 7] >> 0x14 ^ local_20[uVar6 >> 9 & 7] >> 0x17 ^
                   local_20[uVar6 >> 6 & 7] >> 0x1a ^ local_20[uVar6 >> 3 & 7] >> 0x1d ^
                   local_20[uVar6 >> 0x12 & 7] >> 0xe ^ local_20[uVar6 >> 0xf & 7] >> 0x11 ^
                   local_20[uVar6 >> 0x18 & 7] >> 8 ^ local_20[uVar6 >> 0x15 & 7] >> 0xb;
          uVar10 = local_20[uVar6 >> 6 & 7] << 6 ^ local_20[uVar6 >> 3 & 7] << 3 ^
                   local_20[uVar6 & 7] ^ local_20[uVar3 >> 0x1e] << 0x1e ^
                   local_20[uVar6 >> 0xc & 7] << 0xc ^ local_20[uVar6 >> 9 & 7] << 9 ^
                   local_20[uVar6 >> 0x12 & 7] << 0x12 ^ local_20[uVar6 >> 0xf & 7] << 0xf ^
                   local_20[uVar6 >> 0x18 & 7] << 0x18 ^ local_20[uVar6 >> 0x15 & 7] << 0x15 ^
                   local_20[uVar6 >> 0x1b & 7] << 0x1b;
          if (uVar15 != 0) {
            uVar10 = uVar10 ^ uVar3 << 0x1e;
            uVar11 = uVar11 ^ uVar3 >> 2;
          }
          if (uVar12 != 0) {
            uVar10 = uVar10 ^ uVar3 << 0x1f;
            uVar11 = uVar11 ^ uVar3 >> 1;
          }
          local_20[1] = uVar16 & 0x3fffffff;
          local_20[2] = local_20[1] << 1;
          local_10 = uVar16 << 2;
          local_20[0] = 0;
          local_20[3] = local_20[1] ^ local_20[2];
          local_c = local_20[1] ^ local_10;
          local_8 = local_20[2] ^ local_10;
          local_4 = local_10 ^ local_20[1] ^ local_20[2];
          uVar15 = local_20[uVar2 >> 0x1e] >> 2 ^ local_20[(ulong)(uVar2 >> 0x1b) & 7] >> 5 ^
                   local_20[(ulong)(uVar2 >> 0xc) & 7] >> 0x14 ^
                   local_20[(ulong)(uVar2 >> 9) & 7] >> 0x17 ^
                   local_20[(ulong)(uVar2 >> 6) & 7] >> 0x1a ^
                   local_20[(ulong)(uVar2 >> 3) & 7] >> 0x1d ^
                   local_20[(ulong)(uVar2 >> 0x12) & 7] >> 0xe ^
                   local_20[(ulong)(uVar2 >> 0xf) & 7] >> 0x11 ^
                   local_20[(ulong)(uVar2 >> 0x18) & 7] >> 8 ^
                   local_20[(ulong)(uVar2 >> 0x15) & 7] >> 0xb;
          uVar12 = local_20[(ulong)(uVar2 >> 6) & 7] << 6 ^ local_20[(ulong)(uVar2 >> 3) & 7] << 3 ^
                   local_20[(ulong)uVar2 & 7] ^ local_20[uVar2 >> 0x1e] << 0x1e ^
                   local_20[(ulong)(uVar2 >> 0xc) & 7] << 0xc ^
                   local_20[(ulong)(uVar2 >> 9) & 7] << 9 ^
                   local_20[(ulong)(uVar2 >> 0x12) & 7] << 0x12 ^
                   local_20[(ulong)(uVar2 >> 0xf) & 7] << 0xf ^
                   local_20[(ulong)(uVar2 >> 0x18) & 7] << 0x18 ^
                   local_20[(ulong)(uVar2 >> 0x15) & 7] << 0x15 ^
                   local_20[(ulong)(uVar2 >> 0x1b) & 7] << 0x1b;
          if ((uVar16 >> 0x1e & 1) != 0) {
            uVar12 = uVar12 ^ uVar2 << 0x1e;
            uVar15 = uVar15 ^ uVar2 >> 2;
          }
          if ((int)uVar16 < 0) {
            uVar12 = uVar12 ^ uVar2 << 0x1f;
            uVar15 = uVar15 ^ uVar2 >> 1;
          }
          local_20[1] = uVar14 & 0x3fffffff;
          local_20[2] = local_20[1] << 1;
          local_10 = uVar14 << 2;
          local_20[0] = 0;
          local_20[3] = local_20[1] ^ local_20[2];
          local_c = local_20[1] ^ local_10;
          local_8 = local_20[2] ^ local_10;
          local_4 = local_10 ^ local_20[1] ^ local_20[2];
          uVar16 = local_20[uVar1 >> 0x1e] >> 2 ^ local_20[(ulong)(uVar1 >> 0x1b) & 7] >> 5 ^
                   local_20[(ulong)(uVar1 >> 0xc) & 7] >> 0x14 ^
                   local_20[(ulong)(uVar1 >> 9) & 7] >> 0x17 ^
                   local_20[(ulong)(uVar1 >> 6) & 7] >> 0x1a ^
                   local_20[(ulong)(uVar1 >> 3) & 7] >> 0x1d ^
                   local_20[(ulong)(uVar1 >> 0x12) & 7] >> 0xe ^
                   local_20[(ulong)(uVar1 >> 0xf) & 7] >> 0x11 ^
                   local_20[(ulong)(uVar1 >> 0x18) & 7] >> 8 ^
                   local_20[(ulong)(uVar1 >> 0x15) & 7] >> 0xb;
          uVar13 = local_20[(ulong)(uVar1 >> 6) & 7] << 6 ^ local_20[(ulong)(uVar1 >> 3) & 7] << 3 ^
                   local_20[(ulong)uVar1 & 7] ^ local_20[uVar1 >> 0x1e] << 0x1e ^
                   local_20[(ulong)(uVar1 >> 0xc) & 7] << 0xc ^
                   local_20[(ulong)(uVar1 >> 9) & 7] << 9 ^
                   local_20[(ulong)(uVar1 >> 0x12) & 7] << 0x12 ^
                   local_20[(ulong)(uVar1 >> 0xf) & 7] << 0xf ^
                   local_20[(ulong)(uVar1 >> 0x18) & 7] << 0x18 ^
                   local_20[(ulong)(uVar1 >> 0x15) & 7] << 0x15 ^
                   local_20[(ulong)(uVar1 >> 0x1b) & 7] << 0x1b;
          if ((uVar14 >> 0x1e & 1) != 0) {
            uVar13 = uVar13 ^ uVar1 << 0x1e;
            uVar16 = uVar16 ^ uVar1 >> 2;
          }
          if ((int)uVar14 < 0) {
            uVar13 = uVar13 ^ uVar1 << 0x1f;
            uVar16 = uVar16 ^ uVar1 >> 1;
          }
          uVar15 = uVar16 ^ uVar15 ^ uVar11 ^ uVar10;
          *puVar17 = uVar12 ^ uVar18;
          puVar17[1] = uVar9 ^ uVar11 ^ uVar16 ^ uVar13 ^ uVar15 ^ uVar12;
          uVar9 = uVar11 ^ puVar17[3];
          puVar17[3] = uVar9;
          iVar19 = iVar19 + 2;
          uVar18 = uVar15 ^ puVar17[2];
          puVar17[2] = uVar18;
          puVar20 = puVar20 + 2;
          puVar17 = puVar17 + 2;
          iVar4 = (int)param_2[1];
        } while (iVar19 < iVar4);
        iVar19 = (int)param_3[1];
      }
      local_54 = local_54 + 2;
      local_90 = local_90 + 8;
    } while (local_54 < iVar19);
  }
  else {
    memset(a->d,0,((ulong)(iVar19 + 3) + 1) * 4);
    iVar19 = (int)param_3[1];
    if (0 < iVar19) goto LAB_002d58dc;
  }
  iVar4 = a->top;
  if (0 < iVar4) {
    piVar7 = (int *)((long)a->d + (long)iVar4 * 4 + -4);
    do {
      if (*piVar7 != 0) break;
      iVar4 = iVar4 + -1;
      piVar7 = piVar7 + -1;
    } while (iVar4 != 0);
    a->top = iVar4;
  }
joined_r0x002d5ff4:
  if (iVar4 == 0) {
    a->neg = 0;
  }
  iVar4 = BN_GF2m_mod_arr(param_1,a,param_4);
  BN_CTX_end(param_5);
  return (ulong)(iVar4 != 0);
}

