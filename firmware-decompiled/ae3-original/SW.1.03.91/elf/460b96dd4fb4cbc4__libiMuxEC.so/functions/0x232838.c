// 功能：功能未能确认；可见对 RSA_size、ERR_put_error 的调用。
// rea decompile_all
// name: int_rsa_verify
// address: 0x232838
// body: available
// range: 0x232838-0x232cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
int_rsa_verify(int param_1,long *param_2,uint param_3,uchar *param_4,long *param_5,uchar *param_6,
              ulong param_7,RSA *param_8)

{
  undefined8 uVar1;
  uchar *ptr;
  uint flen;
  int iVar2;
  int iVar3;
  long *to;
  X509_SIG *a;
  char *name;
  EVP_MD *md;
  X509_ALGOR *pXVar4;
  ASN1_OCTET_STRING *pAVar5;
  size_t __n;
  undefined4 uVar6;
  long *local_10;
  uchar *local_8;
  
  flen = RSA_size(param_8);
  if (flen != param_7) {
    ERR_put_error(4,0x91,0x77,"rsa_sign.c",0xba);
    return 0;
  }
  if (param_4 != (uchar *)0x0 && param_1 == 0x72) {
    iVar2 = RSA_public_decrypt(flen,param_6,param_4,param_8,1);
    if (iVar2 < 1) {
      return 0;
    }
    *param_5 = (long)iVar2;
    return 1;
  }
  to = CRYPTO_malloc(flen,"rsa_sign.c",199);
  if (to == (long *)0x0) {
    ERR_put_error(4,0x91,0x41,"rsa_sign.c",0xc9);
    return 0;
  }
  if (param_3 != 0x24 && param_1 == 0x72) {
    uVar6 = 0;
    ERR_put_error(4,0x91,0x83,"rsa_sign.c",0xcd);
    goto LAB_002328e4;
  }
  iVar2 = RSA_public_decrypt(flen,param_6,(uchar *)to,param_8,1);
  if (iVar2 < 1) {
LAB_00232a48:
    uVar6 = 0;
    goto LAB_002328e4;
  }
  if (param_1 == 0x5f && iVar2 == 0x12) {
    if (((uchar)*to != '\x04') || (*(uchar *)((long)to + 1) != '\x10')) {
LAB_002329dc:
      __n = (size_t)iVar2;
      local_10 = to;
      a = d2i_X509_SIG((X509_SIG **)0x0,(uchar **)&local_10,__n);
      if (a == (X509_SIG *)0x0) goto LAB_00232a48;
      if (local_10 == (long *)((long)to + __n)) {
        local_8 = (uchar *)0x0;
        iVar3 = i2d_X509_SIG(a,&local_8);
        ptr = local_8;
        if (iVar3 < 1) goto LAB_00232a18;
        if (iVar2 != iVar3) {
          OPENSSL_cleanse(local_8,(long)iVar3);
          CRYPTO_free(local_8);
          goto LAB_00232a18;
        }
        iVar2 = memcmp(to,local_8,__n);
        OPENSSL_cleanse(ptr,__n);
        CRYPTO_free(local_8);
        if (iVar2 != 0) goto LAB_00232a18;
        pXVar4 = a->algor;
        if (pXVar4->parameter != (ASN1_TYPE *)0x0) {
          iVar2 = ASN1_TYPE_get(pXVar4->parameter);
          if (iVar2 == 5) {
            pXVar4 = a->algor;
            goto LAB_00232bbc;
          }
          iVar2 = 0xfb;
          goto LAB_00232a1c;
        }
LAB_00232bbc:
        iVar2 = OBJ_obj2nid(pXVar4->algorithm);
        if (param_1 != iVar2) {
          ERR_put_error(4,0x91,100,"rsa_sign.c",0x107);
          goto LAB_00232a34;
        }
        uVar6 = 0;
        if (param_4 == (uchar *)0x0) {
          if ((param_3 == a->digest->length) &&
             (iVar2 = memcmp(param_2,a->digest->data,(ulong)param_3), iVar2 == 0)) {
            uVar6 = 1;
          }
          else {
            ERR_put_error(4,0x91,0x68,"rsa_sign.c",0x116);
          }
        }
        else {
          name = OBJ_nid2sn(iVar2);
          md = EVP_get_digestbyname(name);
          if (md == (EVP_MD *)0x0) {
            pAVar5 = a->digest;
          }
          else {
            iVar2 = EVP_MD_size(md);
            pAVar5 = a->digest;
            if (iVar2 != pAVar5->length) {
              ERR_put_error(4,0x91,0x8f,"rsa_sign.c",0x10e);
              goto LAB_00232a38;
            }
          }
          uVar6 = 1;
          memcpy(param_4,pAVar5->data,(long)pAVar5->length);
          *param_5 = (long)a->digest->length;
        }
      }
      else {
LAB_00232a18:
        iVar2 = 0xf1;
LAB_00232a1c:
        ERR_put_error(4,0x91,0x68,"rsa_sign.c",iVar2);
LAB_00232a34:
        uVar6 = 0;
      }
LAB_00232a38:
      X509_SIG_free(a);
      goto LAB_002328e4;
    }
    if (param_4 != (uchar *)0x0) {
      uVar6 = 1;
      uVar1 = *(undefined8 *)((long)to + 10);
      *(undefined8 *)param_4 = *(undefined8 *)((long)to + 2);
      *(undefined8 *)(param_4 + 8) = uVar1;
      *param_5 = 0x10;
      goto LAB_002328e4;
    }
    if (*param_2 == *(long *)((long)to + 2)) {
      if (param_2[1] == *(long *)((long)to + 10)) goto LAB_00232b14;
      iVar2 = 0xde;
    }
    else {
      iVar2 = 0xde;
    }
  }
  else {
    if (param_1 != 0x72) goto LAB_002329dc;
    if (((((iVar2 == 0x24) && (*to == *param_2)) && (to[1] == param_2[1])) &&
        ((to[2] == param_2[2] && (to[3] == param_2[3])))) && ((int)to[4] == (int)param_2[4])) {
LAB_00232b14:
      uVar6 = 1;
      goto LAB_002328e4;
    }
    iVar2 = 0xe5;
  }
  uVar6 = 0;
  ERR_put_error(4,0x91,0x68,"rsa_sign.c",iVar2);
LAB_002328e4:
  OPENSSL_cleanse(to,(ulong)flen);
  CRYPTO_free(to);
  return uVar6;
}

