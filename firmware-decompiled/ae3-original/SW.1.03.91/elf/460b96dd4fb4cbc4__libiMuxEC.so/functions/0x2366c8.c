// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: DHparams_print
// address: 0x2366c8
// body: available
// range: 0x2366c8-0x236b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DHparams_print(BIO *bp,DH *x)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uchar *buf;
  uint uVar5;
  ulong uVar6;
  
  if (x->p == (BIGNUM *)0x0) {
LAB_0023684c:
    ERR_put_error(5,100,0x43,"dh_ameth.c",0x1ac);
    return 0;
  }
  iVar3 = BN_num_bits(x->p);
  iVar4 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar4 = iVar3 + 7;
  }
  uVar5 = iVar4 >> 3;
  if (uVar5 == 0) goto LAB_0023684c;
  if (x->g != (BIGNUM *)0x0) {
    iVar3 = BN_num_bits(x->g);
    iVar4 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar4 = iVar3 + 7;
    }
    if (uVar5 < (uint)(iVar4 >> 3)) {
      uVar5 = iVar4 >> 3;
    }
  }
  if (x->q != (BIGNUM *)0x0) {
    iVar3 = BN_num_bits(x->q);
    iVar4 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar4 = iVar3 + 7;
    }
    if (uVar5 < (uint)(iVar4 >> 3)) {
      uVar5 = iVar4 >> 3;
    }
  }
  if (x->j != (BIGNUM *)0x0) {
    iVar3 = BN_num_bits(x->j);
    iVar4 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar4 = iVar3 + 7;
    }
    if (uVar5 < (uint)(iVar4 >> 3)) {
      uVar5 = iVar4 >> 3;
    }
  }
  if (x->counter != (BIGNUM *)0x0) {
    iVar3 = BN_num_bits(x->counter);
    iVar4 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar4 = iVar3 + 7;
    }
    if (uVar5 < (uint)(iVar4 >> 3)) {
      uVar5 = iVar4 >> 3;
    }
  }
  buf = CRYPTO_malloc(uVar5 + 10,"dh_ameth.c",0x177);
  if (buf == (uchar *)0x0) {
    ERR_put_error(5,100,0x41,"dh_ameth.c",0x1ac);
    return 0;
  }
  BIO_indent(bp,4,0x80);
  iVar4 = BN_num_bits(x->p);
  iVar4 = BIO_printf(bp,"%s: (%d bit)\n","DH Parameters",iVar4);
  if ((((((0 < iVar4) && (iVar4 = ASN1_bn_print(bp,"private-key:",(BIGNUM *)0x0,buf,8), iVar4 != 0))
        && (iVar4 = ASN1_bn_print(bp,"public-key:",(BIGNUM *)0x0,buf,8), iVar4 != 0)) &&
       ((iVar4 = ASN1_bn_print(bp,"prime:",x->p,buf,8), iVar4 != 0 &&
        (iVar4 = ASN1_bn_print(bp,"generator:",x->g,buf,8), iVar4 != 0)))) &&
      ((x->q == (BIGNUM *)0x0 ||
       (iVar4 = ASN1_bn_print(bp,"subgroup order:",x->q,buf,8), iVar4 != 0)))) &&
     ((x->j == (BIGNUM *)0x0 ||
      (iVar4 = ASN1_bn_print(bp,"subgroup factor:",x->j,buf,8), iVar4 != 0)))) {
    if (x->seed == (uchar *)0x0) {
LAB_00236a84:
      if ((x->counter == (BIGNUM *)0x0) ||
         (iVar4 = ASN1_bn_print(bp,"counter:",x->counter,buf,8), iVar4 != 0)) {
        if (x->length == 0) {
          iVar4 = 1;
          goto LAB_00236820;
        }
        BIO_indent(bp,8,0x80);
        iVar4 = BIO_printf(bp,"recommended-private-length: %d bits\n",(int)x->length);
        if (0 < iVar4) {
          iVar4 = 1;
          goto LAB_00236820;
        }
      }
    }
    else {
      BIO_indent(bp,8,0x80);
      uVar6 = 0;
      BIO_puts(bp,"seed:");
      do {
        iVar4 = x->seedlen;
        iVar3 = (int)uVar6;
        if (iVar4 <= iVar3) {
          iVar4 = BIO_write(bp,"\n",1);
          if (iVar4 < 1) {
            return 0;
          }
          goto LAB_00236a84;
        }
        if ((int)((uVar6 & 0xffffffff) / 0xf) * 0xf == iVar3) {
          iVar4 = BIO_puts(bp,"\n");
          if ((iVar4 < 1) || (iVar4 = BIO_indent(bp,0xc,0x80), iVar4 == 0)) break;
          iVar4 = x->seedlen;
        }
        pcVar2 = "Generator (uncompressed):";
        pbVar1 = x->seed + uVar6;
        if (iVar3 + 1 == iVar4) {
          pcVar2 = "%8sVersion: %lu (0x%lx)\n";
        }
        uVar6 = uVar6 + 1;
        iVar4 = BIO_printf(bp,"%02x%s",(uint)*pbVar1,pcVar2 + 0x18);
      } while (0 < iVar4);
    }
  }
  iVar4 = 0;
  ERR_put_error(5,100,7,"dh_ameth.c",0x1ac);
LAB_00236820:
  CRYPTO_free(buf);
  return iVar4;
}

