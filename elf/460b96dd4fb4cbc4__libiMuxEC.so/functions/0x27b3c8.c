// 功能：功能未能确认；可见对 EVP_MD_CTX_init、EVP_MD_block_size 的调用。
// rea decompile_all
// name: PKCS12_key_gen_uni
// address: 0x27b3c8
// body: available
// range: 0x27b3c8-0x27b883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS12_key_gen_uni(uchar *pass,int passlen,uchar *salt,int saltlen,int id,int iter,int n,
                      uchar *out,EVP_MD *md_type)

{
  int iVar1;
  int num;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s;
  uchar *md;
  uchar *s;
  uchar *d;
  BIGNUM *ret;
  BIGNUM *ret_00;
  long lVar5;
  uchar *puVar6;
  size_t cnt;
  BIGNUM *pBVar7;
  int local_5c;
  int local_4c;
  uchar *local_48;
  EVP_MD_CTX EStack_30;
  
  EVP_MD_CTX_init(&EStack_30);
  iVar1 = EVP_MD_block_size(md_type);
  num = EVP_MD_size(md_type);
  if (num < 0) {
    return 0;
  }
  __s = CRYPTO_malloc(iVar1,"p12_key.c",0x8d);
  md = CRYPTO_malloc(num,"p12_key.c",0x8e);
  s = CRYPTO_malloc(iVar1 + 1,"p12_key.c",0x8f);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (iVar1 + saltlen + -1) / iVar1;
  }
  iVar2 = iVar2 * iVar1;
  if (passlen == 0) {
    iVar3 = 0;
    local_5c = iVar2;
  }
  else {
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = (iVar1 + passlen + -1) / iVar1;
    }
    iVar3 = iVar3 * iVar1;
    local_5c = iVar2 + iVar3;
  }
  d = CRYPTO_malloc(local_5c,"p12_key.c",0x96);
  ret = BN_new();
  ret_00 = BN_new();
  if (((__s != (void *)0x0 && md != (uchar *)0x0) && (s != (uchar *)0x0 && d != (uchar *)0x0)) &&
     (ret != (BIGNUM *)0x0 && ret_00 != (BIGNUM *)0x0)) {
    if (0 < iVar1) {
      memset(__s,id & 0xff,(ulong)(iVar1 - 1) + 1);
    }
    if (iVar2 < 1) {
      puVar6 = d;
    }
    else {
      lVar5 = 0;
      do {
        iVar4 = 0;
        if (saltlen != 0) {
          iVar4 = (int)lVar5 / saltlen;
        }
        d[lVar5] = salt[(int)lVar5 - iVar4 * saltlen];
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar2);
      puVar6 = d + (ulong)(iVar2 - 1) + 1;
    }
    if (0 < iVar3) {
      lVar5 = 0;
      do {
        iVar2 = 0;
        if (passlen != 0) {
          iVar2 = (int)lVar5 / passlen;
        }
        puVar6[lVar5] = pass[(int)lVar5 - iVar2 * passlen];
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar3);
    }
    cnt = (size_t)iVar1;
    local_4c = n;
    local_48 = out;
    while (((iVar2 = EVP_DigestInit_ex(&EStack_30,md_type,(ENGINE *)0x0), iVar2 != 0 &&
            (iVar2 = EVP_DigestUpdate(&EStack_30,__s,cnt), iVar2 != 0)) &&
           ((iVar2 = EVP_DigestUpdate(&EStack_30,d,(long)local_5c), iVar2 != 0 &&
            (iVar2 = EVP_DigestFinal_ex(&EStack_30,md,(uint *)0x0), iVar2 != 0))))) {
      if (1 < iter) {
        iVar2 = 1;
        do {
          iVar2 = iVar2 + 1;
          iVar3 = EVP_DigestInit_ex(&EStack_30,md_type,(ENGINE *)0x0);
          if (((iVar3 == 0) || (iVar3 = EVP_DigestUpdate(&EStack_30,md,(long)num), iVar3 == 0)) ||
             (iVar3 = EVP_DigestFinal_ex(&EStack_30,md,(uint *)0x0), iVar3 == 0)) goto LAB_0027b630;
        } while (iter != iVar2);
      }
      iVar2 = local_4c;
      if (num < local_4c) {
        iVar2 = num;
      }
      memcpy(local_48,md,(long)iVar2);
      if (local_4c <= num) {
        iVar1 = 1;
        goto LAB_0027b64c;
      }
      if (0 < iVar1) {
        lVar5 = 0;
        do {
          iVar2 = 0;
          if (num != 0) {
            iVar2 = (int)lVar5 / num;
          }
          s[lVar5] = md[(int)lVar5 - iVar2 * num];
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < iVar1);
      }
      pBVar7 = BN_bin2bn(s,iVar1,ret_00);
      if ((pBVar7 == (BIGNUM *)0x0) || (iVar2 = BN_add_word(ret_00,1), iVar2 == 0)) break;
      if (0 < local_5c) {
        iVar2 = 0;
        puVar6 = d;
        do {
          pBVar7 = BN_bin2bn(puVar6,iVar1,ret);
          if (((pBVar7 == (BIGNUM *)0x0) || (iVar3 = BN_add(ret,ret,ret_00), iVar3 == 0)) ||
             (iVar3 = BN_bn2bin(ret,s), iVar3 == 0)) goto LAB_0027b630;
          iVar4 = BN_num_bits(ret);
          iVar3 = iVar4 + 0xe;
          if (-1 < iVar4 + 7) {
            iVar3 = iVar4 + 7;
          }
          iVar3 = iVar3 >> 3;
          if (iVar1 < iVar3) {
            iVar3 = BN_bn2bin(ret,s);
            if (iVar3 == 0) goto LAB_0027b630;
            memcpy(puVar6,s + 1,cnt);
          }
          else {
            if (iVar3 < iVar1) {
              memset(puVar6,0,(long)(iVar1 - iVar3));
              iVar3 = BN_bn2bin(ret,d + (long)(puVar6 + ((cnt - (long)d) - (long)iVar3)));
            }
            else {
              iVar3 = BN_bn2bin(ret,puVar6);
            }
            if (iVar3 == 0) goto LAB_0027b630;
          }
          iVar2 = iVar2 + iVar1;
          puVar6 = puVar6 + cnt;
        } while (iVar2 < local_5c);
      }
      local_4c = local_4c - num;
      local_48 = local_48 + num;
    }
  }
LAB_0027b630:
  iVar1 = 0;
  ERR_put_error(0x23,0x6f,0x41,"p12_key.c",0xda);
LAB_0027b64c:
  CRYPTO_free(md);
  CRYPTO_free(s);
  CRYPTO_free(__s);
  CRYPTO_free(d);
  BN_free(ret);
  BN_free(ret_00);
  EVP_MD_CTX_cleanup(&EStack_30);
  return iVar1;
}

