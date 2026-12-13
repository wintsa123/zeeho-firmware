// 功能：功能未能确认。
// rea decompile_all
// name: _nettle_sha256_compress
// address: 0x11ad30
// body: available
// range: 0x11ad30-0x11b8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_sha256_compress(uint *param_1,long param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  uint uStack0000000000000020;
  uint local_40 [16];
  
  lVar6 = 0;
  do {
    uVar7 = (*(uint *)(param_2 + lVar6) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + lVar6) & 0xff00ff) << 8;
    *(uint *)((long)local_40 + lVar6) = uVar7 >> 0x10 | uVar7 << 0x10;
    lVar6 = lVar6 + 4;
  } while (lVar6 != 0x40);
  puVar12 = local_40 + 8;
  piVar13 = param_3;
  uVar14 = *param_1;
  uVar11 = param_1[1];
  uVar7 = param_1[7];
  uVar5 = param_1[2];
  uVar10 = param_1[4];
  uVar9 = param_1[5];
  uVar8 = param_1[6];
  uVar4 = param_1[3];
  do {
    puVar1 = puVar12 + 8;
    iVar3 = ((uVar10 >> 0xb | uVar10 << 0x15) ^ (uVar10 >> 6 | uVar10 << 0x1a) ^
            (uVar10 >> 0x19 | uVar10 << 7)) + ((uVar9 ^ uVar8) & uVar10 ^ uVar8) +
            *piVar13 + puVar12[-8] + uVar7;
    uVar4 = iVar3 + uVar4;
    uVar7 = ((uVar14 >> 0xd | uVar14 << 0x13) ^ (uVar14 >> 2 | uVar14 << 0x1e) ^
            (uVar14 >> 0x16 | uVar14 << 10)) + ((uVar14 ^ uVar11) & uVar5 ^ uVar14 & uVar11) + iVar3
    ;
    iVar3 = ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
            (uVar4 >> 0x19 | uVar4 * 0x80)) +
            ((uVar10 ^ uVar9) & uVar4 ^ uVar9) + puVar12[-7] + uVar8 + piVar13[1];
    uVar5 = iVar3 + uVar5;
    uVar8 = ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
            (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar7 ^ uVar14) & uVar11 ^ uVar7 & uVar14) + iVar3;
    iVar3 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80)) +
            ((uVar4 ^ uVar10) & uVar5 ^ uVar10) + puVar12[-6] + uVar9 + piVar13[2];
    uVar11 = iVar3 + uVar11;
    uVar9 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
            (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar7 ^ uVar8) & uVar14 ^ uVar7 & uVar8) + iVar3;
    iVar3 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
            (uVar11 >> 0x19 | uVar11 * 0x80)) +
            ((uVar4 ^ uVar5) & uVar11 ^ uVar4) + puVar12[-5] + uVar10 + piVar13[3];
    uVar14 = iVar3 + uVar14;
    uVar10 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
             (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar8 & uVar9) + iVar3;
    iVar3 = ((uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 6 | uVar14 * 0x4000000) ^
            (uVar14 >> 0x19 | uVar14 * 0x80)) +
            ((uVar5 ^ uVar11) & uVar14 ^ uVar5) + uVar4 + piVar13[4] + puVar12[-4];
    uVar7 = uVar7 + iVar3;
    uVar4 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
            (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar9 ^ uVar10) & uVar8 ^ uVar9 & uVar10) + iVar3
    ;
    iVar3 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80)) +
            ((uVar11 ^ uVar14) & uVar7 ^ uVar11) + uVar5 + piVar13[5] + puVar12[-3];
    uVar8 = uVar8 + iVar3;
    uVar5 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
            (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar10 ^ uVar4) & uVar9 ^ uVar10 & uVar4) + iVar3;
    iVar3 = ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
            (uVar8 >> 0x19 | uVar8 * 0x80)) +
            ((uVar14 ^ uVar7) & uVar8 ^ uVar14) + uVar11 + piVar13[6] + puVar12[-2];
    uVar9 = uVar9 + iVar3;
    uVar11 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
             (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 ^ uVar5) & uVar10 ^ uVar4 & uVar5) + iVar3;
    iVar3 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80)) +
            ((uVar7 ^ uVar8) & uVar9 ^ uVar7) + uVar14 + piVar13[7] + puVar12[-1];
    uVar10 = uVar10 + iVar3;
    uVar14 = ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
             (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar5 ^ uVar11) & uVar4 ^ uVar5 & uVar11) +
             iVar3;
    puVar12 = puVar1;
    piVar13 = piVar13 + 8;
  } while (puVar1 != &uStack0000000000000020);
  piVar13 = param_3 + 0x10;
  do {
    local_40[0] = ((local_40[0xe] >> 0x13 | local_40[0xe] << 0xd) ^
                   (local_40[0xe] >> 0x11 | local_40[0xe] << 0xf) ^ local_40[0xe] >> 10) +
                  ((local_40[1] >> 0x12 | local_40[1] << 0xe) ^
                   (local_40[1] >> 7 | local_40[1] << 0x19) ^ local_40[1] >> 3) +
                  local_40[0] + local_40[9];
    piVar2 = piVar13 + 0x10;
    iVar3 = ((uVar10 >> 0xb | uVar10 << 0x15) ^ (uVar10 >> 6 | uVar10 << 0x1a) ^
            (uVar10 >> 0x19 | uVar10 << 7)) + ((uVar9 ^ uVar8) & uVar10 ^ uVar8) +
            local_40[0] + *piVar13 + uVar7;
    uVar4 = iVar3 + uVar4;
    uVar7 = ((uVar14 >> 0xd | uVar14 << 0x13) ^ (uVar14 >> 2 | uVar14 << 0x1e) ^
            (uVar14 >> 0x16 | uVar14 << 10)) + ((uVar14 ^ uVar11) & uVar5 ^ uVar14 & uVar11) + iVar3
    ;
    local_40[1] = ((local_40[0xf] >> 0x13 | local_40[0xf] << 0xd) ^
                   (local_40[0xf] >> 0x11 | local_40[0xf] << 0xf) ^ local_40[0xf] >> 10) +
                  ((local_40[2] >> 0x12 | local_40[2] << 0xe) ^
                   (local_40[2] >> 7 | local_40[2] << 0x19) ^ local_40[2] >> 3) +
                  local_40[1] + local_40[10];
    iVar3 = ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
            (uVar4 >> 0x19 | uVar4 * 0x80)) +
            ((uVar10 ^ uVar9) & uVar4 ^ uVar9) + local_40[1] + uVar8 + piVar13[1];
    uVar5 = iVar3 + uVar5;
    uVar8 = ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
            (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar7 ^ uVar14) & uVar11 ^ uVar7 & uVar14) + iVar3;
    local_40[2] = ((local_40[0] >> 0x13 | local_40[0] * 0x2000) ^
                   (local_40[0] >> 0x11 | local_40[0] * 0x8000) ^ local_40[0] >> 10) +
                  ((local_40[3] >> 0x12 | local_40[3] << 0xe) ^
                   (local_40[3] >> 7 | local_40[3] << 0x19) ^ local_40[3] >> 3) +
                  local_40[2] + local_40[0xb];
    iVar3 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80)) +
            ((uVar4 ^ uVar10) & uVar5 ^ uVar10) + local_40[2] + uVar9 + piVar13[2];
    uVar11 = iVar3 + uVar11;
    uVar9 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
            (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar7 ^ uVar8) & uVar14 ^ uVar7 & uVar8) + iVar3;
    local_40[3] = ((local_40[1] >> 0x13 | local_40[1] * 0x2000) ^
                   (local_40[1] >> 0x11 | local_40[1] * 0x8000) ^ local_40[1] >> 10) +
                  ((local_40[4] >> 0x12 | local_40[4] << 0xe) ^
                   (local_40[4] >> 7 | local_40[4] << 0x19) ^ local_40[4] >> 3) +
                  local_40[0xc] + local_40[3];
    iVar3 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
            (uVar11 >> 0x19 | uVar11 * 0x80)) +
            ((uVar4 ^ uVar5) & uVar11 ^ uVar4) + local_40[3] + uVar10 + piVar13[3];
    uVar14 = iVar3 + uVar14;
    uVar10 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
             (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar8 & uVar9) + iVar3;
    local_40[4] = ((local_40[2] >> 0x13 | local_40[2] * 0x2000) ^
                   (local_40[2] >> 0x11 | local_40[2] * 0x8000) ^ local_40[2] >> 10) +
                  ((local_40[5] >> 0x12 | local_40[5] << 0xe) ^
                   (local_40[5] >> 7 | local_40[5] << 0x19) ^ local_40[5] >> 3) +
                  local_40[4] + local_40[0xd];
    iVar3 = ((uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 6 | uVar14 * 0x4000000) ^
            (uVar14 >> 0x19 | uVar14 * 0x80)) +
            ((uVar5 ^ uVar11) & uVar14 ^ uVar5) + local_40[4] + uVar4 + piVar13[4];
    uVar7 = uVar7 + iVar3;
    uVar4 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
            (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar9 ^ uVar10) & uVar8 ^ uVar9 & uVar10) + iVar3
    ;
    local_40[5] = ((local_40[3] >> 0x13 | local_40[3] * 0x2000) ^
                   (local_40[3] >> 0x11 | local_40[3] * 0x8000) ^ local_40[3] >> 10) +
                  ((local_40[6] >> 0x12 | local_40[6] << 0xe) ^
                   (local_40[6] >> 7 | local_40[6] << 0x19) ^ local_40[6] >> 3) +
                  local_40[5] + local_40[0xe];
    iVar3 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80)) +
            ((uVar11 ^ uVar14) & uVar7 ^ uVar11) + piVar13[5] + local_40[5] + uVar5;
    uVar8 = uVar8 + iVar3;
    uVar5 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
            (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar10 ^ uVar4) & uVar9 ^ uVar10 & uVar4) + iVar3;
    local_40[6] = ((local_40[4] >> 0x13 | local_40[4] * 0x2000) ^
                   (local_40[4] >> 0x11 | local_40[4] * 0x8000) ^ local_40[4] >> 10) +
                  ((local_40[7] >> 0x12 | local_40[7] << 0xe) ^
                   (local_40[7] >> 7 | local_40[7] << 0x19) ^ local_40[7] >> 3) +
                  local_40[0xf] + local_40[6];
    iVar3 = ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
            (uVar8 >> 0x19 | uVar8 * 0x80)) +
            ((uVar14 ^ uVar7) & uVar8 ^ uVar14) + uVar11 + local_40[6] + piVar13[6];
    uVar9 = uVar9 + iVar3;
    uVar11 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
             (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 ^ uVar5) & uVar10 ^ uVar4 & uVar5) + iVar3;
    local_40[7] = ((local_40[5] >> 0x13 | local_40[5] * 0x2000) ^
                   (local_40[5] >> 0x11 | local_40[5] * 0x8000) ^ local_40[5] >> 10) + local_40[0] +
                  ((local_40[8] >> 0x12 | local_40[8] << 0xe) ^
                   (local_40[8] >> 7 | local_40[8] << 0x19) ^ local_40[8] >> 3) + local_40[7];
    iVar3 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80)) +
            ((uVar7 ^ uVar8) & uVar9 ^ uVar7) + uVar14 + local_40[7] + piVar13[7];
    uVar10 = uVar10 + iVar3;
    uVar14 = ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
             (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar5 ^ uVar11) & uVar4 ^ uVar5 & uVar11) +
             iVar3;
    local_40[8] = ((local_40[6] >> 0x13 | local_40[6] * 0x2000) ^
                   (local_40[6] >> 0x11 | local_40[6] * 0x8000) ^ local_40[6] >> 10) + local_40[1] +
                  ((local_40[9] >> 0x12 | local_40[9] << 0xe) ^
                   (local_40[9] >> 7 | local_40[9] << 0x19) ^ local_40[9] >> 3) + local_40[8];
    iVar3 = ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
            (uVar10 >> 0x19 | uVar10 * 0x80)) +
            ((uVar8 ^ uVar9) & uVar10 ^ uVar8) + uVar7 + local_40[8] + piVar13[8];
    uVar4 = uVar4 + iVar3;
    uVar7 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
            (uVar14 >> 0x16 | uVar14 * 0x400)) + ((uVar11 ^ uVar14) & uVar5 ^ uVar11 & uVar14) +
            iVar3;
    local_40[9] = ((local_40[7] >> 0x13 | local_40[7] * 0x2000) ^
                   (local_40[7] >> 0x11 | local_40[7] * 0x8000) ^ local_40[7] >> 10) + local_40[2] +
                  ((local_40[10] >> 0x12 | local_40[10] << 0xe) ^
                   (local_40[10] >> 7 | local_40[10] << 0x19) ^ local_40[10] >> 3) + local_40[9];
    iVar3 = ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
            (uVar4 >> 0x19 | uVar4 * 0x80)) +
            ((uVar9 ^ uVar10) & uVar4 ^ uVar9) + uVar8 + local_40[9] + piVar13[9];
    uVar5 = uVar5 + iVar3;
    uVar8 = ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
            (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar14 ^ uVar7) & uVar11 ^ uVar14 & uVar7) + iVar3;
    local_40[10] = ((local_40[8] >> 0x13 | local_40[8] * 0x2000) ^
                    (local_40[8] >> 0x11 | local_40[8] * 0x8000) ^ local_40[8] >> 10) + local_40[3]
                   + ((local_40[0xb] >> 0x12 | local_40[0xb] << 0xe) ^
                      (local_40[0xb] >> 7 | local_40[0xb] << 0x19) ^ local_40[0xb] >> 3) +
                     local_40[10];
    iVar3 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80)) +
            ((uVar10 ^ uVar4) & uVar5 ^ uVar10) + uVar9 + local_40[10] + piVar13[10];
    uVar11 = uVar11 + iVar3;
    uVar9 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
            (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar7 ^ uVar8) & uVar14 ^ uVar7 & uVar8) + iVar3;
    local_40[0xb] =
         ((local_40[9] >> 0x13 | local_40[9] * 0x2000) ^
          (local_40[9] >> 0x11 | local_40[9] * 0x8000) ^ local_40[9] >> 10) + local_40[4] +
         ((local_40[0xc] >> 0x12 | local_40[0xc] << 0xe) ^
          (local_40[0xc] >> 7 | local_40[0xc] << 0x19) ^ local_40[0xc] >> 3) + local_40[0xb];
    iVar3 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
            (uVar11 >> 0x19 | uVar11 * 0x80)) +
            ((uVar4 ^ uVar5) & uVar11 ^ uVar4) + uVar10 + local_40[0xb] + piVar13[0xb];
    uVar14 = uVar14 + iVar3;
    uVar10 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
             (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar8 & uVar9) + iVar3;
    local_40[0xc] =
         ((local_40[10] >> 0x13 | local_40[10] * 0x2000) ^
          (local_40[10] >> 0x11 | local_40[10] * 0x8000) ^ local_40[10] >> 10) + local_40[5] +
         ((local_40[0xd] >> 0x12 | local_40[0xd] << 0xe) ^
          (local_40[0xd] >> 7 | local_40[0xd] << 0x19) ^ local_40[0xd] >> 3) + local_40[0xc];
    iVar3 = ((uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 6 | uVar14 * 0x4000000) ^
            (uVar14 >> 0x19 | uVar14 * 0x80)) +
            ((uVar5 ^ uVar11) & uVar14 ^ uVar5) + uVar4 + local_40[0xc] + piVar13[0xc];
    uVar7 = uVar7 + iVar3;
    uVar4 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
            (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar9 ^ uVar10) & uVar8 ^ uVar9 & uVar10) + iVar3
    ;
    local_40[0xd] =
         ((local_40[0xb] >> 0x13 | local_40[0xb] * 0x2000) ^
          (local_40[0xb] >> 0x11 | local_40[0xb] * 0x8000) ^ local_40[0xb] >> 10) + local_40[6] +
         ((local_40[0xe] >> 0x12 | local_40[0xe] << 0xe) ^
          (local_40[0xe] >> 7 | local_40[0xe] << 0x19) ^ local_40[0xe] >> 3) + local_40[0xd];
    iVar3 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80)) +
            ((uVar11 ^ uVar14) & uVar7 ^ uVar11) + uVar5 + local_40[0xd] + piVar13[0xd];
    uVar8 = uVar8 + iVar3;
    uVar5 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
            (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar10 ^ uVar4) & uVar9 ^ uVar10 & uVar4) + iVar3;
    local_40[0xe] =
         ((local_40[0xf] >> 0x12 | local_40[0xf] << 0xe) ^
          (local_40[0xf] >> 7 | local_40[0xf] << 0x19) ^ local_40[0xf] >> 3) + local_40[0xe] +
         ((local_40[0xc] >> 0x13 | local_40[0xc] * 0x2000) ^
          (local_40[0xc] >> 0x11 | local_40[0xc] * 0x8000) ^ local_40[0xc] >> 10) + local_40[7];
    iVar3 = ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
            (uVar8 >> 0x19 | uVar8 * 0x80)) +
            ((uVar14 ^ uVar7) & uVar8 ^ uVar14) + uVar11 + local_40[0xe] + piVar13[0xe];
    uVar9 = uVar9 + iVar3;
    uVar11 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
             (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 ^ uVar5) & uVar10 ^ uVar4 & uVar5) + iVar3;
    local_40[0xf] =
         ((local_40[0xd] >> 0x13 | local_40[0xd] * 0x2000) ^
          (local_40[0xd] >> 0x11 | local_40[0xd] * 0x8000) ^ local_40[0xd] >> 10) + local_40[8] +
         ((local_40[0] >> 0x12 | local_40[0] * 0x4000) ^
          (local_40[0] >> 7 | local_40[0] * 0x2000000) ^ local_40[0] >> 3) + local_40[0xf];
    iVar3 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80)) +
            ((uVar7 ^ uVar8) & uVar9 ^ uVar7) + uVar14 + local_40[0xf] + piVar13[0xf];
    uVar10 = uVar10 + iVar3;
    uVar14 = ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
             (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar5 ^ uVar11) & uVar4 ^ uVar5 & uVar11) +
             iVar3;
    piVar13 = piVar2;
  } while (param_3 + 0x40 != piVar2);
  *param_1 = *param_1 + uVar14;
  param_1[1] = param_1[1] + uVar11;
  param_1[2] = param_1[2] + uVar5;
  param_1[3] = param_1[3] + uVar4;
  param_1[4] = param_1[4] + uVar10;
  param_1[5] = param_1[5] + uVar9;
  param_1[6] = param_1[6] + uVar8;
  param_1[7] = param_1[7] + uVar7;
  return;
}

