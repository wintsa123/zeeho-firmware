// 功能：功能未能确认。
// rea decompile_all
// name: _nettle_sha512_compress
// address: 0x11be58
// body: available
// range: 0x11be58-0x11caa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_sha512_compress(ulong *param_1,long param_2,long *param_3)

{
  ulong *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  long *plVar12;
  ulong uVar13;
  ulong uStack0000000000000040;
  ulong local_80 [16];
  
  lVar4 = 0;
  do {
    uVar6 = (*(ulong *)(param_2 + lVar4) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_2 + lVar4) & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    *(ulong *)((long)local_80 + lVar4) = uVar6 >> 0x20 | uVar6 << 0x20;
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x80);
  uVar3 = param_1[3];
  uVar5 = param_1[2];
  uVar6 = param_1[7];
  uVar7 = param_1[6];
  uVar8 = param_1[5];
  uVar9 = param_1[4];
  uVar10 = param_1[1];
  puVar11 = local_80 + 8;
  plVar12 = param_3;
  uVar13 = *param_1;
  do {
    puVar1 = puVar11 + 8;
    lVar4 = ((uVar9 >> 0x12 | uVar9 << 0x2e) ^ (uVar9 >> 0xe | uVar9 << 0x32) ^
            (uVar9 >> 0x29 | uVar9 << 0x17)) + (uVar7 ^ (uVar7 ^ uVar8) & uVar9) +
            *plVar12 + puVar11[-8] + uVar6;
    uVar3 = lVar4 + uVar3;
    uVar6 = ((uVar13 >> 0x22 | uVar13 << 0x1e) ^ (uVar13 >> 0x1c | uVar13 << 0x24) ^
            (uVar13 >> 0x27 | uVar13 << 0x19)) + ((uVar13 ^ uVar10) & uVar5 ^ uVar13 & uVar10) +
            lVar4;
    lVar4 = ((uVar3 >> 0x12 | uVar3 << 0x2e) ^ (uVar3 >> 0xe | uVar3 << 0x32) ^
            (uVar3 >> 0x29 | uVar3 * 0x800000)) +
            (uVar8 ^ (uVar8 ^ uVar9) & uVar3) + puVar11[-7] + uVar7 + plVar12[1];
    uVar5 = lVar4 + uVar5;
    uVar7 = ((uVar6 >> 0x22 | uVar6 * 0x40000000) ^ (uVar6 >> 0x1c | uVar6 << 0x24) ^
            (uVar6 >> 0x27 | uVar6 * 0x2000000)) + ((uVar6 ^ uVar13) & uVar10 ^ uVar6 & uVar13) +
            lVar4;
    lVar4 = ((uVar5 >> 0x12 | uVar5 << 0x2e) ^ (uVar5 >> 0xe | uVar5 << 0x32) ^
            (uVar5 >> 0x29 | uVar5 * 0x800000)) +
            (uVar9 ^ (uVar9 ^ uVar3) & uVar5) + puVar11[-6] + uVar8 + plVar12[2];
    uVar10 = lVar4 + uVar10;
    uVar8 = ((uVar7 >> 0x22 | uVar7 * 0x40000000) ^ (uVar7 >> 0x1c | uVar7 << 0x24) ^
            (uVar7 >> 0x27 | uVar7 * 0x2000000)) + ((uVar6 ^ uVar7) & uVar13 ^ uVar6 & uVar7) +
            lVar4;
    lVar4 = ((uVar10 >> 0x12 | uVar10 << 0x2e) ^ (uVar10 >> 0xe | uVar10 << 0x32) ^
            (uVar10 >> 0x29 | uVar10 * 0x800000)) +
            (uVar3 ^ (uVar3 ^ uVar5) & uVar10) + puVar11[-5] + uVar9 + plVar12[3];
    uVar13 = lVar4 + uVar13;
    uVar9 = ((uVar8 >> 0x22 | uVar8 * 0x40000000) ^ (uVar8 >> 0x1c | uVar8 << 0x24) ^
            (uVar8 >> 0x27 | uVar8 * 0x2000000)) + ((uVar7 ^ uVar8) & uVar6 ^ uVar7 & uVar8) + lVar4
    ;
    lVar4 = ((uVar13 >> 0x12 | uVar13 << 0x2e) ^ (uVar13 >> 0xe | uVar13 << 0x32) ^
            (uVar13 >> 0x29 | uVar13 * 0x800000)) +
            (uVar5 ^ (uVar5 ^ uVar10) & uVar13) + uVar3 + plVar12[4] + puVar11[-4];
    uVar6 = uVar6 + lVar4;
    uVar3 = ((uVar9 >> 0x22 | uVar9 * 0x40000000) ^ (uVar9 >> 0x1c | uVar9 << 0x24) ^
            (uVar9 >> 0x27 | uVar9 * 0x2000000)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar8 & uVar9) + lVar4
    ;
    lVar4 = ((uVar6 >> 0x12 | uVar6 << 0x2e) ^ (uVar6 >> 0xe | uVar6 << 0x32) ^
            (uVar6 >> 0x29 | uVar6 * 0x800000)) +
            (uVar10 ^ (uVar10 ^ uVar13) & uVar6) + uVar5 + plVar12[5] + puVar11[-3];
    uVar7 = uVar7 + lVar4;
    uVar5 = ((uVar3 >> 0x22 | uVar3 * 0x40000000) ^ (uVar3 >> 0x1c | uVar3 << 0x24) ^
            (uVar3 >> 0x27 | uVar3 * 0x2000000)) + ((uVar9 ^ uVar3) & uVar8 ^ uVar9 & uVar3) + lVar4
    ;
    lVar4 = ((uVar7 >> 0x12 | uVar7 << 0x2e) ^ (uVar7 >> 0xe | uVar7 << 0x32) ^
            (uVar7 >> 0x29 | uVar7 * 0x800000)) +
            (uVar6 ^ (uVar6 ^ uVar13) & ~uVar7) + uVar10 + plVar12[6] + puVar11[-2];
    uVar8 = uVar8 + lVar4;
    uVar10 = ((uVar5 >> 0x22 | uVar5 * 0x40000000) ^ (uVar5 >> 0x1c | uVar5 << 0x24) ^
             (uVar5 >> 0x27 | uVar5 * 0x2000000)) + ((uVar3 ^ uVar5) & uVar9 ^ uVar3 & uVar5) +
             lVar4;
    lVar4 = ((uVar8 >> 0x12 | uVar8 << 0x2e) ^ (uVar8 >> 0xe | uVar8 << 0x32) ^
            (uVar8 >> 0x29 | uVar8 * 0x800000)) +
            (uVar6 ^ (uVar6 ^ uVar7) & uVar8) + uVar13 + plVar12[7] + puVar11[-1];
    uVar9 = uVar9 + lVar4;
    uVar13 = ((uVar10 >> 0x22 | uVar10 * 0x40000000) ^ (uVar10 >> 0x1c | uVar10 << 0x24) ^
             (uVar10 >> 0x27 | uVar10 * 0x2000000)) + ((uVar5 ^ uVar10) & uVar3 ^ uVar5 & uVar10) +
             lVar4;
    puVar11 = puVar1;
    plVar12 = plVar12 + 8;
  } while (&uStack0000000000000040 != puVar1);
  plVar12 = param_3 + 0x10;
  do {
    local_80[0] = ((local_80[0xe] >> 0x3d | local_80[0xe] << 3) ^
                   (local_80[0xe] >> 0x13 | local_80[0xe] << 0x2d) ^ local_80[0xe] >> 6) +
                  ((local_80[1] >> 8 | local_80[1] << 0x38) ^
                   (local_80[1] >> 1 | local_80[1] << 0x3f) ^ local_80[1] >> 7) +
                  local_80[0] + local_80[9];
    plVar2 = plVar12 + 0x10;
    lVar4 = ((uVar9 >> 0x12 | uVar9 << 0x2e) ^ (uVar9 >> 0xe | uVar9 << 0x32) ^
            (uVar9 >> 0x29 | uVar9 << 0x17)) + (uVar7 ^ (uVar7 ^ uVar8) & uVar9) +
            local_80[0] + *plVar12 + uVar6;
    uVar3 = lVar4 + uVar3;
    uVar6 = ((uVar13 >> 0x22 | uVar13 << 0x1e) ^ (uVar13 >> 0x1c | uVar13 << 0x24) ^
            (uVar13 >> 0x27 | uVar13 << 0x19)) + ((uVar13 ^ uVar10) & uVar5 ^ uVar13 & uVar10) +
            lVar4;
    local_80[1] = ((local_80[0xf] >> 0x3d | local_80[0xf] << 3) ^
                   (local_80[0xf] >> 0x13 | local_80[0xf] << 0x2d) ^ local_80[0xf] >> 6) +
                  ((local_80[2] >> 8 | local_80[2] << 0x38) ^
                   (local_80[2] >> 1 | local_80[2] << 0x3f) ^ local_80[2] >> 7) +
                  local_80[10] + local_80[1];
    lVar4 = ((uVar3 >> 0x12 | uVar3 << 0x2e) ^ (uVar3 >> 0xe | uVar3 << 0x32) ^
            (uVar3 >> 0x29 | uVar3 * 0x800000)) +
            (uVar8 ^ (uVar8 ^ uVar9) & uVar3) + local_80[1] + uVar7 + plVar12[1];
    uVar5 = lVar4 + uVar5;
    uVar7 = ((uVar6 >> 0x22 | uVar6 * 0x40000000) ^ (uVar6 >> 0x1c | uVar6 << 0x24) ^
            (uVar6 >> 0x27 | uVar6 * 0x2000000)) + ((uVar6 ^ uVar13) & uVar10 ^ uVar6 & uVar13) +
            lVar4;
    local_80[2] = ((local_80[0] >> 0x3d | local_80[0] * 8) ^
                   (local_80[0] >> 0x13 | local_80[0] << 0x2d) ^ local_80[0] >> 6) +
                  ((local_80[3] >> 8 | local_80[3] << 0x38) ^
                   (local_80[3] >> 1 | local_80[3] << 0x3f) ^ local_80[3] >> 7) +
                  local_80[2] + local_80[0xb];
    lVar4 = ((uVar5 >> 0x12 | uVar5 << 0x2e) ^ (uVar5 >> 0xe | uVar5 << 0x32) ^
            (uVar5 >> 0x29 | uVar5 * 0x800000)) +
            (uVar9 ^ (uVar9 ^ uVar3) & uVar5) + local_80[2] + uVar8 + plVar12[2];
    uVar10 = lVar4 + uVar10;
    uVar8 = ((uVar7 >> 0x22 | uVar7 * 0x40000000) ^ (uVar7 >> 0x1c | uVar7 << 0x24) ^
            (uVar7 >> 0x27 | uVar7 * 0x2000000)) + ((uVar6 ^ uVar7) & uVar13 ^ uVar6 & uVar7) +
            lVar4;
    local_80[3] = ((local_80[1] >> 0x3d | local_80[1] * 8) ^
                   (local_80[1] >> 0x13 | local_80[1] << 0x2d) ^ local_80[1] >> 6) +
                  ((local_80[4] >> 8 | local_80[4] << 0x38) ^
                   (local_80[4] >> 1 | local_80[4] << 0x3f) ^ local_80[4] >> 7) +
                  local_80[0xc] + local_80[3];
    lVar4 = ((uVar10 >> 0x12 | uVar10 << 0x2e) ^ (uVar10 >> 0xe | uVar10 << 0x32) ^
            (uVar10 >> 0x29 | uVar10 * 0x800000)) +
            (uVar3 ^ (uVar3 ^ uVar5) & uVar10) + local_80[3] + uVar9 + plVar12[3];
    uVar13 = lVar4 + uVar13;
    uVar9 = ((uVar8 >> 0x22 | uVar8 * 0x40000000) ^ (uVar8 >> 0x1c | uVar8 << 0x24) ^
            (uVar8 >> 0x27 | uVar8 * 0x2000000)) + ((uVar7 ^ uVar8) & uVar6 ^ uVar7 & uVar8) + lVar4
    ;
    local_80[4] = ((local_80[2] >> 0x3d | local_80[2] * 8) ^
                   (local_80[2] >> 0x13 | local_80[2] << 0x2d) ^ local_80[2] >> 6) +
                  ((local_80[5] >> 8 | local_80[5] << 0x38) ^
                   (local_80[5] >> 1 | local_80[5] << 0x3f) ^ local_80[5] >> 7) +
                  local_80[4] + local_80[0xd];
    lVar4 = ((uVar13 >> 0x12 | uVar13 << 0x2e) ^ (uVar13 >> 0xe | uVar13 << 0x32) ^
            (uVar13 >> 0x29 | uVar13 * 0x800000)) +
            (uVar5 ^ (uVar5 ^ uVar10) & uVar13) + local_80[4] + uVar3 + plVar12[4];
    uVar6 = uVar6 + lVar4;
    uVar3 = ((uVar9 >> 0x22 | uVar9 * 0x40000000) ^ (uVar9 >> 0x1c | uVar9 << 0x24) ^
            (uVar9 >> 0x27 | uVar9 * 0x2000000)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar8 & uVar9) + lVar4
    ;
    local_80[5] = ((local_80[3] >> 0x3d | local_80[3] * 8) ^
                   (local_80[3] >> 0x13 | local_80[3] << 0x2d) ^ local_80[3] >> 6) +
                  ((local_80[6] >> 8 | local_80[6] << 0x38) ^
                   (local_80[6] >> 1 | local_80[6] << 0x3f) ^ local_80[6] >> 7) +
                  local_80[5] + local_80[0xe];
    lVar4 = ((uVar6 >> 0x12 | uVar6 << 0x2e) ^ (uVar6 >> 0xe | uVar6 << 0x32) ^
            (uVar6 >> 0x29 | uVar6 * 0x800000)) +
            (uVar10 ^ (uVar10 ^ uVar13) & uVar6) + plVar12[5] + local_80[5] + uVar5;
    uVar7 = uVar7 + lVar4;
    uVar5 = ((uVar3 >> 0x22 | uVar3 * 0x40000000) ^ (uVar3 >> 0x1c | uVar3 << 0x24) ^
            (uVar3 >> 0x27 | uVar3 * 0x2000000)) + ((uVar9 ^ uVar3) & uVar8 ^ uVar9 & uVar3) + lVar4
    ;
    local_80[6] = ((local_80[4] >> 0x3d | local_80[4] * 8) ^
                   (local_80[4] >> 0x13 | local_80[4] << 0x2d) ^ local_80[4] >> 6) +
                  ((local_80[7] >> 8 | local_80[7] << 0x38) ^
                   (local_80[7] >> 1 | local_80[7] << 0x3f) ^ local_80[7] >> 7) +
                  local_80[0xf] + local_80[6];
    lVar4 = ((uVar7 >> 0x12 | uVar7 << 0x2e) ^ (uVar7 >> 0xe | uVar7 << 0x32) ^
            (uVar7 >> 0x29 | uVar7 * 0x800000)) +
            (uVar13 ^ (uVar13 ^ uVar6) & uVar7) + uVar10 + local_80[6] + plVar12[6];
    uVar8 = uVar8 + lVar4;
    uVar10 = ((uVar5 >> 0x22 | uVar5 * 0x40000000) ^ (uVar5 >> 0x1c | uVar5 << 0x24) ^
             (uVar5 >> 0x27 | uVar5 * 0x2000000)) + ((uVar3 ^ uVar5) & uVar9 ^ uVar3 & uVar5) +
             lVar4;
    local_80[7] = ((local_80[5] >> 0x3d | local_80[5] * 8) ^
                   (local_80[5] >> 0x13 | local_80[5] << 0x2d) ^ local_80[5] >> 6) + local_80[0] +
                  ((local_80[8] >> 8 | local_80[8] << 0x38) ^
                   (local_80[8] >> 1 | local_80[8] << 0x3f) ^ local_80[8] >> 7) + local_80[7];
    lVar4 = ((uVar8 >> 0x12 | uVar8 << 0x2e) ^ (uVar8 >> 0xe | uVar8 << 0x32) ^
            (uVar8 >> 0x29 | uVar8 * 0x800000)) +
            (uVar6 ^ (uVar6 ^ uVar7) & uVar8) + uVar13 + local_80[7] + plVar12[7];
    uVar9 = uVar9 + lVar4;
    uVar13 = ((uVar10 >> 0x22 | uVar10 * 0x40000000) ^ (uVar10 >> 0x1c | uVar10 << 0x24) ^
             (uVar10 >> 0x27 | uVar10 * 0x2000000)) + ((uVar5 ^ uVar10) & uVar3 ^ uVar5 & uVar10) +
             lVar4;
    local_80[8] = ((local_80[6] >> 0x3d | local_80[6] * 8) ^
                   (local_80[6] >> 0x13 | local_80[6] << 0x2d) ^ local_80[6] >> 6) + local_80[1] +
                  ((local_80[9] >> 8 | local_80[9] << 0x38) ^
                   (local_80[9] >> 1 | local_80[9] << 0x3f) ^ local_80[9] >> 7) + local_80[8];
    lVar4 = ((uVar9 >> 0x12 | uVar9 << 0x2e) ^ (uVar9 >> 0xe | uVar9 << 0x32) ^
            (uVar9 >> 0x29 | uVar9 * 0x800000)) +
            (uVar7 ^ (uVar7 ^ uVar8) & uVar9) + uVar6 + local_80[8] + plVar12[8];
    uVar3 = uVar3 + lVar4;
    uVar6 = ((uVar13 >> 0x22 | uVar13 * 0x40000000) ^ (uVar13 >> 0x1c | uVar13 << 0x24) ^
            (uVar13 >> 0x27 | uVar13 * 0x2000000)) + ((uVar10 ^ uVar13) & uVar5 ^ uVar10 & uVar13) +
            lVar4;
    local_80[9] = ((local_80[7] >> 0x3d | local_80[7] * 8) ^
                   (local_80[7] >> 0x13 | local_80[7] << 0x2d) ^ local_80[7] >> 6) + local_80[2] +
                  ((local_80[10] >> 8 | local_80[10] << 0x38) ^
                   (local_80[10] >> 1 | local_80[10] << 0x3f) ^ local_80[10] >> 7) + local_80[9];
    lVar4 = ((uVar3 >> 0x12 | uVar3 << 0x2e) ^ (uVar3 >> 0xe | uVar3 << 0x32) ^
            (uVar3 >> 0x29 | uVar3 * 0x800000)) +
            (uVar8 ^ (uVar8 ^ uVar9) & uVar3) + uVar7 + local_80[9] + plVar12[9];
    uVar5 = uVar5 + lVar4;
    uVar7 = ((uVar6 >> 0x22 | uVar6 * 0x40000000) ^ (uVar6 >> 0x1c | uVar6 << 0x24) ^
            (uVar6 >> 0x27 | uVar6 * 0x2000000)) + ((uVar13 ^ uVar6) & uVar10 ^ uVar13 & uVar6) +
            lVar4;
    local_80[10] = ((local_80[8] >> 0x3d | local_80[8] * 8) ^
                    (local_80[8] >> 0x13 | local_80[8] << 0x2d) ^ local_80[8] >> 6) + local_80[3] +
                   ((local_80[0xb] >> 8 | local_80[0xb] << 0x38) ^
                    (local_80[0xb] >> 1 | local_80[0xb] << 0x3f) ^ local_80[0xb] >> 7) +
                   local_80[10];
    lVar4 = ((uVar5 >> 0x12 | uVar5 << 0x2e) ^ (uVar5 >> 0xe | uVar5 << 0x32) ^
            (uVar5 >> 0x29 | uVar5 * 0x800000)) +
            (uVar9 ^ (uVar9 ^ uVar3) & uVar5) + uVar8 + local_80[10] + plVar12[10];
    uVar10 = uVar10 + lVar4;
    uVar8 = ((uVar7 >> 0x22 | uVar7 * 0x40000000) ^ (uVar7 >> 0x1c | uVar7 << 0x24) ^
            (uVar7 >> 0x27 | uVar7 * 0x2000000)) + ((uVar6 ^ uVar7) & uVar13 ^ uVar6 & uVar7) +
            lVar4;
    local_80[0xb] =
         ((local_80[9] >> 0x3d | local_80[9] * 8) ^ (local_80[9] >> 0x13 | local_80[9] << 0x2d) ^
         local_80[9] >> 6) + local_80[4] +
         ((local_80[0xc] >> 8 | local_80[0xc] << 0x38) ^
          (local_80[0xc] >> 1 | local_80[0xc] << 0x3f) ^ local_80[0xc] >> 7) + local_80[0xb];
    lVar4 = ((uVar10 >> 0x12 | uVar10 << 0x2e) ^ (uVar10 >> 0xe | uVar10 << 0x32) ^
            (uVar10 >> 0x29 | uVar10 * 0x800000)) +
            (uVar3 ^ (uVar3 ^ uVar5) & uVar10) + uVar9 + local_80[0xb] + plVar12[0xb];
    uVar13 = uVar13 + lVar4;
    uVar9 = ((uVar8 >> 0x22 | uVar8 * 0x40000000) ^ (uVar8 >> 0x1c | uVar8 << 0x24) ^
            (uVar8 >> 0x27 | uVar8 * 0x2000000)) + ((uVar7 ^ uVar8) & uVar6 ^ uVar7 & uVar8) + lVar4
    ;
    local_80[0xc] =
         ((local_80[10] >> 0x3d | local_80[10] * 8) ^ (local_80[10] >> 0x13 | local_80[10] << 0x2d)
         ^ local_80[10] >> 6) + local_80[5] +
         ((local_80[0xd] >> 8 | local_80[0xd] << 0x38) ^
          (local_80[0xd] >> 1 | local_80[0xd] << 0x3f) ^ local_80[0xd] >> 7) + local_80[0xc];
    lVar4 = ((uVar13 >> 0x12 | uVar13 << 0x2e) ^ (uVar13 >> 0xe | uVar13 << 0x32) ^
            (uVar13 >> 0x29 | uVar13 * 0x800000)) +
            (uVar5 ^ (uVar5 ^ uVar10) & uVar13) + uVar3 + local_80[0xc] + plVar12[0xc];
    uVar6 = uVar6 + lVar4;
    uVar3 = ((uVar9 >> 0x22 | uVar9 * 0x40000000) ^ (uVar9 >> 0x1c | uVar9 << 0x24) ^
            (uVar9 >> 0x27 | uVar9 * 0x2000000)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar8 & uVar9) + lVar4
    ;
    local_80[0xd] =
         ((local_80[0xb] >> 0x3d | local_80[0xb] * 8) ^
          (local_80[0xb] >> 0x13 | local_80[0xb] << 0x2d) ^ local_80[0xb] >> 6) + local_80[6] +
         ((local_80[0xe] >> 8 | local_80[0xe] << 0x38) ^
          (local_80[0xe] >> 1 | local_80[0xe] << 0x3f) ^ local_80[0xe] >> 7) + local_80[0xd];
    lVar4 = ((uVar6 >> 0x12 | uVar6 << 0x2e) ^ (uVar6 >> 0xe | uVar6 << 0x32) ^
            (uVar6 >> 0x29 | uVar6 * 0x800000)) +
            (uVar10 ^ (uVar10 ^ uVar13) & uVar6) + uVar5 + local_80[0xd] + plVar12[0xd];
    uVar7 = uVar7 + lVar4;
    uVar5 = ((uVar3 >> 0x22 | uVar3 * 0x40000000) ^ (uVar3 >> 0x1c | uVar3 << 0x24) ^
            (uVar3 >> 0x27 | uVar3 * 0x2000000)) + ((uVar9 ^ uVar3) & uVar8 ^ uVar9 & uVar3) + lVar4
    ;
    local_80[0xe] =
         ((local_80[0xc] >> 0x3d | local_80[0xc] * 8) ^
          (local_80[0xc] >> 0x13 | local_80[0xc] << 0x2d) ^ local_80[0xc] >> 6) + local_80[7] +
         ((local_80[0xf] >> 8 | local_80[0xf] << 0x38) ^
          (local_80[0xf] >> 1 | local_80[0xf] << 0x3f) ^ local_80[0xf] >> 7) + local_80[0xe];
    lVar4 = ((uVar7 >> 0x12 | uVar7 << 0x2e) ^ (uVar7 >> 0xe | uVar7 << 0x32) ^
            (uVar7 >> 0x29 | uVar7 * 0x800000)) +
            (uVar6 ^ (uVar6 ^ uVar13) & ~uVar7) + uVar10 + local_80[0xe] + plVar12[0xe];
    uVar8 = uVar8 + lVar4;
    uVar10 = ((uVar5 >> 0x22 | uVar5 * 0x40000000) ^ (uVar5 >> 0x1c | uVar5 << 0x24) ^
             (uVar5 >> 0x27 | uVar5 * 0x2000000)) + ((uVar3 ^ uVar5) & uVar9 ^ uVar3 & uVar5) +
             lVar4;
    local_80[0xf] =
         ((local_80[0xd] >> 0x3d | local_80[0xd] * 8) ^
          (local_80[0xd] >> 0x13 | local_80[0xd] << 0x2d) ^ local_80[0xd] >> 6) + local_80[8] +
         ((local_80[0] >> 8 | local_80[0] << 0x38) ^ (local_80[0] >> 1 | local_80[0] << 0x3f) ^
         local_80[0] >> 7) + local_80[0xf];
    lVar4 = ((uVar8 >> 0x12 | uVar8 << 0x2e) ^ (uVar8 >> 0xe | uVar8 << 0x32) ^
            (uVar8 >> 0x29 | uVar8 * 0x800000)) +
            (uVar6 ^ (uVar6 ^ uVar7) & uVar8) + uVar13 + local_80[0xf] + plVar12[0xf];
    uVar9 = uVar9 + lVar4;
    uVar13 = ((uVar10 >> 0x22 | uVar10 * 0x40000000) ^ (uVar10 >> 0x1c | uVar10 << 0x24) ^
             (uVar10 >> 0x27 | uVar10 * 0x2000000)) + ((uVar5 ^ uVar10) & uVar3 ^ uVar5 & uVar10) +
             lVar4;
    plVar12 = plVar2;
  } while (plVar2 != param_3 + 0x50);
  *param_1 = *param_1 + uVar13;
  param_1[1] = param_1[1] + uVar10;
  param_1[2] = param_1[2] + uVar5;
  param_1[3] = param_1[3] + uVar3;
  param_1[4] = param_1[4] + uVar9;
  param_1[5] = param_1[5] + uVar8;
  param_1[6] = param_1[6] + uVar7;
  param_1[7] = param_1[7] + uVar6;
  return;
}

