// 功能：功能未能确认；可见对 PKCS12_SAFEBAG_get0_attrs、PKCS12_SAFEBAG_get_nid 的调用。
// rea decompile_all
// name: FUN_00431e44
// address: 0x431e44
// body: available
// range: 0x431e44-0x43216f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00431e44(BIO *param_1,PKCS12_SAFEBAG *param_2,char *param_3,int param_4,uint param_5,
                 void *param_6,EVP_CIPHER *param_7)

{
  BIO *bp;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  PKCS8_PRIV_KEY_INFO *pPVar6;
  EVP_PKEY *x;
  long lVar7;
  X509 *x_00;
  ASN1_OBJECT *a;
  undefined8 local_8;
  
  uVar4 = PKCS12_SAFEBAG_get0_attrs(param_2);
  uVar1 = PKCS12_SAFEBAG_get_nid(param_2);
  switch(uVar1) {
  case 0x96:
    if ((param_5 >> 2 & 1) != 0) {
      BIO_printf(bio_err,"Key bag\n");
    }
    if ((param_5 & 1) == 0) {
      FUN_00431c70(param_1,uVar4,"Bag Attributes");
      pPVar6 = (PKCS8_PRIV_KEY_INFO *)PKCS12_SAFEBAG_get0_p8inf(param_2);
      x = EVP_PKCS82PKEY(pPVar6);
      if (x == (EVP_PKEY *)0x0) {
        return 0;
      }
      uVar4 = PKCS8_pkey_get0_attrs(pPVar6);
      FUN_00431c70(param_1,uVar4,"Key Attributes");
      uVar3 = PEM_write_bio_PrivateKey(param_1,x,param_7,(uchar *)0x0,0,(undefined1 *)0x0,param_6);
LAB_00431f6c:
      EVP_PKEY_free(x);
      return uVar3;
    }
    break;
  case 0x97:
    if ((param_5 >> 2 & 1) != 0) {
      BIO_printf(bio_err,"Shrouded Keybag: ");
      uVar5 = PKCS12_SAFEBAG_get0_pkcs8(param_2);
      X509_SIG_get0(uVar5,&local_8,0);
      FUN_00431884(local_8);
    }
    if ((param_5 & 1) == 0) {
      FUN_00431c70(param_1,uVar4,"Bag Attributes");
      pPVar6 = PKCS12_decrypt_skey(param_2,param_3,param_4);
      if (pPVar6 == (PKCS8_PRIV_KEY_INFO *)0x0) {
        return 0;
      }
      x = EVP_PKCS82PKEY(pPVar6);
      if (x == (EVP_PKEY *)0x0) {
        PKCS8_PRIV_KEY_INFO_free(pPVar6);
        return param_5 & 1;
      }
      uVar4 = PKCS8_pkey_get0_attrs();
      FUN_00431c70(param_1,uVar4,"Key Attributes");
      PKCS8_PRIV_KEY_INFO_free(pPVar6);
      uVar3 = PEM_write_bio_PrivateKey(param_1,x,param_7,(uchar *)0x0,0,(undefined1 *)0x0,param_6);
      goto LAB_00431f6c;
    }
    break;
  case 0x98:
    if ((param_5 >> 2 & 1) != 0) {
      BIO_printf(bio_err,"Certificate bag\n");
    }
    if ((param_5 >> 1 & 1) == 0) {
      lVar7 = PKCS12_SAFEBAG_get0_attr(param_2,0x9d);
      if (lVar7 == 0) {
        param_5 = param_5 >> 3;
      }
      else {
        param_5 = param_5 >> 4;
      }
      if ((param_5 & 1) == 0) {
        FUN_00431c70(param_1,uVar4,"Bag Attributes");
        iVar2 = PKCS12_SAFEBAG_get_bag_nid(param_2);
        if (iVar2 == 0x9e) {
          x_00 = (X509 *)PKCS12_SAFEBAG_get1_cert(param_2);
          if (x_00 == (X509 *)0x0) {
            return 0;
          }
          FUN_00452508(param_1,x_00);
          uVar3 = PEM_write_bio_X509(param_1,x_00);
          X509_free(x_00);
          return uVar3;
        }
      }
    }
    break;
  default:
    BIO_printf(bio_err,"Warning unsupported bag type: ");
    bp = bio_err;
    a = (ASN1_OBJECT *)PKCS12_SAFEBAG_get0_type(param_2);
    i2a_ASN1_OBJECT(bp,a);
    BIO_printf(bio_err,"\n");
    break;
  case 0x9b:
    if ((param_5 >> 2 & 1) != 0) {
      BIO_printf(bio_err,"Safe Contents bag\n");
    }
    FUN_00431c70(param_1,uVar4,"Bag Attributes");
    uVar4 = PKCS12_SAFEBAG_get0_safes(param_2);
    uVar3 = FUN_00432170(param_1,uVar4,param_3,param_4,param_5,param_6,param_7);
    return uVar3;
  }
  return 1;
}

