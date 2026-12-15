// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: RSA_padding_check_PKCS1_type_2
// address: 0x2540fc
// body: available
// range: 0x2540fc-0x2542d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_check_PKCS1_type_2(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  
  if ((tlen >= 0 && fl < 0) == tlen < 0) {
    lVar9 = (long)rsa_len;
    if ((rsa_len < fl) || (rsa_len < 0xb)) {
      uVar8 = 0xffffffff;
      pbVar4 = (byte *)0x0;
    }
    else {
      if (fl == rsa_len) {
        pbVar4 = (byte *)0x0;
      }
      else {
        pbVar4 = (byte *)CRYPTO_zalloc(lVar9,"crypto/rsa/rsa_pk1.c",0xb3);
        if (pbVar4 == (byte *)0x0) {
          ERR_put_error(4,0x71,0x41,"crypto/rsa/rsa_pk1.c",0xb5);
          goto LAB_00254188;
        }
        memcpy(pbVar4 + (lVar9 - fl),f,(long)fl);
        f = pbVar4;
      }
      uVar8 = 0;
      uVar7 = 0;
      lVar6 = 2;
      do {
        pbVar1 = f + lVar6;
        uVar5 = (uint)lVar6;
        uVar3 = uVar8 ^ 0xffffffff;
        lVar6 = lVar6 + 1;
        uVar2 = (int)(*pbVar1 - 1 & (*pbVar1 ^ 0xffffffff)) >> 0x1f;
        uVar8 = uVar8 | uVar2;
        uVar7 = (uVar7 ^ uVar5) & uVar3 & uVar2 ^ uVar7;
      } while ((int)lVar6 < rsa_len);
      uVar8 = rsa_len - (uVar7 + 1);
      if ((~((int)((tlen - uVar8 ^ uVar8 | tlen ^ uVar8) ^ tlen |
                  (uVar7 - 10 ^ 10 | uVar7 ^ 10) ^ uVar7) >> 0x1f) &
          (int)(*f - 1 & (*f ^ 0xffffffff) & (f[1] ^ 2) - 1 & (f[1] ^ 0xfffffffd)) >> 0x1f) == 0) {
        uVar8 = 0xffffffff;
      }
      else {
        memcpy(to,f + (int)(uVar7 + 1),(long)(int)uVar8);
      }
    }
    CRYPTO_clear_free(pbVar4,lVar9,"crypto/rsa/rsa_pk1.c",0xf1);
    if (uVar8 == 0xffffffff) {
      ERR_put_error(4,0x71,0x9f,"crypto/rsa/rsa_pk1.c",0xf4);
    }
  }
  else {
LAB_00254188:
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

