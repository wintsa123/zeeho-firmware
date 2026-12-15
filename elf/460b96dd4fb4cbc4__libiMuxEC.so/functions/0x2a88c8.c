// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_malloc 的调用。
// rea decompile_all
// name: RSA_padding_check_SSLv23
// address: 0x2a88c8
// body: available
// range: 0x2a88c8-0x2a8cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_check_SSLv23(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *ptr;
  
  if (tlen < 1 || fl < 1) {
    return -1;
  }
  if (rsa_len < fl || rsa_len < 0xb) {
    ERR_put_error(4,0x72,0x6f,"rsa_ssl.c",0x7b);
    uVar6 = 0xffffffff;
  }
  else {
    pvVar7 = CRYPTO_malloc(rsa_len,"rsa_ssl.c",0x7f);
    if (pvVar7 == (void *)0x0) {
      ERR_put_error(4,0x72,0x41,"rsa_ssl.c",0x81);
      uVar6 = 0xffffffff;
    }
    else {
      pbVar9 = f + fl;
      pbVar10 = (byte *)((long)pvVar7 + (long)rsa_len);
      pbVar11 = pbVar10;
      while( true ) {
        ptr = pbVar11 + -1;
        uVar2 = ~((int)(fl - 1U & (fl ^ 0xffffffffU)) >> 0x1f);
        uVar6 = uVar2 & 1;
        pbVar9 = pbVar9 + -(ulong)uVar6;
        fl = fl - uVar6;
        uVar2 = uVar2 & *pbVar9;
        pbVar11[-1] = (byte)uVar2;
        if (rsa_len <= (int)pbVar10 - (int)ptr) break;
        pbVar11 = ptr;
      }
      lVar13 = 2;
      uVar15 = 0;
      uVar17 = 0;
      uVar14 = 0;
      uVar8 = 0xffffffff;
      uVar2 = uVar2 - 1 & (uVar2 ^ 0xffffffff) & (*pbVar11 ^ 2) - 1 & (*pbVar11 ^ 0xfffffffd);
      uVar6 = (int)uVar2 >> 0x1f;
      do {
        uVar5 = (uint)ptr[lVar13];
        uVar12 = (int)(uVar5 - 1 & (ptr[lVar13] ^ 0xffffffff)) >> 0x1f;
        uVar16 = uVar8 & uVar12;
        uVar14 = uVar14 | uVar12;
        uVar8 = ~uVar14;
        uVar12 = (uint)lVar13;
        lVar13 = lVar13 + 1;
        uVar17 = (uVar14 | (int)((uVar5 ^ 3) - 1 & (uVar5 ^ 0xfffffffc)) >> 0x1f) &
                 (uVar8 & 1) + uVar17;
        uVar15 = uVar16 & uVar12 | uVar15 & ~uVar16;
      } while ((int)lVar13 < rsa_len);
      uVar8 = (uVar15 - 10 ^ 10 | uVar15 ^ 10) ^ uVar15;
      uVar2 = (int)(uVar2 & uVar8) >> 0x1f;
      uVar5 = rsa_len - (uVar15 + 1);
      uVar14 = ~((int)uVar8 >> 0x1f) & uVar6;
      uVar8 = (int)((uVar17 - 8 ^ 8 | uVar17 ^ 8) ^ uVar17) >> 0x1f;
      uVar17 = uVar14 & uVar8;
      uVar14 = ~uVar8 & uVar14;
      uVar15 = (int)((tlen - uVar5 ^ uVar5 | tlen ^ uVar5) ^ tlen) >> 0x1f;
      uVar12 = rsa_len - 0xb;
      uVar8 = uVar14 & uVar15;
      uVar16 = (int)((uVar12 - tlen ^ tlen | tlen ^ uVar12) ^ uVar12) >> 0x1f;
      uVar14 = ~uVar15 & uVar14;
      uVar15 = uVar12 & uVar16 | tlen & ~uVar16;
      if (1 < (int)uVar12) {
        uVar16 = 1;
        do {
          uVar1 = uVar16 & uVar12 - uVar5;
          bVar3 = (char)((byte)(uVar1 - 1 >> 0x18) & ((byte)(uVar1 >> 0x18) ^ 0xff)) >> 7;
          if (0xb < (int)(rsa_len - uVar16)) {
            pbVar9 = pbVar11 + 10;
            do {
              pbVar10 = pbVar9 + 1;
              *pbVar9 = pbVar9[(int)uVar16] & ~bVar3 | *pbVar9 & bVar3;
              pbVar9 = pbVar10;
            } while (pbVar11 + (ulong)((rsa_len - uVar16) - 0xc) + 0xb != pbVar10);
          }
          uVar16 = uVar16 * 2;
        } while ((int)uVar16 < (int)uVar12);
      }
      if (0 < (int)uVar15) {
        lVar13 = 0;
        do {
          bVar3 = (byte)(uVar5 >> 0x18);
          bVar4 = (byte)((ulong)lVar13 >> 0x18);
          bVar3 = (byte)uVar14 &
                  (char)(((byte)((int)lVar13 - uVar5 >> 0x18) ^ bVar3 | bVar3 ^ bVar4) ^ bVar4) >> 7
          ;
          to[lVar13] = ptr[lVar13 + 0xb] & bVar3 | to[lVar13] & ~bVar3;
          lVar13 = lVar13 + 1;
        } while ((int)lVar13 < (int)uVar15);
      }
      OPENSSL_cleanse(ptr,(long)rsa_len);
      CRYPTO_free(ptr);
      ERR_put_error(4,0x72,((~uVar6 & ~uVar2 & 0x6b | uVar2 & 0x71) & ~uVar17 | uVar17 & 0x73) &
                           ~uVar8 | uVar8 & 0x6d,"rsa_ssl.c",0xd8);
      err_clear_last_constant_time(uVar14 & 1);
      uVar6 = uVar5 & uVar14 | ~uVar14;
    }
  }
  return uVar6;
}

