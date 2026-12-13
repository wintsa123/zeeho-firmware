// 功能：功能未能确认。
// rea decompile_all
// name: CAST_set_key
// address: 0x1aec10
// body: available
// range: 0x1aec10-0x1af357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CAST_set_key(CAST_KEY *key,int len,uchar *data)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  uint *puVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  int local_c8;
  uint local_c0 [16];
  uint local_80 [16];
  uint local_40 [16];
  
  lVar14 = 0;
  do {
    local_c0[lVar14] = 0;
    lVar14 = lVar14 + 1;
  } while (lVar14 != 0x10);
  lVar14 = 0;
  iVar13 = len;
  if (0x10 < len) {
    iVar13 = 0x10;
  }
  for (; (int)lVar14 < iVar13; lVar14 = lVar14 + 1) {
    local_c0[lVar14] = (uint)data[lVar14];
  }
  uVar23 = (ulong)local_c0[8];
  uVar26 = (ulong)local_c0[9];
  key->short_key = (uint)(len < 0xb);
  uVar22 = (ulong)local_c0[0xd];
  uVar21 = (ulong)local_c0[10];
  uVar24 = (ulong)local_c0[0xb];
  uVar16 = (ulong)(local_c0[1] << 0x10 | local_c0[0] << 0x18 | local_c0[3] | local_c0[2] << 8);
  uVar20 = (ulong)local_c0[0xe];
  uVar18 = (ulong)(local_c0[5] << 0x10 | local_c0[4] << 0x18 | local_c0[7] | local_c0[6] << 8);
  uVar17 = local_c0[9] << 0x10 | local_c0[8] << 0x18 | local_c0[0xb] | local_c0[10] << 8;
  uVar19 = local_c0[0xd] << 0x10 | local_c0[0xc] << 0x18 | local_c0[0xf] | local_c0[0xe] << 8;
  local_c8 = 2;
  puVar15 = local_80;
  while( true ) {
    uVar2 = *(uint *)(&DAT_0029dfa4 + (ulong)local_c0[0xc] * 4) ^
            *(uint *)(&DAT_0029dba4 + uVar20 * 4) ^
            *(uint *)(&DAT_0029e7a4 + uVar22 * 4) ^
            *(uint *)(&DAT_0029e3a4 + (ulong)local_c0[0xf] * 4) ^
            (uint)uVar16 ^ *(uint *)(&DAT_0029dfa4 + uVar23 * 4);
    uVar20 = (ulong)uVar2 & 0xff;
    uVar23 = (ulong)(uVar2 >> 0x18);
    uVar22 = (ulong)(uVar2 >> 8) & 0xff;
    uVar16 = (ulong)(uVar2 >> 0x10) & 0xff;
    uVar4 = *(uint *)(&DAT_0029dfa4 + uVar16 * 4);
    uVar17 = *(uint *)(&DAT_0029e7a4 + uVar23 * 4) ^ *(uint *)(&DAT_0029dba4 + uVar20 * 4) ^
             uVar4 ^ *(uint *)(&DAT_0029e3a4 + uVar22 * 4) ^
             uVar17 ^ *(uint *)(&DAT_0029dba4 + uVar21 * 4);
    uVar21 = (ulong)uVar17 & 0xff;
    uVar27 = (ulong)(uVar17 >> 8) & 0xff;
    uVar25 = (ulong)(uVar17 >> 0x10) & 0xff;
    uVar5 = *(uint *)(&DAT_0029dfa4 + uVar25 * 4);
    uVar6 = *(uint *)(&DAT_0029e3a4 + uVar27 * 4);
    uVar7 = *(uint *)(&DAT_0029dba4 + (ulong)(uVar17 >> 0x18) * 4);
    uVar19 = uVar6 ^ uVar5 ^ *(uint *)(&DAT_0029e7a4 + uVar26 * 4) ^
             uVar7 ^ *(uint *)(&DAT_0029e7a4 + uVar21 * 4) ^ uVar19;
    uVar26 = (ulong)(uVar19 >> 0x10) & 0xff;
    uVar8 = *(uint *)(&DAT_0029e7a4 + ((ulong)(uVar19 >> 8) & 0xff) * 4);
    uVar9 = *(uint *)(&DAT_0029dba4 + uVar27 * 4);
    uVar3 = *(uint *)(&DAT_0029dfa4 + ((ulong)uVar19 & 0xff) * 4) ^
            *(uint *)(&DAT_0029dba4 + (ulong)(uVar19 >> 0x18) * 4) ^
            uVar8 ^ *(uint *)(&DAT_0029e3a4 + uVar26 * 4) ^
            (uint)uVar18 ^ *(uint *)(&DAT_0029e3a4 + uVar24 * 4);
    uVar10 = *(uint *)(&DAT_0029e3a4 + ((ulong)uVar19 & 0xff) * 4);
    uVar11 = *(uint *)(&DAT_0029dba4 + uVar22 * 4);
    uVar12 = *(uint *)(&DAT_0029e7a4 + (ulong)(uVar3 >> 0x18) * 4);
    *puVar15 = *(uint *)(&DAT_0029dfa4 + uVar21 * 4) ^ *(uint *)(&DAT_0029e7a4 + uVar22 * 4) ^
               uVar9 ^ *(uint *)(&DAT_0029e7a4 + (ulong)(uVar19 >> 0x18) * 4) ^
               *(uint *)(&DAT_0029e3a4 + uVar26 * 4);
    puVar15[1] = uVar8 ^ uVar10 ^ uVar7 ^ uVar6 ^ uVar5;
    puVar15[2] = uVar12 ^ *(uint *)(&DAT_0029dfa4 + uVar26 * 4) ^
                 uVar11 ^ *(uint *)(&DAT_0029dfa4 + uVar20 * 4) ^
                 *(uint *)(&DAT_0029e3a4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4);
    uVar5 = *(uint *)(&DAT_0029e3a4 + uVar20 * 4);
    uVar6 = *(uint *)(&DAT_0029dfa4 + uVar23 * 4);
    puVar15[3] = *(uint *)(&DAT_0029e3a4 + ((ulong)uVar3 & 0xff) * 4) ^
                 *(uint *)(&DAT_0029dba4 + (ulong)(uVar3 >> 0x18) * 4) ^
                 uVar4 ^ *(uint *)(&DAT_0029dba4 + uVar23 * 4) ^
                 *(uint *)(&DAT_0029e7a4 + ((ulong)(uVar3 >> 8) & 0xff) * 4);
    uVar19 = *(uint *)(&DAT_0029e3a4 + uVar21 * 4) ^
             *(uint *)(&DAT_0029dfa4 + (ulong)(uVar17 >> 0x18) * 4) ^
             uVar9 ^ *(uint *)(&DAT_0029e7a4 + uVar25 * 4) ^ uVar19 ^ uVar6;
    uVar22 = (ulong)uVar19 & 0xff;
    uVar25 = (ulong)(uVar19 >> 0x10) & 0xff;
    uVar4 = *(uint *)(&DAT_0029e3a4 + (ulong)(uVar19 >> 0x18) * 4);
    uVar2 = *(uint *)(&DAT_0029e3a4 + ((ulong)(uVar19 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_0029dfa4 + uVar25 * 4) ^
            *(uint *)(&DAT_0029e7a4 + (ulong)(uVar19 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029dba4 + uVar22 * 4) ^ uVar11 ^ uVar2;
    uVar6 = *(uint *)(&DAT_0029e7a4 + ((ulong)uVar2 & 0xff) * 4);
    uVar7 = *(uint *)(&DAT_0029e3a4 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
    uVar24 = (ulong)(uVar2 >> 0x10) & 0xff;
    uVar17 = uVar7 ^ *(uint *)(&DAT_0029dfa4 + uVar24 * 4) ^
             uVar6 ^ *(uint *)(&DAT_0029dba4 + (ulong)(uVar2 >> 0x18) * 4) ^
             uVar17 ^ *(uint *)(&DAT_0029e7a4 + uVar16 * 4);
    uVar27 = (ulong)uVar17 & 0xff;
    uVar23 = (ulong)(uVar17 >> 0x18);
    uVar26 = (ulong)(uVar17 >> 8) & 0xff;
    uVar18 = (ulong)(uVar17 >> 0x10) & 0xff;
    uVar3 = *(uint *)(&DAT_0029e7a4 + uVar26 * 4) ^ *(uint *)(&DAT_0029e3a4 + uVar18 * 4) ^
            *(uint *)(&DAT_0029dfa4 + uVar27 * 4) ^ *(uint *)(&DAT_0029dba4 + uVar23 * 4) ^
            uVar3 ^ uVar5;
    uVar21 = (ulong)(uVar3 >> 0x10) & 0xff;
    uVar20 = (ulong)(uVar3 >> 8) & 0xff;
    uVar5 = *(uint *)(&DAT_0029dfa4 + (ulong)(uVar3 >> 0x18) * 4);
    uVar8 = *(uint *)(&DAT_0029e3a4 + uVar21 * 4);
    puVar15[4] = uVar5 ^ *(uint *)(&DAT_0029e7a4 + uVar23 * 4) ^
                 *(uint *)(&DAT_0029e3a4 + ((ulong)(uVar19 >> 8) & 0xff) * 4) ^
                 *(uint *)(&DAT_0029e7a4 + uVar22 * 4) ^ *(uint *)(&DAT_0029dba4 + uVar21 * 4);
    uVar9 = *(uint *)(&DAT_0029dfa4 + uVar23 * 4);
    puVar15[5] = *(uint *)(&DAT_0029dfa4 + uVar20 * 4) ^ uVar8 ^
                 *(uint *)(&DAT_0029e7a4 + uVar25 * 4) ^ uVar4 ^
                 *(uint *)(&DAT_0029dba4 + ((ulong)uVar3 & 0xff) * 4);
    uVar4 = *(uint *)(&DAT_0029dba4 + ((ulong)uVar2 & 0xff) * 4);
    uVar8 = *(uint *)(&DAT_0029e7a4 + uVar24 * 4);
    puVar15[6] = uVar6 ^ *(uint *)(&DAT_0029dfa4 + uVar22 * 4) ^ uVar7 ^ uVar9 ^
                 *(uint *)(&DAT_0029dba4 + uVar18 * 4);
    puVar15[7] = uVar8 ^ *(uint *)(&DAT_0029dba4 + uVar27 * 4) ^
                 *(uint *)(&DAT_0029e3a4 + (ulong)(uVar2 >> 0x18) * 4) ^ uVar4 ^
                 *(uint *)(&DAT_0029dfa4 + uVar26 * 4);
    uVar19 = *(uint *)(&DAT_0029e7a4 + uVar21 * 4) ^ *(uint *)(&DAT_0029dba4 + uVar20 * 4) ^
             uVar5 ^ *(uint *)(&DAT_0029e3a4 + ((ulong)uVar3 & 0xff) * 4) ^ uVar9 ^ uVar19;
    uVar22 = (ulong)uVar19 & 0xff;
    uVar23 = (ulong)(uVar19 >> 0x18);
    uVar24 = (ulong)(uVar19 >> 8) & 0xff;
    uVar28 = (ulong)(uVar19 >> 0x10) & 0xff;
    uVar17 = *(uint *)(&DAT_0029e3a4 + uVar24 * 4) ^ *(uint *)(&DAT_0029dfa4 + uVar28 * 4) ^
             *(uint *)(&DAT_0029e7a4 + uVar23 * 4) ^ *(uint *)(&DAT_0029dba4 + uVar22 * 4) ^
             uVar17 ^ *(uint *)(&DAT_0029dba4 + uVar26 * 4);
    uVar21 = (ulong)(uVar17 >> 0x18);
    uVar16 = (ulong)(uVar17 >> 8) & 0xff;
    uVar25 = (ulong)(uVar17 >> 0x10) & 0xff;
    uVar4 = *(uint *)(&DAT_0029e7a4 + ((ulong)uVar17 & 0xff) * 4);
    uVar5 = *(uint *)(&DAT_0029e3a4 + uVar16 * 4);
    uVar3 = uVar5 ^ *(uint *)(&DAT_0029dfa4 + uVar25 * 4) ^
            uVar4 ^ *(uint *)(&DAT_0029dba4 + uVar21 * 4) ^
            uVar3 ^ *(uint *)(&DAT_0029e7a4 + uVar18 * 4);
    uVar20 = (ulong)(uVar3 >> 0x10) & 0xff;
    uVar26 = (ulong)(uVar3 >> 8) & 0xff;
    uVar2 = *(uint *)(&DAT_0029e7a4 + uVar26 * 4) ^ *(uint *)(&DAT_0029e3a4 + uVar20 * 4) ^
            *(uint *)(&DAT_0029dfa4 + ((ulong)uVar3 & 0xff) * 4) ^
            *(uint *)(&DAT_0029dba4 + (ulong)(uVar3 >> 0x18) * 4) ^
            uVar2 ^ *(uint *)(&DAT_0029e3a4 + uVar27 * 4);
    uVar6 = *(uint *)(&DAT_0029e7a4 + uVar28 * 4);
    puVar15[8] = *(uint *)(&DAT_0029dfa4 + (ulong)(uVar2 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0029e7a4 + uVar20 * 4) ^
                 *(uint *)(&DAT_0029e3a4 + uVar24 * 4) ^ *(uint *)(&DAT_0029e7a4 + uVar22 * 4) ^
                 *(uint *)(&DAT_0029dba4 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4);
    puVar15[9] = *(uint *)(&DAT_0029dba4 + ((ulong)uVar2 & 0xff) * 4) ^
                 *(uint *)(&DAT_0029e3a4 + (ulong)(uVar2 >> 0x18) * 4) ^
                 uVar6 ^ *(uint *)(&DAT_0029e3a4 + uVar23 * 4) ^
                 *(uint *)(&DAT_0029dfa4 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
    uVar7 = *(uint *)(&DAT_0029e3a4 + uVar21 * 4);
    uVar8 = *(uint *)(&DAT_0029dba4 + uVar16 * 4);
    puVar15[10] = uVar5 ^ *(uint *)(&DAT_0029dfa4 + (ulong)(uVar3 >> 0x18) * 4) ^
                  uVar4 ^ *(uint *)(&DAT_0029dfa4 + uVar24 * 4) ^
                  *(uint *)(&DAT_0029dba4 + uVar20 * 4);
    uVar4 = *(uint *)(&DAT_0029e7a4 + uVar25 * 4);
    uVar5 = *(uint *)(&DAT_0029e3a4 + ((ulong)uVar17 & 0xff) * 4);
    puVar15[0xb] = *(uint *)(&DAT_0029dfa4 + uVar26 * 4) ^
                   *(uint *)(&DAT_0029dba4 + ((ulong)uVar3 & 0xff) * 4) ^ uVar4 ^ uVar8 ^ uVar7;
    uVar3 = uVar5 ^ *(uint *)(&DAT_0029dfa4 + uVar21 * 4) ^
            uVar4 ^ uVar8 ^ *(uint *)(&DAT_0029dfa4 + uVar23 * 4) ^ uVar3;
    uVar16 = (ulong)uVar3;
    uVar28 = uVar16 & 0xff;
    uVar27 = (ulong)(uVar3 >> 8) & 0xff;
    uVar4 = *(uint *)(&DAT_0029dfa4 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4);
    uVar19 = uVar4 ^ *(uint *)(&DAT_0029e3a4 + uVar27 * 4) ^
             *(uint *)(&DAT_0029e7a4 + (ulong)(uVar3 >> 0x18) * 4) ^
             *(uint *)(&DAT_0029dba4 + uVar28 * 4) ^ uVar19 ^ *(uint *)(&DAT_0029dba4 + uVar24 * 4);
    uVar18 = (ulong)uVar19;
    uVar25 = uVar18 & 0xff;
    uVar5 = *(uint *)(&DAT_0029dfa4 + ((ulong)(uVar19 >> 0x10) & 0xff) * 4);
    uVar7 = *(uint *)(&DAT_0029dba4 + (ulong)(uVar19 >> 0x18) * 4);
    uVar20 = (ulong)(uVar19 >> 8) & 0xff;
    uVar17 = uVar5 ^ *(uint *)(&DAT_0029e3a4 + uVar20 * 4) ^
             uVar7 ^ *(uint *)(&DAT_0029e7a4 + uVar25 * 4) ^ uVar6 ^ uVar17;
    uVar24 = (ulong)(uVar17 & 0xff);
    uVar21 = (ulong)(uVar17 >> 8) & 0xff;
    uVar23 = (ulong)(uVar17 >> 0x18);
    uVar26 = (ulong)(uVar17 >> 0x10) & 0xff;
    uVar6 = *(uint *)(&DAT_0029e7a4 + uVar21 * 4);
    uVar19 = uVar6 ^ *(uint *)(&DAT_0029e3a4 + uVar26 * 4) ^
             *(uint *)(&DAT_0029dfa4 + uVar24 * 4) ^ *(uint *)(&DAT_0029dba4 + uVar23 * 4) ^
             uVar2 ^ *(uint *)(&DAT_0029e3a4 + uVar22 * 4);
    puVar15[0xc] = *(uint *)(&DAT_0029e7a4 + uVar23 * 4) ^ *(uint *)(&DAT_0029dba4 + uVar20 * 4) ^
                   *(uint *)(&DAT_0029dfa4 + uVar25 * 4) ^ *(uint *)(&DAT_0029e7a4 + uVar28 * 4) ^
                   *(uint *)(&DAT_0029e3a4 + uVar26 * 4);
    local_c0[0xf] = uVar19 & 0xff;
    local_c0[0xc] = uVar19 >> 0x18;
    uVar22 = (ulong)(uVar19 >> 0x10) & 0xff;
    uVar20 = (ulong)(uVar19 >> 8) & 0xff;
    uVar2 = *(uint *)(&DAT_0029dfa4 + uVar23 * 4);
    uVar8 = *(uint *)(&DAT_0029dba4 + uVar27 * 4);
    uVar9 = *(uint *)(&DAT_0029e7a4 + (ulong)local_c0[0xc] * 4);
    uVar10 = *(uint *)(&DAT_0029dfa4 + uVar28 * 4);
    uVar11 = *(uint *)(&DAT_0029e3a4 + uVar22 * 4);
    uVar12 = *(uint *)(&DAT_0029dba4 + uVar22 * 4);
    puVar15[0xd] = uVar5 ^ *(uint *)(&DAT_0029e3a4 + uVar24 * 4) ^
                   uVar7 ^ *(uint *)(&DAT_0029e3a4 + uVar25 * 4) ^ uVar6;
    puVar15[0xe] = uVar9 ^ uVar2 ^ uVar10 ^ uVar8 ^ uVar11;
    puVar15[0xf] = *(uint *)(&DAT_0029e7a4 + uVar20 * 4) ^ uVar12 ^
                   uVar4 ^ *(uint *)(&DAT_0029dba4 + (ulong)(uVar3 >> 0x18) * 4) ^
                   *(uint *)(&DAT_0029e3a4 + (ulong)local_c0[0xf] * 4);
    if (local_c8 == 1) break;
    local_c8 = 1;
    puVar15 = local_40;
  }
  lVar14 = 0;
  do {
    key->data[0] = *(uint *)((long)local_80 + lVar14);
    lVar1 = lVar14 + 4;
    key->data[1] = *(int *)((long)local_40 + lVar14) + 0x10U & 0x1f;
    key = (CAST_KEY *)(key->data + 2);
    lVar14 = lVar1;
  } while (lVar1 != 0x40);
  return;
}

