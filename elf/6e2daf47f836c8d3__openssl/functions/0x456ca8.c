// 功能：功能未能确认；可见对 BIO_puts、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00456ca8
// address: 0x456ca8
// body: available
// range: 0x456ca8-0x456fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00456ca8(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,int param_5,
                SSL_CIPHER *param_6,undefined8 *param_7)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  BIO *pBVar7;
  EVP_PKEY *pkey;
  EVP_PKEY_ASN1_METHOD *ameth;
  char *buf;
  ulong uVar8;
  undefined **ppuVar9;
  char *local_8;
  
  iVar3 = (*(code *)param_7[2])();
  if ((iVar3 == 1) && (*(int *)(param_7 + 1) < 2)) {
    return 1;
  }
  BIO_puts((BIO *)*param_7,"Security callback: ");
  ppuVar9 = &PTR_s_Supported_Ciphersuite_004924e8;
  lVar5 = FUN_00456920(param_3,&PTR_s_Supported_Ciphersuite_004924e8,0);
  if (param_3 == 0xf) {
LAB_00456da4:
    bVar2 = false;
    bVar1 = false;
  }
  else {
    if ((int)param_3 < 0x10) {
      if (param_3 == 9) {
        pcVar6 = (char *)FUN_00456920(param_5,ppuVar9 + 0x28,&DAT_00477761);
        BIO_printf((BIO *)*param_7,"Version=%s",pcVar6);
      }
      else if (param_3 != 10) goto LAB_00456d38;
      goto LAB_00456da4;
    }
    if ((param_3 == 0x60012) || (param_3 == 0x61012)) {
      bVar2 = true;
    }
    else {
LAB_00456d38:
      bVar2 = false;
    }
    if (lVar5 != 0) {
      BIO_printf((BIO *)*param_7,"%s=",lVar5);
    }
    bVar1 = true;
  }
  param_3 = param_3 & 0xffff0000;
  if (param_3 == 0x30000) {
    pBVar7 = (BIO *)*param_7;
    uVar8 = DH_bits(param_6);
    uVar8 = uVar8 & 0xffffffff;
    pcVar6 = "%d";
LAB_00456ea8:
    BIO_printf(pBVar7,pcVar6,uVar8);
  }
  else {
    if (param_3 < 0x30001) {
      if (param_3 == 0x10000) {
        pBVar7 = (BIO *)*param_7;
        pcVar6 = SSL_CIPHER_get_name(param_6);
      }
      else {
        if (param_3 != 0x20000) goto LAB_00456dcc;
        pcVar6 = (char *)EC_curve_nid2nist(param_5);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = OBJ_nid2sn(param_5);
        }
        pBVar7 = (BIO *)*param_7;
      }
    }
    else {
      if (param_3 == 0x50000) {
        switch(*(undefined1 *)((long)&param_6->valid + 1)) {
        case 0:
          pcVar6 = "anonymous";
          break;
        case 1:
          pcVar6 = "RSA";
          break;
        case 2:
          pcVar6 = "DSA";
          break;
        case 3:
          pcVar6 = "ECDSA";
          break;
        default:
          pcVar6 = (char *)0x0;
        }
        pBVar7 = (BIO *)*param_7;
        buf = OBJ_nid2sn(param_5);
        BIO_puts(pBVar7,buf);
        if (pcVar6 != (char *)0x0) {
          BIO_printf((BIO *)*param_7,", algorithm=%s",pcVar6);
          goto LAB_00456dcc;
        }
        pcVar6 = ", algid=%d";
        uVar8 = (ulong)*(byte *)((long)&param_6->valid + 1);
        pBVar7 = (BIO *)*param_7;
        goto LAB_00456ea8;
      }
      if (param_3 != 0x60000) goto LAB_00456dcc;
      if (!bVar2) {
        pkey = (EVP_PKEY *)X509_get0_pubkey(param_6);
        local_8 = "";
        ameth = EVP_PKEY_get0_asn1(pkey);
        EVP_PKEY_asn1_get0_info((int *)0x0,(int *)0x0,(int *)0x0,(char **)0x0,&local_8,ameth);
        pcVar6 = local_8;
        pBVar7 = (BIO *)*param_7;
        iVar4 = EVP_PKEY_bits(pkey);
        BIO_printf(pBVar7,"%s, bits=%d",pcVar6,iVar4);
        goto LAB_00456dcc;
      }
      iVar4 = X509_get_signature_nid();
      pBVar7 = (BIO *)*param_7;
      pcVar6 = OBJ_nid2sn(iVar4);
    }
    BIO_puts(pBVar7,pcVar6);
  }
LAB_00456dcc:
  if (bVar1) {
    BIO_printf((BIO *)*param_7,", security bits=%d",param_4);
  }
  pcVar6 = "no";
  if (iVar3 != 0) {
    pcVar6 = "yes";
  }
  BIO_printf((BIO *)*param_7,": %s\n",pcVar6);
  return iVar3;
}

