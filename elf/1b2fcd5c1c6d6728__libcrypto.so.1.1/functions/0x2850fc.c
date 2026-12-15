// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_002850fc
// address: 0x2850fc
// body: available
// range: 0x2850fc-0x2853f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28517c to 0x2854c8 AUTHORITY_KEYID_new (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


AUTHORITY_KEYID * FUN_002850fc(undefined8 param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  AUTHORITY_KEYID *pAVar3;
  long lVar4;
  X509_EXTENSION *ext;
  X509_NAME *pXVar5;
  ASN1_INTEGER *a;
  ASN1_STRING *a_00;
  char cVar6;
  char cVar7;
  GENERAL_NAME *a_01;
  X509 *x;
  GENERAL_NAMES *pGVar8;
  ASN1_STRING *a_02;
  char *__s1;
  
  cVar6 = '\0';
  cVar7 = '\0';
  for (iVar2 = 0; iVar1 = OPENSSL_sk_num(param_3), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    lVar4 = OPENSSL_sk_value(param_3,iVar2);
    __s1 = *(char **)(lVar4 + 8);
    iVar1 = strcmp(__s1,"keyid");
    if (iVar1 == 0) {
      if (*(char **)(lVar4 + 0x10) == (char *)0x0) {
        cVar7 = '\x01';
      }
      else {
        iVar1 = strcmp(*(char **)(lVar4 + 0x10),"always");
        cVar7 = (iVar1 == 0) + '\x01';
      }
    }
    else {
      iVar1 = strcmp(__s1,"issuer");
      if (iVar1 != 0) {
        ERR_put_error(0x22,0x77,0x78,"crypto/x509v3/v3_akey.c",0x5e);
        ERR_add_error_data(2,"name=",*(undefined8 *)(lVar4 + 8));
        return (AUTHORITY_KEYID *)0x0;
      }
      if (*(char **)(lVar4 + 0x10) == (char *)0x0) {
        cVar6 = '\x01';
      }
      else {
        iVar1 = strcmp(*(char **)(lVar4 + 0x10),"always");
        cVar6 = (iVar1 == 0) + '\x01';
      }
    }
  }
  if (param_2 != (int *)0x0) {
    x = *(X509 **)(param_2 + 2);
    if (x != (X509 *)0x0) {
      if (cVar7 == '\0') {
        a_02 = (ASN1_STRING *)0x0;
      }
      else {
        iVar2 = X509_get_ext_by_NID(x,0x52,-1);
        if ((iVar2 < 0) || (ext = X509_get_ext(x,iVar2), ext == (X509_EXTENSION *)0x0)) {
          a_02 = (ASN1_STRING *)0x0;
        }
        else {
          a_02 = X509V3_EXT_d2i(ext);
        }
        if (a_02 == (ASN1_STRING *)0x0 && cVar7 == '\x02') {
          iVar1 = 0x74;
          iVar2 = 0x7b;
          goto LAB_00285258;
        }
      }
      if ((cVar6 == '\0' || a_02 != (ASN1_STRING *)0x0) && (cVar6 != '\x02')) {
        a_00 = (ASN1_STRING *)0x0;
        pXVar5 = (X509_NAME *)0x0;
LAB_00285334:
        pAVar3 = AUTHORITY_KEYID_new();
        if (pAVar3 != (AUTHORITY_KEYID *)0x0) {
          if (pXVar5 == (X509_NAME *)0x0) {
            pGVar8 = (GENERAL_NAMES *)0x0;
LAB_002853c4:
            pAVar3->keyid = a_02;
            pAVar3->issuer = pGVar8;
            pAVar3->serial = a_00;
            return pAVar3;
          }
          pGVar8 = (GENERAL_NAMES *)OPENSSL_sk_new_null();
          if ((pGVar8 == (GENERAL_NAMES *)0x0) ||
             (a_01 = GENERAL_NAME_new(), a_01 == (GENERAL_NAME *)0x0)) {
            a_01 = (GENERAL_NAME *)0x0;
          }
          else {
            iVar2 = OPENSSL_sk_push(pGVar8,a_01);
            if (iVar2 != 0) {
              a_01->type = 4;
              (a_01->d).directoryName = pXVar5;
              goto LAB_002853c4;
            }
          }
          ERR_put_error(0x22,0x77,0x41,"crypto/x509v3/v3_akey.c",0x8a);
          goto LAB_00285370;
        }
      }
      else {
        pXVar5 = X509_get_issuer_name(x);
        pXVar5 = X509_NAME_dup(pXVar5);
        a = X509_get_serialNumber(x);
        a_00 = ASN1_INTEGER_dup(a);
        if (pXVar5 != (X509_NAME *)0x0 && a_00 != (ASN1_STRING *)0x0) goto LAB_00285334;
        ERR_put_error(0x22,0x77,0x7a,"crypto/x509v3/v3_akey.c",0x7e);
      }
      a_01 = (GENERAL_NAME *)0x0;
      pGVar8 = (GENERAL_NAMES *)0x0;
LAB_00285370:
      OPENSSL_sk_free(pGVar8);
      GENERAL_NAME_free(a_01);
      X509_NAME_free(pXVar5);
      ASN1_INTEGER_free(a_00);
      ASN1_OCTET_STRING_free(a_02);
      return (AUTHORITY_KEYID *)0x0;
    }
    if (*param_2 == 1) {
      pAVar3 = AUTHORITY_KEYID_new();
      return pAVar3;
    }
  }
  iVar1 = 0x68;
  iVar2 = 0x79;
LAB_00285258:
  ERR_put_error(0x22,0x77,iVar2,"crypto/x509v3/v3_akey.c",iVar1);
  return (AUTHORITY_KEYID *)0x0;
}

