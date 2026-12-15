// 功能：功能未能确认；可见对 EVP_sha1、EVP_MD_size 的调用。
// rea decompile_all
// name: RSA_padding_check_PKCS1_OAEP_mgf1
// address: 0x252440
// body: available
// range: 0x252440-0x252783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_check_PKCS1_OAEP_mgf1
              (void *param_1,int param_2,byte *param_3,int param_4,int param_5,void *param_6,
              int param_7,EVP_MD *param_8,EVP_MD *param_9)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uchar *mask;
  long lVar8;
  uint uVar9;
  uint uVar10;
  int num;
  byte *pbVar11;
  uint uVar12;
  size_t len;
  byte local_80 [64];
  uchar auStack_40 [64];
  
  if (param_8 == (EVP_MD *)0x0) {
    param_8 = EVP_sha1();
  }
  if (param_9 == (EVP_MD *)0x0) {
    param_9 = param_8;
  }
  iVar4 = EVP_MD_size(param_8);
  if (param_2 < 1 || param_4 < 1) {
    return -1;
  }
  lVar7 = (long)param_5;
  if ((param_5 < param_4) || (param_5 < (iVar4 + 1) * 2)) {
    pbVar11 = (byte *)0x0;
    mask = (uchar *)0x0;
    num = 0;
LAB_00252678:
    iVar5 = 0xf5;
    iVar4 = 0x79;
LAB_00252550:
    ERR_put_error(4,0x99,iVar4,"crypto/rsa/rsa_oaep.c",iVar5);
  }
  else {
    num = (param_5 - iVar4) + -1;
    mask = CRYPTO_malloc(num,"crypto/rsa/rsa_oaep.c",0x9a);
    if (mask == (uchar *)0x0) {
      pbVar11 = (byte *)0x0;
      ERR_put_error(4,0x99,0x41,"crypto/rsa/rsa_oaep.c",0x9c);
    }
    else {
      if (param_4 != param_5) {
        pbVar11 = (byte *)CRYPTO_zalloc(lVar7,"crypto/rsa/rsa_oaep.c",0xa1);
        if (pbVar11 != (byte *)0x0) {
          memcpy(pbVar11 + (lVar7 - param_4),param_3,(long)param_4);
          param_3 = pbVar11;
          goto LAB_0025257c;
        }
        iVar5 = 0xa4;
        iVar4 = 0x41;
        goto LAB_00252550;
      }
      pbVar11 = (byte *)0x0;
LAB_0025257c:
      len = (size_t)iVar4;
      bVar3 = *param_3;
      iVar5 = PKCS1_MGF1(local_80,len,param_3 + len + 1,(long)num,param_9);
      if (iVar5 == 0) {
        for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
          local_80[lVar8] = param_3[lVar8 + 1] ^ local_80[lVar8];
        }
        iVar4 = PKCS1_MGF1(mask,(long)num,local_80,len,param_9);
        if (iVar4 == 0) {
          for (lVar8 = 0; (int)lVar8 < num; lVar8 = lVar8 + 1) {
            mask[lVar8] = mask[lVar8] ^ (param_3 + len + 1)[lVar8];
          }
          iVar4 = EVP_Digest(param_6,(long)param_7,auStack_40,(uint *)0x0,param_8,(ENGINE *)0x0);
          if (iVar4 != 0) {
            uVar6 = CRYPTO_memcmp(mask,auStack_40,len);
            uVar10 = 0;
            uVar6 = (int)(uVar6 - 1 & (uVar6 ^ 0xffffffff) & bVar3 - 1 & (bVar3 ^ 0xffffffff)) >>
                    0x1f;
            uVar12 = 0;
            for (; (int)(uint)len < num; len = len + 1) {
              uVar9 = (uint)mask[len];
              uVar2 = uVar10 ^ 0xffffffff;
              uVar1 = (int)((uVar9 ^ 1) - 1 & (uVar9 ^ 0xfffffffe)) >> 0x1f;
              uVar10 = uVar10 | uVar1;
              uVar12 = (uVar12 ^ (uint)len) & uVar2 & uVar1 ^ uVar12;
              uVar6 = uVar6 & (uVar10 | (int)(uVar9 - 1 & (mask[len] ^ 0xffffffff)) >> 0x1f);
            }
            if ((uVar6 & uVar10) != 0) {
              iVar4 = num - (uVar12 + 1);
              if (iVar4 <= param_2) {
                memcpy(param_1,mask + (int)(uVar12 + 1),(long)iVar4);
                goto LAB_00252714;
              }
              ERR_put_error(4,0x99,0x6d,"crypto/rsa/rsa_oaep.c",0xe8);
            }
            goto LAB_00252678;
          }
        }
      }
    }
  }
  iVar4 = -1;
LAB_00252714:
  OPENSSL_cleanse(local_80,0x40);
  CRYPTO_clear_free(mask,(long)num,"crypto/rsa/rsa_oaep.c",0xf8);
  CRYPTO_clear_free(pbVar11,lVar7,"crypto/rsa/rsa_oaep.c",0xf9);
  return iVar4;
}

