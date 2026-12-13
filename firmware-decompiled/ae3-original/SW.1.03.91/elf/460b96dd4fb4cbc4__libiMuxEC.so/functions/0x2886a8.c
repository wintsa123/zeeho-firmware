// 功能：功能未能确认。
// rea decompile_all
// name: AES_encrypt
// address: 0x2886a8
// body: available
// range: 0x2886a8-0x288ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AES_encrypt(uchar *in,uchar *out,AES_KEY *key)

{
  uint uVar1;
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
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  AES_KEY *pAVar17;
  AES_KEY *pAVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  
  uVar20 = (ulong)((key->rounds >> 1) - 1);
  uVar1 = ((uint)in[1] << 0x10 | (uint)*in << 0x18) ^ key->rd_key[0] ^ (uint)in[2] << 8 ^
          (uint)in[3];
  uVar2 = ((uint)in[5] << 0x10 | (uint)in[4] << 0x18) ^ key->rd_key[1] ^ (uint)in[6] << 8 ^
          (uint)in[7];
  uVar3 = ((uint)in[9] << 0x10 | (uint)in[8] << 0x18) ^ key->rd_key[2] ^ (uint)in[10] << 8 ^
          (uint)in[0xb];
  uVar4 = ((uint)in[0xd] << 0x10 | (uint)in[0xc] << 0x18) ^ key->rd_key[3] ^ (uint)in[0xe] << 8 ^
          (uint)in[0xf];
  pAVar17 = key;
  while( true ) {
    uVar5 = *(uint *)(&DAT_003098f0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_003094f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_00309cf0 + (ulong)(uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_003090f0 + ((ulong)uVar4 & 0xff) * 4) ^ pAVar17->rd_key[4];
    uVar6 = *(uint *)(&DAT_003098f0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_003094f0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_00309cf0 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_003090f0 + ((ulong)uVar2 & 0xff) * 4) ^ pAVar17->rd_key[6];
    uVar7 = *(uint *)(&DAT_003098f0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_003094f0 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_00309cf0 + (ulong)(uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_003090f0 + ((ulong)uVar1 & 0xff) * 4) ^ pAVar17->rd_key[5];
    uVar15 = (ulong)(uVar6 >> 8) & 0xff;
    uVar24 = (ulong)(uVar7 >> 0x10) & 0xff;
    uVar4 = *(uint *)(&DAT_003098f0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_003094f0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_00309cf0 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_003090f0 + ((ulong)uVar3 & 0xff) * 4) ^ pAVar17->rd_key[7];
    pAVar18 = (AES_KEY *)(pAVar17->rd_key + 8);
    uVar22 = (ulong)(uVar4 >> 8) & 0xff;
    uVar21 = (ulong)(uVar4 >> 0x10) & 0xff;
    uVar23 = (ulong)(uVar5 >> 8) & 0xff;
    uVar14 = (ulong)(uVar6 >> 0x10) & 0xff;
    uVar16 = (ulong)(uVar5 >> 0x10) & 0xff;
    uVar19 = (ulong)(uVar7 >> 8) & 0xff;
    if (pAVar18 == (AES_KEY *)(key->rd_key + uVar20 * 8 + 8)) break;
    uVar1 = *(uint *)(&DAT_003098f0 + uVar24 * 4) ^ *(uint *)(&DAT_003094f0 + uVar15 * 4) ^
            *(uint *)(&DAT_00309cf0 + (ulong)(uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_003090f0 + (ulong)(uVar4 & 0xff) * 4) ^ pAVar18->rd_key[0];
    uVar2 = *(uint *)(&DAT_003098f0 + uVar14 * 4) ^ *(uint *)(&DAT_003094f0 + uVar22 * 4) ^
            *(uint *)(&DAT_00309cf0 + (ulong)(uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_003090f0 + (ulong)(uVar5 & 0xff) * 4) ^ pAVar17->rd_key[9];
    uVar3 = *(uint *)(&DAT_003098f0 + uVar21 * 4) ^ *(uint *)(&DAT_003094f0 + uVar23 * 4) ^
            *(uint *)(&DAT_00309cf0 + (ulong)(uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_003090f0 + (ulong)(uVar7 & 0xff) * 4) ^ pAVar17->rd_key[10];
    uVar4 = *(uint *)(&DAT_003098f0 + uVar16 * 4) ^ *(uint *)(&DAT_003094f0 + uVar19 * 4) ^
            *(uint *)(&DAT_00309cf0 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_003090f0 + (ulong)(uVar6 & 0xff) * 4) ^ pAVar17->rd_key[0xb];
    pAVar17 = pAVar18;
  }
  uVar2 = (*(uint *)(&DAT_003094f0 + (ulong)(uVar5 >> 0x18) * 4) & 0xff000000 |
          *(uint *)(&DAT_003090f0 + uVar24 * 4) & 0xff0000) ^ pAVar18->rd_key[0];
  uVar1 = *(uint *)(&DAT_003094f0 + (ulong)(uVar7 >> 0x18) * 4);
  uVar8 = *(uint *)(&DAT_00309cf0 + uVar22 * 4);
  uVar9 = *(uint *)(&DAT_003090f0 + uVar14 * 4);
  uVar5 = *(uint *)(&DAT_003098f0 + (ulong)(uVar5 & 0xff) * 4);
  uVar10 = *(uint *)(&DAT_003094f0 + (ulong)(uVar4 >> 0x18) * 4);
  uVar3 = uVar2 ^ (*(uint *)(&DAT_00309cf0 + uVar15 * 4) & 0xff00 |
                  *(uint *)(&DAT_003098f0 + (ulong)(uVar4 & 0xff) * 4) & 0xff);
  uVar4 = *(uint *)(&DAT_003098f0 + (ulong)(uVar6 & 0xff) * 4);
  uVar11 = *(uint *)(&DAT_003090f0 + uVar21 * 4);
  uVar12 = *(uint *)(&DAT_003090f0 + uVar16 * 4);
  uVar13 = *(uint *)(&DAT_00309cf0 + uVar19 * 4);
  out[3] = (uchar)uVar3;
  *out = (uchar)(uVar2 >> 0x18);
  out[1] = (uchar)(uVar2 >> 0x10);
  out[2] = (uchar)(uVar3 >> 8);
  uVar6 = *(uint *)(&DAT_003094f0 + (ulong)(uVar6 >> 0x18) * 4);
  uVar7 = *(uint *)(&DAT_003098f0 + (ulong)(uVar7 & 0xff) * 4);
  uVar2 = (uVar1 & 0xff000000 | uVar9 & 0xff0000) ^ key->rd_key[uVar20 * 8 + 9];
  uVar1 = *(uint *)(&DAT_00309cf0 + uVar23 * 4);
  uVar3 = uVar2 ^ (uVar8 & 0xff00 | uVar5 & 0xff);
  out[7] = (uchar)uVar3;
  out[4] = (uchar)(uVar2 >> 0x18);
  out[5] = (uchar)(uVar2 >> 0x10);
  out[6] = (uchar)(uVar3 >> 8);
  uVar2 = (uVar6 & 0xff000000 | uVar11 & 0xff0000) ^ key->rd_key[uVar20 * 8 + 10];
  uVar3 = uVar2 ^ (uVar1 & 0xff00 | uVar7 & 0xff);
  out[0xb] = (uchar)uVar3;
  out[8] = (uchar)(uVar2 >> 0x18);
  out[9] = (uchar)(uVar2 >> 0x10);
  out[10] = (uchar)(uVar3 >> 8);
  uVar2 = (uVar10 & 0xff000000 | uVar12 & 0xff0000) ^ key->rd_key[uVar20 * 8 + 0xb];
  uVar3 = uVar2 ^ (uVar13 & 0xff00 | uVar4 & 0xff);
  out[0xc] = (uchar)(uVar2 >> 0x18);
  out[0xd] = (uchar)(uVar2 >> 0x10);
  out[0xe] = (uchar)(uVar3 >> 8);
  out[0xf] = (uchar)uVar3;
  return;
}

