// 功能：功能未能确认。
// rea decompile_all
// name: private_AES_set_encrypt_key
// address: 0x287ad8
// body: available
// range: 0x287ad8-0x288463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int private_AES_set_encrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  
  if (userKey == (uchar *)0x0 || key == (AES_KEY *)0x0) {
    return -1;
  }
  if ((bits & 0xffffffbfU) == 0x80) {
    if (bits == 0x80) {
      key->rounds = 10;
      goto LAB_00287b08;
    }
    if (bits == 0xc0) {
      key->rounds = 0xc;
      goto LAB_00287b08;
    }
  }
  else if (bits != 0x100) {
    return -2;
  }
  key->rounds = 0xe;
LAB_00287b08:
  uVar11 = ((uint)userKey[1] << 0x10 | (uint)*userKey << 0x18) ^
           (uint)CONCAT11(userKey[2],userKey[3]);
  key->rd_key[0] = uVar11;
  uVar9 = ((uint)userKey[5] << 0x10 | (uint)userKey[4] << 0x18) ^
          (uint)CONCAT11(userKey[6],userKey[7]);
  key->rd_key[1] = uVar9;
  uVar8 = ((uint)userKey[9] << 0x10 | (uint)userKey[8] << 0x18) ^
          (uint)CONCAT11(userKey[10],userKey[0xb]);
  key->rd_key[2] = uVar8;
  bVar4 = userKey[0xc];
  uVar5 = (uint)userKey[0xd] << 0x10 | (uint)bVar4 << 0x18;
  uVar2 = uVar5 ^ CONCAT11(userKey[0xe],userKey[0xf]);
  key->rd_key[3] = uVar2;
  if (bits == 0x80) {
    uVar11 = (*(uint *)(&DAT_003090f0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) & 0xff0000 |
             *(uint *)(&DAT_003094f0 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) & 0xff000000) ^
             (*(uint *)(&DAT_003098f0 + (ulong)(uint)bVar4 * 4) & 0xff |
             *(uint *)(&DAT_00309cf0 + ((ulong)uVar2 & 0xff) * 4) & 0xff00) ^ uVar11 ^ 0x1000000;
    uVar9 = uVar11 ^ uVar9;
    key->rd_key[4] = uVar11;
    key->rd_key[5] = uVar9;
    uVar2 = uVar9 ^ uVar8 ^ uVar2;
    key->rd_key[6] = uVar9 ^ uVar8;
    uVar11 = (*(uint *)(&DAT_003090f0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) & 0xff0000 |
             *(uint *)(&DAT_003094f0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) & 0xff000000) ^
             (*(uint *)(&DAT_003098f0 + (ulong)(uVar2 >> 0x18) * 4) & 0xff |
             *(uint *)(&DAT_00309cf0 + ((ulong)uVar2 & 0xff) * 4) & 0xff00) ^ uVar11 ^ 0x2000000;
    key->rd_key[7] = uVar2;
    key->rd_key[8] = uVar11;
    uVar8 = uVar11 ^ uVar8;
    uVar5 = uVar8 ^ uVar2;
    key->rd_key[10] = uVar8;
    key->rd_key[0xb] = uVar5;
    key->rd_key[9] = uVar11 ^ uVar9;
    uVar5 = (*(uint *)(&DAT_003090f0 + ((ulong)(uVar5 >> 8) & 0xff) * 4) & 0xff0000 |
            *(uint *)(&DAT_003094f0 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) & 0xff000000) ^
            (*(uint *)(&DAT_003098f0 + (ulong)(uVar5 >> 0x18) * 4) & 0xff |
            *(uint *)(&DAT_00309cf0 + ((ulong)uVar5 & 0xff) * 4) & 0xff00) ^ uVar11 ^ 0x4000000;
    key->rd_key[0xc] = uVar5;
    uVar11 = uVar5 ^ uVar11 ^ uVar9;
    uVar2 = uVar11 ^ uVar2;
    key->rd_key[0xd] = uVar11;
    key->rd_key[0xe] = uVar11 ^ uVar8;
    uVar9 = (*(uint *)(&DAT_003090f0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) & 0xff0000 |
            *(uint *)(&DAT_003094f0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) & 0xff000000) ^
            (*(uint *)(&DAT_003098f0 + (ulong)(uVar2 >> 0x18) * 4) & 0xff |
            *(uint *)(&DAT_00309cf0 + ((ulong)uVar2 & 0xff) * 4) & 0xff00) ^ uVar5 ^ 0x8000000;
    key->rd_key[0xf] = uVar2;
    key->rd_key[0x10] = uVar9;
    uVar8 = uVar9 ^ uVar8;
    uVar5 = uVar8 ^ uVar2;
    key->rd_key[0x11] = uVar9 ^ uVar11;
    key->rd_key[0x12] = uVar8;
    key->rd_key[0x13] = uVar5;
    uVar5 = (*(uint *)(&DAT_003090f0 + ((ulong)(uVar5 >> 8) & 0xff) * 4) & 0xff0000 |
            *(uint *)(&DAT_003094f0 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) & 0xff000000) ^
            (*(uint *)(&DAT_003098f0 + (ulong)(uVar5 >> 0x18) * 4) & 0xff |
            *(uint *)(&DAT_00309cf0 + ((ulong)uVar5 & 0xff) * 4) & 0xff00) ^ uVar9 ^ 0x10000000;
    uVar11 = uVar5 ^ uVar9 ^ uVar11;
    key->rd_key[0x14] = uVar5;
    key->rd_key[0x15] = uVar11;
    uVar2 = uVar11 ^ uVar2;
    key->rd_key[0x16] = uVar11 ^ uVar8;
    key->rd_key[0x17] = uVar2;
    uVar9 = (*(uint *)(&DAT_003090f0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) & 0xff0000 |
            *(uint *)(&DAT_003094f0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) & 0xff000000) ^
            (*(uint *)(&DAT_003098f0 + (ulong)(uVar2 >> 0x18) * 4) & 0xff |
            *(uint *)(&DAT_00309cf0 + ((ulong)uVar2 & 0xff) * 4) & 0xff00) ^ uVar5 ^ 0x20000000;
    key->rd_key[0x18] = uVar9;
    uVar8 = uVar8 ^ uVar9;
    uVar5 = uVar2 ^ uVar8;
    key->rd_key[0x1a] = uVar8;
    key->rd_key[0x1b] = uVar5;
    key->rd_key[0x19] = uVar11 ^ uVar9;
    uVar5 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) & 0xff000000 |
            *(uint *)(&DAT_003090f0 + ((ulong)(uVar5 >> 8) & 0xff) * 4) & 0xff0000) ^
            (*(uint *)(&DAT_00309cf0 + ((ulong)uVar5 & 0xff) * 4) & 0xff00 |
            *(uint *)(&DAT_003098f0 + (ulong)(uVar5 >> 0x18) * 4) & 0xff) ^ uVar9 ^ 0x40000000;
    key->rd_key[0x1c] = uVar5;
    uVar11 = uVar11 ^ uVar9 ^ uVar5;
    uVar2 = uVar2 ^ uVar11;
    key->rd_key[0x1d] = uVar11;
    key->rd_key[0x1e] = uVar8 ^ uVar11;
    uVar9 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) & 0xff000000 |
            *(uint *)(&DAT_003090f0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) & 0xff0000) ^
            (*(uint *)(&DAT_00309cf0 + ((ulong)uVar2 & 0xff) * 4) & 0xff00 |
            *(uint *)(&DAT_003098f0 + (ulong)(uVar2 >> 0x18) * 4) & 0xff) ^ uVar5 ^ 0x80000000;
    key->rd_key[0x1f] = uVar2;
    key->rd_key[0x20] = uVar9;
    uVar8 = uVar8 ^ uVar9;
    uVar5 = uVar2 ^ uVar8;
    key->rd_key[0x21] = uVar11 ^ uVar9;
    key->rd_key[0x22] = uVar8;
    key->rd_key[0x23] = uVar5;
    uVar5 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) & 0xff000000 |
            *(uint *)(&DAT_003090f0 + ((ulong)(uVar5 >> 8) & 0xff) * 4) & 0xff0000) ^
            (*(uint *)(&DAT_00309cf0 + ((ulong)uVar5 & 0xff) * 4) & 0xff00 |
            *(uint *)(&DAT_003098f0 + (ulong)(uVar5 >> 0x18) * 4) & 0xff) ^ uVar9 ^ 0x1b000000;
    uVar11 = uVar11 ^ uVar9 ^ uVar5;
    key->rd_key[0x24] = uVar5;
    key->rd_key[0x25] = uVar11;
    uVar2 = uVar2 ^ uVar11;
    key->rd_key[0x26] = uVar8 ^ uVar11;
    key->rd_key[0x27] = uVar2;
    uVar9 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) & 0xff000000 |
            *(uint *)(&DAT_003090f0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) & 0xff0000) ^
            (*(uint *)(&DAT_00309cf0 + ((ulong)uVar2 & 0xff) * 4) & 0xff00 |
            *(uint *)(&DAT_003098f0 + (ulong)(uVar2 >> 0x18) * 4) & 0xff) ^ uVar5 ^ 0x36000000;
    key->rd_key[0x28] = uVar9;
    key->rd_key[0x29] = uVar9 ^ uVar11;
    key->rd_key[0x2a] = uVar9 ^ uVar8;
    key->rd_key[0x2b] = uVar9 ^ uVar8 ^ uVar2;
  }
  else {
    uVar5 = ((uint)userKey[0x11] << 0x10 | (uint)userKey[0x10] << 0x18) ^
            (uint)CONCAT11(userKey[0x12],userKey[0x13]);
    key->rd_key[4] = uVar5;
    bVar4 = userKey[0x14];
    uVar6 = (uint)userKey[0x15] << 0x10 | (uint)bVar4 << 0x18;
    uVar3 = uVar6 ^ CONCAT11(userKey[0x16],userKey[0x17]);
    key->rd_key[5] = uVar3;
    if (bits == 0xc0) {
      uVar11 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar6 >> 0x10) & 0xff) * 4) & 0xff000000 |
               *(uint *)(&DAT_003090f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^
               (*(uint *)(&DAT_00309cf0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
               *(uint *)(&DAT_003098f0 + (ulong)(uint)bVar4 * 4) & 0xff) ^ uVar11 ^ 0x1000000;
      uVar9 = uVar9 ^ uVar11;
      key->rd_key[6] = uVar11;
      key->rd_key[7] = uVar9;
      key->rd_key[8] = uVar8 ^ uVar9;
      uVar2 = uVar2 ^ uVar8 ^ uVar9;
      uVar5 = uVar2 ^ uVar5;
      key->rd_key[9] = uVar2;
      key->rd_key[10] = uVar5;
      uVar3 = uVar3 ^ uVar5;
      uVar11 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
               *(uint *)(&DAT_003090f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^ uVar11 ^
               (*(uint *)(&DAT_00309cf0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
               *(uint *)(&DAT_003098f0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^ 0x2000000;
      key->rd_key[0xb] = uVar3;
      key->rd_key[0xc] = uVar11;
      uVar8 = uVar8 ^ uVar11;
      key->rd_key[0xd] = uVar9 ^ uVar11;
      key->rd_key[0xe] = uVar8;
      uVar5 = uVar2 ^ uVar8 ^ uVar5;
      key->rd_key[0xf] = uVar2 ^ uVar8;
      key->rd_key[0x10] = uVar5;
      uVar3 = uVar3 ^ uVar5;
      uVar6 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
              *(uint *)(&DAT_003090f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^ uVar11 ^
              (*(uint *)(&DAT_00309cf0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
              *(uint *)(&DAT_003098f0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^ 0x4000000;
      key->rd_key[0x11] = uVar3;
      key->rd_key[0x12] = uVar6;
      uVar11 = uVar9 ^ uVar11 ^ uVar6;
      uVar2 = uVar2 ^ uVar11;
      uVar5 = uVar2 ^ uVar5;
      key->rd_key[0x13] = uVar11;
      key->rd_key[0x14] = uVar8 ^ uVar11;
      uVar3 = uVar3 ^ uVar5;
      key->rd_key[0x15] = uVar2;
      key->rd_key[0x16] = uVar5;
      key->rd_key[0x17] = uVar3;
      uVar9 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
              *(uint *)(&DAT_003090f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^ uVar6 ^
              (*(uint *)(&DAT_00309cf0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
              *(uint *)(&DAT_003098f0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^ 0x8000000;
      uVar8 = uVar8 ^ uVar9;
      key->rd_key[0x1a] = uVar8;
      key->rd_key[0x1b] = uVar2 ^ uVar8;
      uVar5 = uVar2 ^ uVar8 ^ uVar5;
      key->rd_key[0x18] = uVar9;
      key->rd_key[0x19] = uVar11 ^ uVar9;
      uVar3 = uVar3 ^ uVar5;
      key->rd_key[0x1c] = uVar5;
      key->rd_key[0x1d] = uVar3;
      uVar6 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
              *(uint *)(&DAT_003090f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^ uVar9 ^
              (*(uint *)(&DAT_00309cf0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
              *(uint *)(&DAT_003098f0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^ 0x10000000;
      uVar11 = uVar11 ^ uVar9 ^ uVar6;
      key->rd_key[0x1e] = uVar6;
      key->rd_key[0x1f] = uVar11;
      uVar2 = uVar2 ^ uVar11;
      uVar5 = uVar2 ^ uVar5;
      key->rd_key[0x20] = uVar8 ^ uVar11;
      key->rd_key[0x21] = uVar2;
      uVar3 = uVar3 ^ uVar5;
      key->rd_key[0x22] = uVar5;
      key->rd_key[0x23] = uVar3;
      uVar9 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
              *(uint *)(&DAT_003090f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^ uVar6 ^
              (*(uint *)(&DAT_00309cf0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
              *(uint *)(&DAT_003098f0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^ 0x20000000;
      uVar8 = uVar8 ^ uVar9;
      key->rd_key[0x26] = uVar8;
      key->rd_key[0x27] = uVar2 ^ uVar8;
      uVar5 = uVar2 ^ uVar8 ^ uVar5;
      key->rd_key[0x24] = uVar9;
      key->rd_key[0x25] = uVar11 ^ uVar9;
      uVar3 = uVar3 ^ uVar5;
      key->rd_key[0x28] = uVar5;
      key->rd_key[0x29] = uVar3;
      uVar6 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
              *(uint *)(&DAT_003090f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^ uVar9 ^
              (*(uint *)(&DAT_00309cf0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
              *(uint *)(&DAT_003098f0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^ 0x40000000;
      uVar11 = uVar11 ^ uVar9 ^ uVar6;
      key->rd_key[0x2a] = uVar6;
      key->rd_key[0x2b] = uVar11;
      uVar2 = uVar2 ^ uVar11;
      key->rd_key[0x2c] = uVar8 ^ uVar11;
      key->rd_key[0x2d] = uVar2;
      uVar3 = uVar3 ^ uVar2 ^ uVar5;
      key->rd_key[0x2e] = uVar2 ^ uVar5;
      key->rd_key[0x2f] = uVar3;
      uVar9 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
              *(uint *)(&DAT_003090f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^ uVar6 ^
              (*(uint *)(&DAT_00309cf0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
              *(uint *)(&DAT_003098f0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^ 0x80000000;
      key->rd_key[0x30] = uVar9;
      key->rd_key[0x31] = uVar9 ^ uVar11;
      key->rd_key[0x32] = uVar9 ^ uVar8;
      key->rd_key[0x33] = uVar9 ^ uVar8 ^ uVar2;
    }
    else {
      key->rd_key[6] =
           ((uint)userKey[0x19] << 0x10 | (uint)userKey[0x18] << 0x18) ^
           (uint)CONCAT11(userKey[0x1a],userKey[0x1b]);
      key->rd_key[7] =
           ((uint)userKey[0x1d] << 0x10 | (uint)userKey[0x1c] << 0x18) ^
           (uint)CONCAT11(userKey[0x1e],userKey[0x1f]);
      if (bits == 0x100) {
        uVar7 = (ulong)uVar2;
        lVar10 = 0;
        while( true ) {
          uVar5 = key->rd_key[7];
          puVar1 = &DAT_0030a0f0 + lVar10;
          lVar10 = lVar10 + 1;
          uVar11 = (*(uint *)(&DAT_003094f0 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) & 0xff000000 |
                   *(uint *)(&DAT_003090f0 + ((ulong)(uVar5 >> 8) & 0xff) * 4) & 0xff0000) ^
                   (*(uint *)(&DAT_00309cf0 + ((ulong)uVar5 & 0xff) * 4) & 0xff00 |
                   *(uint *)(&DAT_003098f0 + (ulong)(uVar5 >> 0x18) * 4) & 0xff) ^ uVar11 ^ *puVar1;
          uVar9 = uVar9 ^ uVar11;
          ((AES_KEY *)(key->rd_key + 8))->rd_key[0] = uVar11;
          key->rd_key[9] = uVar9;
          uVar8 = uVar8 ^ uVar9;
          uVar2 = (uint)uVar7 ^ uVar8;
          uVar7 = (ulong)uVar2;
          key->rd_key[10] = uVar8;
          key->rd_key[0xb] = uVar2;
          if (lVar10 == 7) break;
          uVar2 = (*(uint *)(&DAT_003094f0 + (ulong)(uVar2 >> 0x18) * 4) & 0xff000000 |
                  *(uint *)(&DAT_003098f0 + (uVar7 & 0xff) * 4) & 0xff) ^ key->rd_key[4] ^
                  (*(uint *)(&DAT_003090f0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) & 0xff0000 |
                  *(uint *)(&DAT_00309cf0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) & 0xff00);
          key->rd_key[0xc] = uVar2;
          uVar2 = uVar2 ^ key->rd_key[5];
          key->rd_key[0xd] = uVar2;
          uVar2 = uVar2 ^ key->rd_key[6];
          key->rd_key[0xe] = uVar2;
          key->rd_key[0xf] = uVar2 ^ uVar5;
          key = (AES_KEY *)(key->rd_key + 8);
        }
      }
    }
  }
  return 0;
}

