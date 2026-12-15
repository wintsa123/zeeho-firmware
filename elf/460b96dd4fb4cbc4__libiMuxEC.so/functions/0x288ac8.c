// 功能：功能未能确认。
// rea decompile_all
// name: AES_decrypt
// address: 0x288ac8
// body: available
// range: 0x288ac8-0x288eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AES_decrypt(uchar *in,uchar *out,AES_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  ulong uVar13;
  ulong uVar14;
  AES_KEY *pAVar15;
  AES_KEY *pAVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  
  uVar17 = (ulong)((key->rounds >> 1) - 1);
  uVar1 = ((uint)in[1] << 0x10 | (uint)*in << 0x18) ^ key->rd_key[0] ^ (uint)in[2] << 8 ^
          (uint)in[3];
  uVar2 = ((uint)in[5] << 0x10 | (uint)in[4] << 0x18) ^ key->rd_key[1] ^ (uint)in[6] << 8 ^
          (uint)in[7];
  uVar3 = ((uint)in[9] << 0x10 | (uint)in[8] << 0x18) ^ key->rd_key[2] ^ (uint)in[10] << 8 ^
          (uint)in[0xb];
  uVar4 = ((uint)in[0xd] << 0x10 | (uint)in[0xc] << 0x18) ^ key->rd_key[3] ^ (uint)in[0xe] << 8 ^
          (uint)in[0xf];
  pAVar15 = key;
  while( true ) {
    uVar5 = *(uint *)(&DAT_0030a120 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_0030a520 + ((ulong)(uVar3 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_0030a920 + (ulong)(uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_0030ad20 + ((ulong)uVar2 & 0xff) * 4) ^ pAVar15->rd_key[4];
    uVar21 = (ulong)(uVar5 >> 0x10) & 0xff;
    uVar6 = *(uint *)(&DAT_0030a120 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_0030a520 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_0030a920 + (ulong)(uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_0030ad20 + ((ulong)uVar3 & 0xff) * 4) ^ pAVar15->rd_key[5];
    uVar7 = *(uint *)(&DAT_0030a120 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_0030a520 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_0030a920 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_0030ad20 + ((ulong)uVar1 & 0xff) * 4) ^ pAVar15->rd_key[7];
    uVar3 = *(uint *)(&DAT_0030a120 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_0030a520 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_0030a920 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_0030ad20 + ((ulong)uVar4 & 0xff) * 4) ^ pAVar15->rd_key[6];
    pAVar16 = (AES_KEY *)(pAVar15->rd_key + 8);
    uVar1 = pAVar16->rd_key[0];
    uVar23 = (ulong)(uVar7 >> 0x10) & 0xff;
    uVar20 = (ulong)(uVar7 >> 8) & 0xff;
    uVar19 = (ulong)(uVar6 >> 0x10) & 0xff;
    uVar22 = (ulong)(uVar3 >> 8) & 0xff;
    uVar18 = (ulong)(uVar5 >> 8) & 0xff;
    uVar14 = (ulong)(uVar6 >> 8) & 0xff;
    uVar13 = (ulong)(uVar3 >> 0x10) & 0xff;
    if (pAVar16 == (AES_KEY *)(key->rd_key + uVar17 * 8 + 8)) break;
    uVar1 = *(uint *)(&DAT_0030a120 + uVar23 * 4) ^ *(uint *)(&DAT_0030a520 + uVar22 * 4) ^
            *(uint *)(&DAT_0030a920 + (ulong)(uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_0030ad20 + (ulong)(uVar6 & 0xff) * 4) ^ uVar1;
    uVar2 = *(uint *)(&DAT_0030a120 + uVar21 * 4) ^ *(uint *)(&DAT_0030a520 + uVar20 * 4) ^
            *(uint *)(&DAT_0030a920 + (ulong)(uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_0030ad20 + (ulong)(uVar3 & 0xff) * 4) ^ pAVar15->rd_key[9];
    uVar3 = *(uint *)(&DAT_0030a120 + uVar19 * 4) ^ *(uint *)(&DAT_0030a520 + uVar18 * 4) ^
            *(uint *)(&DAT_0030a920 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_0030ad20 + (ulong)(uVar7 & 0xff) * 4) ^ pAVar15->rd_key[10];
    uVar4 = *(uint *)(&DAT_0030a120 + uVar13 * 4) ^ *(uint *)(&DAT_0030a520 + uVar14 * 4) ^
            *(uint *)(&DAT_0030a920 + (ulong)(uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_0030ad20 + (ulong)(uVar5 & 0xff) * 4) ^ pAVar15->rd_key[0xb];
    pAVar15 = pAVar16;
  }
  bVar8 = (&DAT_0030b120)[uVar22];
  uVar2 = ((uint)(byte)(&DAT_0030b120)[uVar23] << 0x10 |
          (uint)(byte)(&DAT_0030b120)[uVar5 >> 0x18] << 0x18) ^
          (byte)(&DAT_0030b120)[uVar6 & 0xff] ^ uVar1;
  bVar9 = (&DAT_0030b120)[uVar21];
  out[3] = (uchar)((byte)(&DAT_0030b120)[uVar6 & 0xff] ^ uVar1);
  bVar10 = (&DAT_0030b120)[uVar6 >> 0x18];
  *out = (uchar)(uVar2 >> 0x18);
  out[1] = (uchar)(uVar2 >> 0x10);
  out[2] = (byte)(uVar1 >> 8) ^ bVar8;
  uVar1 = key->rd_key[uVar17 * 8 + 9];
  bVar8 = (&DAT_0030b120)[uVar20];
  uVar2 = (byte)(&DAT_0030b120)[uVar3 & 0xff] ^ uVar1;
  bVar11 = (&DAT_0030b120)[uVar19];
  uVar4 = ((uint)bVar9 << 0x10 | (uint)bVar10 << 0x18) ^ uVar2;
  bVar9 = (&DAT_0030b120)[uVar13];
  bVar10 = (&DAT_0030b120)[uVar5 & 0xff];
  out[7] = (uchar)uVar2;
  out[4] = (uchar)(uVar4 >> 0x18);
  out[5] = (uchar)(uVar4 >> 0x10);
  out[6] = (byte)(uVar1 >> 8) ^ bVar8;
  uVar4 = key->rd_key[uVar17 * 8 + 10];
  bVar8 = (&DAT_0030b120)[uVar18];
  uVar2 = (byte)(&DAT_0030b120)[uVar7 & 0xff] ^ uVar4;
  bVar12 = (&DAT_0030b120)[uVar14];
  uVar3 = ((uint)bVar11 << 0x10 | (uint)(byte)(&DAT_0030b120)[uVar3 >> 0x18] << 0x18) ^ uVar2;
  bVar11 = (&DAT_0030b120)[uVar7 >> 0x18];
  out[0xb] = (uchar)uVar2;
  out[8] = (uchar)(uVar3 >> 0x18);
  out[9] = (uchar)(uVar3 >> 0x10);
  out[10] = (byte)(uVar4 >> 8) ^ bVar8;
  uVar4 = key->rd_key[uVar17 * 8 + 0xb];
  uVar2 = bVar10 ^ uVar4;
  uVar3 = ((uint)bVar9 << 0x10 | (uint)bVar11 << 0x18) ^ uVar2;
  out[0xc] = (uchar)(uVar3 >> 0x18);
  out[0xd] = (uchar)(uVar3 >> 0x10);
  out[0xe] = (byte)(uVar4 >> 8) ^ bVar12;
  out[0xf] = (uchar)uVar2;
  return;
}

