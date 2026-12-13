// 功能：功能未能确认；可见对 OPENSSL_sk_num、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00431c70
// address: 0x431c70
// body: available
// range: 0x431c70-0x431e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00431c70(BIO *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  X509_ATTRIBUTE *attr;
  ASN1_OBJECT *o;
  ASN1_TYPE *pAVar3;
  char *pcVar4;
  
  if (param_2 == 0) {
    pcVar4 = "%s: <No Attributes>\n";
  }
  else {
    iVar1 = OPENSSL_sk_num(param_2);
    if (iVar1 != 0) {
      iVar1 = 0;
      BIO_printf(param_1,"%s\n",param_3);
      do {
        iVar2 = OPENSSL_sk_num(param_2);
        if (iVar2 <= iVar1) {
          return 1;
        }
        attr = (X509_ATTRIBUTE *)OPENSSL_sk_value(param_2,iVar1);
        o = X509_ATTRIBUTE_get0_object(attr);
        iVar2 = OBJ_obj2nid(o);
        BIO_printf(param_1,"    ");
        if (iVar2 == 0) {
          i2a_ASN1_OBJECT(param_1,o);
          BIO_printf(param_1,": ");
        }
        else {
          pcVar4 = OBJ_nid2ln(iVar2);
          BIO_printf(param_1,"%s: ",pcVar4);
        }
        iVar2 = X509_ATTRIBUTE_count(attr);
        if (iVar2 == 0) {
          pcVar4 = "<No Values>\n";
LAB_00431dbc:
          BIO_printf(param_1,pcVar4);
        }
        else {
          pAVar3 = X509_ATTRIBUTE_get0_type(attr,0);
          iVar2 = pAVar3->type;
          if (iVar2 == 4) {
LAB_00431da0:
            FUN_00431c10(param_1,((pAVar3->value).asn1_string)->data,
                         ((pAVar3->value).asn1_string)->length);
            pcVar4 = "\n";
            goto LAB_00431dbc;
          }
          if (iVar2 == 0x1e) {
            pcVar4 = OPENSSL_uni2asc(((pAVar3->value).asn1_string)->data,
                                     ((pAVar3->value).asn1_string)->length);
            BIO_printf(param_1,"%s\n",pcVar4);
            CRYPTO_free(pcVar4);
          }
          else {
            if (iVar2 == 3) goto LAB_00431da0;
            BIO_printf(param_1,"<Unsupported tag %d>\n",iVar2);
          }
        }
        iVar1 = iVar1 + 1;
      } while( true );
    }
    pcVar4 = "%s: <Empty Attributes>\n";
  }
  BIO_printf(param_1,pcVar4,param_3);
  return 1;
}

