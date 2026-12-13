// 功能：功能未能确认。
// rea decompile_all
// name: AES_set_encrypt_key
// address: 0x1773ec
// body: available
// range: 0x1773ec-0x17780b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AES_set_encrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  
  if (userKey == (uchar *)0x0 || key == (AES_KEY *)0x0) {
    iVar4 = -1;
  }
  else if (((bits & 0xffffffbfU) == 0x80) || (bits == 0x100)) {
    if (bits == 0x80) {
      iVar4 = 10;
    }
    else {
      iVar4 = 0xc;
      if (bits != 0xc0) {
        iVar4 = 0xe;
      }
    }
    key->rounds = iVar4;
    key->rd_key[0] =
         ((uint)userKey[1] << 0x10 | (uint)*userKey << 0x18) ^ (uint)CONCAT11(userKey[2],userKey[3])
    ;
    key->rd_key[1] =
         ((uint)userKey[5] << 0x10 | (uint)userKey[4] << 0x18) ^
         (uint)CONCAT11(userKey[6],userKey[7]);
    key->rd_key[2] =
         ((uint)userKey[9] << 0x10 | (uint)userKey[8] << 0x18) ^
         (uint)CONCAT11(userKey[10],userKey[0xb]);
    key->rd_key[3] =
         ((uint)userKey[0xd] << 0x10 | (uint)userKey[0xc] << 0x18) ^
         (uint)CONCAT11(userKey[0xe],userKey[0xf]);
    if (bits == 0x80) {
      lVar5 = 0;
      while( true ) {
        uVar3 = key->rd_key[3];
        puVar1 = &DAT_00291bc0 + lVar5;
        lVar5 = lVar5 + 1;
        uVar2 = (*(uint *)(&DAT_00290bc0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
                *(uint *)(&DAT_00290fc0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^
                (*(uint *)(&DAT_002913c0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
                *(uint *)(&DAT_002917c0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^
                *puVar1 ^ key->rd_key[0];
        key->rd_key[4] = uVar2;
        uVar2 = uVar2 ^ key->rd_key[1];
        key->rd_key[5] = uVar2;
        uVar2 = uVar2 ^ key->rd_key[2];
        key->rd_key[6] = uVar2;
        key->rd_key[7] = uVar2 ^ uVar3;
        if (lVar5 == 10) break;
        key = (AES_KEY *)(key->rd_key + 4);
      }
    }
    else {
      key->rd_key[4] =
           ((uint)userKey[0x11] << 0x10 | (uint)userKey[0x10] << 0x18) ^
           (uint)CONCAT11(userKey[0x12],userKey[0x13]);
      key->rd_key[5] =
           ((uint)userKey[0x15] << 0x10 | (uint)userKey[0x14] << 0x18) ^
           (uint)CONCAT11(userKey[0x16],userKey[0x17]);
      if (bits == 0xc0) {
        lVar5 = 0;
        while( true ) {
          uVar3 = key->rd_key[5];
          puVar1 = &DAT_00291bc0 + lVar5;
          lVar5 = lVar5 + 1;
          uVar2 = (*(uint *)(&DAT_00290bc0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
                  *(uint *)(&DAT_00290fc0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^
                  (*(uint *)(&DAT_002913c0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
                  *(uint *)(&DAT_002917c0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^
                  *puVar1 ^ key->rd_key[0];
          key->rd_key[6] = uVar2;
          uVar2 = uVar2 ^ key->rd_key[1];
          key->rd_key[7] = uVar2;
          uVar2 = uVar2 ^ key->rd_key[2];
          key->rd_key[8] = uVar2;
          uVar2 = uVar2 ^ key->rd_key[3];
          key->rd_key[9] = uVar2;
          if (lVar5 == 8) break;
          uVar2 = uVar2 ^ key->rd_key[4];
          key->rd_key[10] = uVar2;
          key->rd_key[0xb] = uVar2 ^ uVar3;
          key = (AES_KEY *)(key->rd_key + 6);
        }
      }
      else {
        key->rd_key[6] =
             ((uint)userKey[0x19] << 0x10 | (uint)userKey[0x18] << 0x18) ^
             (uint)CONCAT11(userKey[0x1a],userKey[0x1b]);
        key->rd_key[7] =
             ((uint)userKey[0x1d] << 0x10 | (uint)userKey[0x1c] << 0x18) ^
             (uint)CONCAT11(userKey[0x1e],userKey[0x1f]);
        if (bits == 0x100) {
          lVar5 = 0;
          while( true ) {
            uVar3 = key->rd_key[7];
            puVar1 = &DAT_00291bc0 + lVar5;
            lVar5 = lVar5 + 1;
            uVar2 = (*(uint *)(&DAT_00290bc0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) & 0xff000000 |
                    *(uint *)(&DAT_00290fc0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff0000) ^
                    (*(uint *)(&DAT_002913c0 + ((ulong)uVar3 & 0xff) * 4) & 0xff00 |
                    *(uint *)(&DAT_002917c0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) ^
                    *puVar1 ^ key->rd_key[0];
            key->rd_key[8] = uVar2;
            uVar2 = uVar2 ^ key->rd_key[1];
            key->rd_key[9] = uVar2;
            uVar2 = uVar2 ^ key->rd_key[2];
            key->rd_key[10] = uVar2;
            uVar2 = uVar2 ^ key->rd_key[3];
            key->rd_key[0xb] = uVar2;
            if (lVar5 == 7) break;
            uVar2 = (*(uint *)(&DAT_00290fc0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) & 0xff0000 |
                    *(uint *)(&DAT_002913c0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) & 0xff00) ^
                    (*(uint *)(&DAT_00290bc0 + (ulong)(uVar2 >> 0x18) * 4) & 0xff000000 |
                    *(uint *)(&DAT_002917c0 + ((ulong)uVar2 & 0xff) * 4) & 0xff) ^ key->rd_key[4];
            key->rd_key[0xc] = uVar2;
            uVar2 = uVar2 ^ key->rd_key[5];
            key->rd_key[0xd] = uVar2;
            uVar2 = uVar2 ^ key->rd_key[6];
            key->rd_key[0xe] = uVar2;
            key->rd_key[0xf] = uVar2 ^ uVar3;
            key = (AES_KEY *)(key->rd_key + 8);
          }
        }
      }
    }
    iVar4 = 0;
  }
  else {
    iVar4 = -2;
  }
  return iVar4;
}

