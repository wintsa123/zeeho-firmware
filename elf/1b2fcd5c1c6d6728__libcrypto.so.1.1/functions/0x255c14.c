// 功能：功能未能确认；可见对 EVP_MD_size、ERR_put_error 的调用。
// rea decompile_all
// name: RSA_padding_add_PKCS1_PSS_mgf1
// address: 0x255c14
// body: available
// range: 0x255c14-0x255f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_add_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *EM,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,int sLen)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  uchar *buf;
  long lVar10;
  EVP_MD_CTX *ctx;
  
  if (mgf1Hash == (EVP_MD *)0x0) {
    mgf1Hash = Hash;
  }
  iVar4 = EVP_MD_size(Hash);
  if (iVar4 < 0) {
LAB_00255c90:
    ctx = (EVP_MD_CTX *)0x0;
    buf = (uchar *)0x0;
  }
  else {
    if (sLen != -1) {
      if (sLen == -2) {
        sLen = -3;
        goto LAB_00255ca4;
      }
      if (-4 < sLen) goto LAB_00255ca4;
      iVar4 = 0xae;
      iVar5 = 0x88;
LAB_00255c84:
      ERR_put_error(4,0x98,iVar5,"crypto/rsa/rsa_pss.c",iVar4);
      goto LAB_00255c90;
    }
    sLen = iVar4;
LAB_00255ca4:
    iVar5 = BN_num_bits((BIGNUM *)rsa->engine);
    uVar2 = iVar5 - 1U & 7;
    iVar5 = RSA_size(rsa);
    if (uVar2 == 0) {
      *EM = '\0';
      iVar5 = iVar5 + -1;
      EM = EM + 1;
    }
    if (iVar5 <= iVar4 + 1) {
      iVar4 = 0xba;
LAB_00255ce8:
      iVar5 = 0x6e;
      goto LAB_00255c84;
    }
    iVar8 = iVar5 - iVar4;
    if (sLen == -3) {
      sLen = iVar8 + -2;
    }
    else if (iVar8 + -1 <= sLen) {
      iVar4 = 0xc1;
      goto LAB_00255ce8;
    }
    if (sLen < 1) {
      buf = (uchar *)0x0;
LAB_00255d80:
      ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx != (EVP_MD_CTX *)0x0) {
        iVar7 = EVP_DigestInit_ex(ctx,Hash,(ENGINE *)0x0);
        iVar6 = 0;
        if (iVar7 == 0) goto LAB_00255ec4;
        iVar7 = EVP_DigestUpdate(ctx,&DAT_002c9ab9,8);
        iVar6 = 0;
        if (iVar7 == 0) goto LAB_00255ec4;
        iVar7 = EVP_DigestUpdate(ctx,mHash,(long)iVar4);
        iVar6 = 0;
        if (iVar7 == 0) goto LAB_00255ec4;
        if (sLen != 0) {
          iVar7 = EVP_DigestUpdate(ctx,buf,(long)sLen);
          iVar6 = 0;
          if (iVar7 == 0) goto LAB_00255ec4;
        }
        iVar7 = EVP_DigestFinal_ex(ctx,EM + (iVar8 + -1),(uint *)0x0);
        iVar6 = 0;
        if (iVar7 == 0) goto LAB_00255ec4;
        iVar8 = PKCS1_MGF1(EM,(long)(iVar8 + -1),EM + (iVar8 + -1),(long)iVar4,mgf1Hash);
        if (iVar8 == 0) {
          lVar10 = (long)((iVar5 - sLen) - iVar4) + -2;
          EM[lVar10] = EM[lVar10] ^ 1;
          if (0 < sLen) {
            lVar9 = 0;
            do {
              lVar3 = lVar9 + lVar10;
              pbVar1 = buf + lVar9;
              lVar9 = lVar9 + 1;
              EM[lVar3 + 1] = EM[lVar3 + 1] ^ *pbVar1;
            } while ((int)lVar9 < sLen);
          }
          if (uVar2 != 0) {
            *EM = (byte)(0xff >> (8 - uVar2 & 0x1f)) & *EM;
          }
          iVar6 = 1;
          EM[(long)iVar5 + -1] = 0xbc;
          goto LAB_00255ec4;
        }
      }
    }
    else {
      buf = CRYPTO_malloc(sLen,"crypto/rsa/rsa_pss.c",0xc5);
      if (buf == (uchar *)0x0) {
        ERR_put_error(4,0x98,0x41,"crypto/rsa/rsa_pss.c",200);
      }
      else {
        iVar6 = RAND_bytes(buf,sLen);
        if (0 < iVar6) goto LAB_00255d80;
      }
      ctx = (EVP_MD_CTX *)0x0;
    }
  }
  iVar6 = 0;
LAB_00255ec4:
  EVP_MD_CTX_free(ctx);
  CRYPTO_clear_free(buf,(long)sLen,"crypto/rsa/rsa_pss.c",0xf7);
  return iVar6;
}

