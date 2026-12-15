// 功能：功能未能确认；可见对 BN_num_bits、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_002aaf80
// address: 0x2aaf80
// body: available
// range: 0x2aaf80-0x2ab2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002aaf80(BIO *param_1,long param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uchar *buf;
  char *number;
  uint uVar4;
  long lVar5;
  char *number_00;
  
  uVar4 = 0;
  lVar5 = *(long *)(param_2 + 0x20);
  if (*(BIGNUM **)(lVar5 + 0x20) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x20));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    uVar4 = iVar3 >> 3;
  }
  if (*(BIGNUM **)(lVar5 + 0x28) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x28));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (*(BIGNUM **)(lVar5 + 0x30) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x30));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (*(BIGNUM **)(lVar5 + 0x38) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x38));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (*(BIGNUM **)(lVar5 + 0x40) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x40));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (*(BIGNUM **)(lVar5 + 0x48) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x48));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (*(BIGNUM **)(lVar5 + 0x50) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x50));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (*(BIGNUM **)(lVar5 + 0x58) != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x58));
    iVar3 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar3 = iVar2 + 7;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  buf = CRYPTO_malloc(uVar4 + 10,"rsa_ameth.c",0xce);
  if (buf == (uchar *)0x0) {
    ERR_put_error(4,0x92,0x41,"rsa_ameth.c",0xd0);
    return false;
  }
  iVar3 = 0;
  if (*(BIGNUM **)(lVar5 + 0x20) != (BIGNUM *)0x0) {
    iVar3 = BN_num_bits(*(BIGNUM **)(lVar5 + 0x20));
  }
  iVar2 = BIO_indent(param_1,param_3,0x80);
  if (iVar2 != 0) {
    if (*(long *)(lVar5 + 0x30) == 0) {
      iVar3 = BIO_printf(param_1,"Public-Key: (%d bit)\n",iVar3);
      if (0 < iVar3) {
        number_00 = "Exponent:";
        number = "Modulus:";
        goto LAB_002ab170;
      }
    }
    else {
      iVar3 = BIO_printf(param_1,"Private-Key: (%d bit)\n",iVar3);
      if (0 < iVar3) {
        number_00 = "publicExponent:";
        number = "modulus:";
LAB_002ab170:
        iVar3 = ASN1_bn_print(param_1,number,*(BIGNUM **)(lVar5 + 0x20),buf,param_3);
        if ((((iVar3 != 0) &&
             (iVar3 = ASN1_bn_print(param_1,number_00,*(BIGNUM **)(lVar5 + 0x28),buf,param_3),
             iVar3 != 0)) &&
            (iVar3 = ASN1_bn_print(param_1,"privateExponent:",*(BIGNUM **)(lVar5 + 0x30),buf,param_3
                                  ), iVar3 != 0)) &&
           (((iVar3 = ASN1_bn_print(param_1,"prime1:",*(BIGNUM **)(lVar5 + 0x38),buf,param_3),
             iVar3 != 0 &&
             (iVar3 = ASN1_bn_print(param_1,"prime2:",*(BIGNUM **)(lVar5 + 0x40),buf,param_3),
             iVar3 != 0)) &&
            ((iVar3 = ASN1_bn_print(param_1,"exponent1:",*(BIGNUM **)(lVar5 + 0x48),buf,param_3),
             iVar3 != 0 &&
             (iVar3 = ASN1_bn_print(param_1,"exponent2:",*(BIGNUM **)(lVar5 + 0x50),buf,param_3),
             iVar3 != 0)))))) {
          iVar3 = ASN1_bn_print(param_1,"coefficient:",*(BIGNUM **)(lVar5 + 0x58),buf,param_3);
          bVar1 = iVar3 != 0;
          goto LAB_002ab120;
        }
      }
    }
  }
  bVar1 = false;
LAB_002ab120:
  CRYPTO_free(buf);
  return bVar1;
}

