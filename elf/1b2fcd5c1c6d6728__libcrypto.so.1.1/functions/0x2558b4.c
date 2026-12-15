// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_MD_size 的调用。
// rea decompile_all
// name: RSA_verify_PKCS1_PSS_mgf1
// address: 0x2558b4
// body: available
// range: 0x2558b4-0x255c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_verify_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,uchar *EM,int sLen)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  EVP_MD_CTX *ctx;
  long lVar5;
  byte *mask;
  int iVar6;
  size_t cnt;
  uchar auStack_40 [64];
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    if (mgf1Hash == (EVP_MD *)0x0) {
      mgf1Hash = Hash;
    }
    iVar2 = EVP_MD_size(Hash);
    cnt = (size_t)iVar2;
    if (-1 < iVar2) {
      if (sLen == -1) {
        sLen = iVar2;
LAB_0025594c:
        iVar3 = BN_num_bits((BIGNUM *)rsa->engine);
        uVar1 = iVar3 - 1U & 7;
        iVar3 = RSA_size(rsa);
        if (((uint)*EM & 0xff << (ulong)uVar1) == 0) {
          if (uVar1 == 0) {
            EM = EM + 1;
            iVar3 = iVar3 + -1;
          }
          iVar6 = 0;
          if (iVar2 + 1 < iVar3) {
            iVar2 = iVar3 - iVar2;
            if (sLen == -3) {
              sLen = iVar2 + -2;
            }
            else if (iVar2 + -1 <= sLen) {
              iVar2 = 0x54;
              goto LAB_002559a4;
            }
            if (EM[(long)iVar3 + -1] == 0xbc) {
              iVar3 = iVar2 + -1;
              mask = CRYPTO_malloc(iVar3,"crypto/rsa/rsa_pss.c",0x5d);
              if (mask == (byte *)0x0) {
                iVar3 = 0x5f;
                iVar2 = 0x41;
              }
              else {
                iVar4 = PKCS1_MGF1(mask,(long)iVar3,EM + iVar3,cnt,mgf1Hash);
                if (iVar4 < 0) goto LAB_002559bc;
                for (lVar5 = 0; (int)lVar5 < iVar3; lVar5 = lVar5 + 1) {
                  mask[lVar5] = mask[lVar5] ^ EM[lVar5];
                }
                if (uVar1 != 0) {
                  *mask = (byte)(0xff >> (8 - uVar1 & 0x1f)) & *mask;
                }
                lVar5 = 1;
                do {
                  iVar4 = (int)lVar5;
                  if (mask[lVar5 + -1] != 0) {
                    if (mask[lVar5 + -1] == 1) {
                      if ((sLen != -2) && (iVar3 - iVar4 != sLen)) {
                        iVar3 = 0x6e;
                        iVar2 = 0x88;
                        goto LAB_00255a7c;
                      }
                      iVar2 = EVP_DigestInit_ex(ctx,Hash,(ENGINE *)0x0);
                      if ((((iVar2 == 0) ||
                           (iVar2 = EVP_DigestUpdate(ctx,&DAT_002c9ab9,8), iVar2 == 0)) ||
                          (iVar2 = EVP_DigestUpdate(ctx,mHash,cnt), iVar2 == 0)) ||
                         ((iVar3 != iVar4 &&
                          (iVar2 = EVP_DigestUpdate(ctx,mask + iVar4,(long)(iVar3 - iVar4)),
                          iVar2 == 0)))) goto LAB_002558fc;
                      iVar2 = EVP_DigestFinal_ex(ctx,auStack_40,(uint *)0x0);
                      if (iVar2 == 0) goto LAB_002558fc;
                      iVar2 = memcmp(auStack_40,EM + iVar3,cnt);
                      if (iVar2 == 0) {
                        iVar6 = 1;
                        goto LAB_002559bc;
                      }
                      iVar3 = 0x7c;
                      iVar2 = 0x68;
                      goto LAB_00255a7c;
                    }
                    break;
                  }
                  lVar5 = lVar5 + 1;
                } while ((int)lVar5 + -2 < iVar2 + -2);
                iVar3 = 0x6a;
                iVar2 = 0x87;
              }
LAB_00255a7c:
              ERR_put_error(4,0x7e,iVar2,"crypto/rsa/rsa_pss.c",iVar3);
              goto LAB_002559bc;
            }
            iVar2 = 0x58;
            iVar3 = 0x86;
          }
          else {
            iVar2 = 0x4e;
LAB_002559a4:
            iVar3 = 0x6d;
          }
          mask = (byte *)0x0;
          ERR_put_error(4,0x7e,iVar3,"crypto/rsa/rsa_pss.c",iVar2);
          goto LAB_002559bc;
        }
        iVar3 = 0x46;
        iVar2 = 0x85;
      }
      else {
        if (-4 < sLen) goto LAB_0025594c;
        iVar3 = 0x3f;
        iVar2 = 0x88;
      }
      ERR_put_error(4,0x7e,iVar2,"crypto/rsa/rsa_pss.c",iVar3);
    }
  }
  mask = (byte *)0x0;
LAB_002558fc:
  iVar6 = 0;
LAB_002559bc:
  CRYPTO_free(mask);
  EVP_MD_CTX_free(ctx);
  return iVar6;
}

