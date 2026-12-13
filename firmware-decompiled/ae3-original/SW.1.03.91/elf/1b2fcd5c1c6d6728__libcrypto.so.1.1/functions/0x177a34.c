// 功能：功能未能确认。
// rea decompile_all
// name: AES_encrypt
// address: 0x177a34
// body: available
// range: 0x177a34-0x177e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AES_encrypt(uchar *in,uchar *out,AES_KEY *key)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  AES_KEY *pAVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  
  iVar1 = key->rounds >> 1;
  uVar2 = ((uint)in[1] << 0x10 | (uint)*in << 0x18) ^ key->rd_key[0] ^ (uint)in[2] << 8 ^
          (uint)in[3];
  uVar3 = ((uint)in[5] << 0x10 | (uint)in[4] << 0x18) ^ key->rd_key[1] ^ (uint)in[6] << 8 ^
          (uint)in[7];
  uVar4 = ((uint)in[9] << 0x10 | (uint)in[8] << 0x18) ^ key->rd_key[2] ^ (uint)in[10] << 8 ^
          (uint)in[0xb];
  uVar5 = ((uint)in[0xd] << 0x10 | (uint)in[0xc] << 0x18) ^ key->rd_key[3] ^ (uint)in[0xe] << 8 ^
          (uint)in[0xf];
  pAVar11 = key;
  iVar19 = iVar1;
  while( true ) {
    iVar19 = iVar19 + -1;
    uVar6 = *(uint *)(&DAT_002917c0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_00290bc0 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_002913c0 + (ulong)(uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_00290fc0 + ((ulong)uVar5 & 0xff) * 4) ^ pAVar11->rd_key[4];
    uVar7 = *(uint *)(&DAT_002917c0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_00290bc0 + ((ulong)(uVar5 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_002913c0 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_00290fc0 + ((ulong)uVar2 & 0xff) * 4) ^ pAVar11->rd_key[5];
    uVar18 = (ulong)(uVar7 >> 0x10) & 0xff;
    uVar8 = *(uint *)(&DAT_002917c0 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_00290bc0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_002913c0 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_00290fc0 + ((ulong)uVar3 & 0xff) * 4) ^ pAVar11->rd_key[6];
    uVar9 = (ulong)(uVar7 >> 8) & 0xff;
    uVar17 = (ulong)(uVar8 >> 8) & 0xff;
    uVar16 = (ulong)(uVar8 >> 0x10) & 0xff;
    uVar13 = (ulong)(uVar6 >> 8) & 0xff;
    uVar5 = *(uint *)(&DAT_002917c0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_00290bc0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_002913c0 + (ulong)(uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_00290fc0 + ((ulong)uVar4 & 0xff) * 4) ^ pAVar11->rd_key[7];
    uVar10 = (ulong)(uVar6 >> 0x10) & 0xff;
    uVar15 = (ulong)(uVar5 >> 8) & 0xff;
    uVar14 = (ulong)(uVar5 >> 0x10) & 0xff;
    uVar2 = ((AES_KEY *)(pAVar11->rd_key + 8))->rd_key[0];
    if (iVar19 == 0) break;
    uVar2 = *(uint *)(&DAT_002917c0 + uVar18 * 4) ^ *(uint *)(&DAT_00290bc0 + uVar17 * 4) ^
            *(uint *)(&DAT_002913c0 + (ulong)(uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_00290fc0 + ((ulong)uVar5 & 0xff) * 4) ^ uVar2;
    uVar3 = *(uint *)(&DAT_002917c0 + uVar16 * 4) ^ *(uint *)(&DAT_00290bc0 + uVar15 * 4) ^
            *(uint *)(&DAT_002913c0 + (ulong)(uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_00290fc0 + ((ulong)uVar6 & 0xff) * 4) ^ pAVar11->rd_key[9];
    uVar4 = *(uint *)(&DAT_002917c0 + uVar14 * 4) ^ *(uint *)(&DAT_00290bc0 + uVar13 * 4) ^
            *(uint *)(&DAT_002913c0 + (ulong)(uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_00290fc0 + ((ulong)uVar7 & 0xff) * 4) ^ pAVar11->rd_key[10];
    uVar5 = *(uint *)(&DAT_002917c0 + uVar10 * 4) ^ *(uint *)(&DAT_00290bc0 + uVar9 * 4) ^
            *(uint *)(&DAT_002913c0 + (ulong)(uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_00290fc0 + ((ulong)uVar8 & 0xff) * 4) ^ pAVar11->rd_key[0xb];
    pAVar11 = (AES_KEY *)(pAVar11->rd_key + 8);
  }
  uVar12 = (ulong)(iVar1 - 1);
  uVar2 = (*(uint *)(&DAT_00290bc0 + (ulong)(uVar6 >> 0x18) * 4) & 0xff000000 |
          *(uint *)(&DAT_00290fc0 + uVar18 * 4) & 0xff0000) ^ uVar2;
  uVar4 = *(uint *)(&DAT_002917c0 + ((ulong)uVar6 & 0xff) * 4);
  uVar3 = uVar2 ^ (*(uint *)(&DAT_002913c0 + uVar17 * 4) & 0xff00 |
                  *(uint *)(&DAT_002917c0 + ((ulong)uVar5 & 0xff) * 4) & 0xff);
  out[3] = (uchar)uVar3;
  *out = (uchar)(uVar2 >> 0x18);
  out[1] = (uchar)(uVar2 >> 0x10);
  uVar2 = *(uint *)(&DAT_00290bc0 + (ulong)(uVar7 >> 0x18) * 4);
  out[2] = (uchar)(uVar3 >> 8);
  uVar3 = (uVar2 & 0xff000000 | *(uint *)(&DAT_00290fc0 + uVar16 * 4) & 0xff0000) ^
          key->rd_key[uVar12 * 8 + 9];
  uVar2 = *(uint *)(&DAT_002917c0 + ((ulong)uVar7 & 0xff) * 4);
  uVar4 = uVar3 ^ (*(uint *)(&DAT_002913c0 + uVar15 * 4) & 0xff00 | uVar4 & 0xff);
  out[7] = (uchar)uVar4;
  out[4] = (uchar)(uVar3 >> 0x18);
  out[5] = (uchar)(uVar3 >> 0x10);
  uVar3 = *(uint *)(&DAT_00290bc0 + (ulong)(uVar8 >> 0x18) * 4);
  out[6] = (uchar)(uVar4 >> 8);
  uVar3 = (uVar3 & 0xff000000 | *(uint *)(&DAT_00290fc0 + uVar14 * 4) & 0xff0000) ^
          key->rd_key[uVar12 * 8 + 10];
  uVar4 = uVar3 ^ (*(uint *)(&DAT_002913c0 + uVar13 * 4) & 0xff00 | uVar2 & 0xff);
  out[0xb] = (uchar)uVar4;
  out[8] = (uchar)(uVar3 >> 0x18);
  out[9] = (uchar)(uVar3 >> 0x10);
  uVar3 = *(uint *)(&DAT_00290bc0 + (ulong)(uVar5 >> 0x18) * 4);
  out[10] = (uchar)(uVar4 >> 8);
  uVar3 = (uVar3 & 0xff000000 | *(uint *)(&DAT_00290fc0 + uVar10 * 4) & 0xff0000) ^
          key->rd_key[uVar12 * 8 + 0xb];
  uVar4 = uVar3 ^ (*(uint *)(&DAT_002913c0 + uVar9 * 4) & 0xff00 |
                  *(uint *)(&DAT_002917c0 + ((ulong)uVar8 & 0xff) * 4) & 0xff);
  out[0xc] = (uchar)(uVar3 >> 0x18);
  out[0xd] = (uchar)(uVar3 >> 0x10);
  out[0xe] = (uchar)(uVar4 >> 8);
  out[0xf] = (uchar)uVar4;
  return;
}

