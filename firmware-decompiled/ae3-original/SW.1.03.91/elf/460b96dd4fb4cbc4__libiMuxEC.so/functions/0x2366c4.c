// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: FUN_002366c4
// address: 0x2366c4
// body: available
// range: 0x2366c4-0x2366c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002366c4(BIO *param_1,long param_2)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uchar *buf;
  undefined8 uVar6;
  ulong uVar7;
  
  if (*(BIGNUM **)(param_2 + 8) == (BIGNUM *)0x0) {
LAB_0023684c:
    ERR_put_error(5,100,0x43,"dh_ameth.c",0x1ac);
    return 0;
  }
  iVar3 = BN_num_bits(*(BIGNUM **)(param_2 + 8));
  iVar5 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar5 = iVar3 + 7;
  }
  uVar4 = iVar5 >> 3;
  if (uVar4 == 0) goto LAB_0023684c;
  if (*(BIGNUM **)(param_2 + 0x10) != (BIGNUM *)0x0) {
    iVar3 = BN_num_bits(*(BIGNUM **)(param_2 + 0x10));
    iVar5 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar5 = iVar3 + 7;
    }
    if (uVar4 < (uint)(iVar5 >> 3)) {
      uVar4 = iVar5 >> 3;
    }
  }
  if (*(BIGNUM **)(param_2 + 0x40) != (BIGNUM *)0x0) {
    iVar3 = BN_num_bits(*(BIGNUM **)(param_2 + 0x40));
    iVar5 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar5 = iVar3 + 7;
    }
    if (uVar4 < (uint)(iVar5 >> 3)) {
      uVar4 = iVar5 >> 3;
    }
  }
  if (*(BIGNUM **)(param_2 + 0x48) != (BIGNUM *)0x0) {
    iVar3 = BN_num_bits(*(BIGNUM **)(param_2 + 0x48));
    iVar5 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar5 = iVar3 + 7;
    }
    if (uVar4 < (uint)(iVar5 >> 3)) {
      uVar4 = iVar5 >> 3;
    }
  }
  if (*(BIGNUM **)(param_2 + 0x60) != (BIGNUM *)0x0) {
    iVar3 = BN_num_bits(*(BIGNUM **)(param_2 + 0x60));
    iVar5 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar5 = iVar3 + 7;
    }
    if (uVar4 < (uint)(iVar5 >> 3)) {
      uVar4 = iVar5 >> 3;
    }
  }
  buf = CRYPTO_malloc(uVar4 + 10,"dh_ameth.c",0x177);
  if (buf == (uchar *)0x0) {
    ERR_put_error(5,100,0x41,"dh_ameth.c",0x1ac);
    return 0;
  }
  BIO_indent(param_1,4,0x80);
  uVar4 = BN_num_bits(*(BIGNUM **)(param_2 + 8));
  iVar5 = BIO_printf(param_1,"%s: (%d bit)\n","DH Parameters",(ulong)uVar4);
  if ((((((0 < iVar5) &&
         (iVar5 = ASN1_bn_print(param_1,"private-key:",(BIGNUM *)0x0,buf,8), iVar5 != 0)) &&
        (iVar5 = ASN1_bn_print(param_1,"public-key:",(BIGNUM *)0x0,buf,8), iVar5 != 0)) &&
       ((iVar5 = ASN1_bn_print(param_1,"prime:",*(BIGNUM **)(param_2 + 8),buf,8), iVar5 != 0 &&
        (iVar5 = ASN1_bn_print(param_1,"generator:",*(BIGNUM **)(param_2 + 0x10),buf,8), iVar5 != 0)
        ))) && ((*(BIGNUM **)(param_2 + 0x40) == (BIGNUM *)0x0 ||
                (iVar5 = ASN1_bn_print(param_1,"subgroup order:",*(BIGNUM **)(param_2 + 0x40),buf,8)
                , iVar5 != 0)))) &&
     ((*(BIGNUM **)(param_2 + 0x48) == (BIGNUM *)0x0 ||
      (iVar5 = ASN1_bn_print(param_1,"subgroup factor:",*(BIGNUM **)(param_2 + 0x48),buf,8),
      iVar5 != 0)))) {
    if (*(long *)(param_2 + 0x50) == 0) {
LAB_00236a84:
      if ((*(BIGNUM **)(param_2 + 0x60) == (BIGNUM *)0x0) ||
         (iVar5 = ASN1_bn_print(param_1,"counter:",*(BIGNUM **)(param_2 + 0x60),buf,8), iVar5 != 0))
      {
        if (*(long *)(param_2 + 0x18) == 0) {
          uVar6 = 1;
          goto LAB_00236820;
        }
        BIO_indent(param_1,8,0x80);
        iVar5 = BIO_printf(param_1,"recommended-private-length: %d bits\n",
                           (ulong)*(uint *)(param_2 + 0x18));
        if (0 < iVar5) {
          uVar6 = 1;
          goto LAB_00236820;
        }
      }
    }
    else {
      BIO_indent(param_1,8,0x80);
      uVar7 = 0;
      BIO_puts(param_1,"seed:");
      do {
        iVar5 = *(int *)(param_2 + 0x58);
        iVar3 = (int)uVar7;
        if (iVar5 <= iVar3) {
          iVar5 = BIO_write(param_1,"\n",1);
          if (iVar5 < 1) {
            return 0;
          }
          goto LAB_00236a84;
        }
        if ((int)((uVar7 & 0xffffffff) / 0xf) * 0xf == iVar3) {
          iVar5 = BIO_puts(param_1,"\n");
          if ((iVar5 < 1) || (iVar5 = BIO_indent(param_1,0xc,0x80), iVar5 == 0)) break;
          iVar5 = *(int *)(param_2 + 0x58);
        }
        pcVar2 = "Generator (uncompressed):";
        pbVar1 = (byte *)(*(long *)(param_2 + 0x50) + uVar7);
        if (iVar3 + 1 == iVar5) {
          pcVar2 = "%8sVersion: %lu (0x%lx)\n";
        }
        uVar7 = uVar7 + 1;
        iVar5 = BIO_printf(param_1,"%02x%s",(ulong)*pbVar1,pcVar2 + 0x18);
      } while (0 < iVar5);
    }
  }
  uVar6 = 0;
  ERR_put_error(5,100,7,"dh_ameth.c",0x1ac);
LAB_00236820:
  CRYPTO_free(buf);
  return uVar6;
}

