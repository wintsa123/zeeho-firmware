// 功能：功能未能确认；可见对 X509_trusted、X509_get0_trust_objects 的调用。
// rea decompile_all
// name: X509_aux_print
// address: 0x27468c
// body: available
// range: 0x27468c-0x274923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 X509_aux_print(BIO *param_1,X509 *param_2,int param_3)

{
  char *param2;
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uchar *puVar6;
  ASN1_OBJECT *pAVar7;
  int local_54;
  char acStack_50 [80];
  
  iVar2 = X509_trusted(param_2);
  if (iVar2 != 0) {
    lVar4 = X509_get0_trust_objects(param_2);
    lVar5 = X509_get0_reject_objects(param_2);
    if (lVar4 == 0) {
      BIO_printf(param_1,"%*sNo Trusted Uses.\n",param_3,"");
    }
    else {
      bVar1 = true;
      BIO_printf(param_1,"%*sTrusted Uses:\n%*s",param_3,"",param_3 + 2,"");
      for (iVar2 = 0; iVar3 = OPENSSL_sk_num(lVar4), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        if (!bVar1) {
          BIO_puts(param_1,", ");
        }
        pAVar7 = (ASN1_OBJECT *)OPENSSL_sk_value(lVar4,iVar2);
        OBJ_obj2txt(acStack_50,0x50,pAVar7,0);
        BIO_puts(param_1,acStack_50);
        bVar1 = false;
      }
      BIO_puts(param_1,"\n");
    }
    if (lVar5 == 0) {
      BIO_printf(param_1,"%*sNo Rejected Uses.\n",param_3,"");
    }
    else {
      bVar1 = true;
      BIO_printf(param_1,"%*sRejected Uses:\n%*s",param_3,"",param_3 + 2,"");
      for (iVar2 = 0; iVar3 = OPENSSL_sk_num(lVar5), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        if (!bVar1) {
          BIO_puts(param_1,", ");
        }
        pAVar7 = (ASN1_OBJECT *)OPENSSL_sk_value(lVar5,iVar2);
        OBJ_obj2txt(acStack_50,0x50,pAVar7,0);
        BIO_puts(param_1,acStack_50);
        bVar1 = false;
      }
      BIO_puts(param_1,"\n");
    }
    puVar6 = X509_alias_get0(param_2,(int *)0x0);
    if (puVar6 != (uchar *)0x0) {
      BIO_printf(param_1,"%*sAlias: %s\n",param_3,"",(char *)puVar6);
    }
    puVar6 = X509_keyid_get0(param_2,&local_54);
    if (puVar6 != (uchar *)0x0) {
      BIO_printf(param_1,"%*sKey Id: ",param_3,"");
      for (lVar4 = 0; (int)lVar4 < local_54; lVar4 = lVar4 + 1) {
        param2 = "";
        if ((int)lVar4 != 0) {
          param2 = ":";
        }
        BIO_printf(param_1,"%s%02X",param2,(uint)puVar6[lVar4]);
      }
      BIO_write(param_1,&DAT_002c779c,1);
    }
  }
  return 1;
}

