// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_malloc 的调用。
// rea decompile_all
// name: RSA_padding_check_PKCS1_type_2
// address: 0x2a8460
// body: available
// range: 0x2a8460-0x2a87ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_check_PKCS1_type_2(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *ptr;
  
  if ((tlen >= 0 && fl < 0) != tlen < 0) {
    return -1;
  }
  if (rsa_len < fl || rsa_len < 0xb) {
    ERR_put_error(4,0x71,0x9f,"rsa_pk1.c",0xdf);
    uVar10 = 0xffffffff;
  }
  else {
    pvVar5 = CRYPTO_malloc(rsa_len,"rsa_pk1.c",0xe3);
    if (pvVar5 == (void *)0x0) {
      ERR_put_error(4,0x71,0x41,"rsa_pk1.c",0xe5);
      uVar10 = 0xffffffff;
    }
    else {
      pbVar9 = f + fl;
      pbVar8 = (byte *)((long)pvVar5 + (long)rsa_len);
      pbVar12 = pbVar8;
      while( true ) {
        ptr = pbVar12 + -1;
        uVar13 = ~((int)(fl - 1U & (fl ^ 0xffffffffU)) >> 0x1f);
        uVar10 = uVar13 & 1;
        pbVar9 = pbVar9 + -(ulong)uVar10;
        fl = fl - uVar10;
        uVar13 = uVar13 & *pbVar9;
        pbVar12[-1] = (byte)uVar13;
        if (rsa_len <= (int)pbVar8 - (int)ptr) break;
        pbVar12 = ptr;
      }
      uVar11 = 0;
      lVar7 = 2;
      uVar10 = 0;
      do {
        uVar6 = (int)(ptr[lVar7] - 1 & (ptr[lVar7] ^ 0xffffffff)) >> 0x1f;
        uVar1 = uVar6 & (uVar10 ^ 0xffffffff);
        uVar10 = uVar10 | uVar6;
        uVar6 = (uint)lVar7;
        lVar7 = lVar7 + 1;
        uVar11 = uVar1 & uVar6 | uVar11 & ~uVar1;
      } while ((int)lVar7 < rsa_len);
      uVar1 = rsa_len - 0xb;
      uVar2 = rsa_len - (uVar11 + 1);
      uVar10 = (int)((uVar1 - tlen ^ tlen | tlen ^ uVar1) ^ uVar1) >> 0x1f;
      uVar6 = uVar1 & uVar10 | tlen & ~uVar10;
      uVar10 = ~((int)((uVar11 - 10 ^ 10 | uVar11 ^ 10) ^ uVar11 |
                      (tlen - uVar2 ^ uVar2 | tlen ^ uVar2) ^ tlen) >> 0x1f) &
               (int)(uVar13 - 1 & (uVar13 ^ 0xffffffff) &
                    (*pbVar12 ^ 2) - 1 & (*pbVar12 ^ 0xfffffffd)) >> 0x1f;
      if (1 < (int)uVar1) {
        uVar13 = 1;
        do {
          uVar11 = uVar13 & uVar1 - uVar2;
          bVar3 = (char)((byte)(uVar11 - 1 >> 0x18) & ((byte)(uVar11 >> 0x18) ^ 0xff)) >> 7;
          if (0xb < (int)(rsa_len - uVar13)) {
            pbVar9 = pbVar12 + 10;
            do {
              pbVar8 = pbVar9 + 1;
              *pbVar9 = pbVar9[(int)uVar13] & ~bVar3 | *pbVar9 & bVar3;
              pbVar9 = pbVar8;
            } while (pbVar12 + (ulong)((rsa_len - uVar13) - 0xc) + 0xb != pbVar8);
          }
          uVar13 = uVar13 * 2;
        } while ((int)uVar13 < (int)uVar1);
      }
      if (0 < (int)uVar6) {
        lVar7 = 0;
        do {
          bVar3 = (byte)(uVar2 >> 0x18);
          bVar4 = (byte)((ulong)lVar7 >> 0x18);
          bVar3 = (byte)uVar10 &
                  (char)(((byte)((int)lVar7 - uVar2 >> 0x18) ^ bVar3 | bVar3 ^ bVar4) ^ bVar4) >> 7;
          to[lVar7] = ptr[lVar7 + 0xb] & bVar3 | to[lVar7] & ~bVar3;
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)uVar6);
      }
      OPENSSL_cleanse(ptr,(long)rsa_len);
      CRYPTO_free(ptr);
      ERR_put_error(4,0x71,0x9f,"rsa_pk1.c",0x12d);
      err_clear_last_constant_time(uVar10 & 1);
      uVar10 = uVar2 & uVar10 | ~uVar10;
    }
  }
  return uVar10;
}

