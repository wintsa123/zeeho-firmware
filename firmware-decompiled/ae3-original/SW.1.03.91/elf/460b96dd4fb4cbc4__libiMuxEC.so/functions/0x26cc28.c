// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: FUN_0026cc28
// address: 0x26cc28
// body: available
// range: 0x26cc28-0x26cf6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26cdf0 to 0x1974e0 AUTHORITY_KEYID_new (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


AUTHORITY_KEYID * FUN_0026cc28(undefined8 param_1,int *param_2,_STACK *param_3)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  X509_NAME *pXVar4;
  ASN1_INTEGER *a;
  ASN1_STRING *a_00;
  AUTHORITY_KEYID *pAVar5;
  _STACK *st;
  GENERAL_NAME *data;
  X509_EXTENSION *ext;
  int iVar6;
  X509 *x;
  char *__s1;
  ASN1_STRING *a_01;
  char cVar7;
  char cVar8;
  
  iVar6 = 0;
  cVar8 = '\0';
  iVar2 = sk_num(param_3);
  cVar7 = '\0';
  if (0 < iVar2) {
    do {
      pvVar3 = sk_value(param_3,iVar6);
      __s1 = *(char **)((long)pvVar3 + 8);
      iVar2 = strcmp(__s1,"keyid");
      if (iVar2 == 0) {
        cVar7 = '\x01';
        if (*(char **)((long)pvVar3 + 0x10) != (char *)0x0) {
          iVar2 = strcmp(*(char **)((long)pvVar3 + 0x10),"always");
          cVar7 = (iVar2 == 0) + '\x01';
        }
      }
      else {
        iVar2 = strcmp(__s1,"issuer");
        if (iVar2 != 0) {
          ERR_put_error(0x22,0x77,0x78,"v3_akey.c",0x8f);
          ERR_add_error_data(2,"name=",*(undefined8 *)((long)pvVar3 + 8));
          return (AUTHORITY_KEYID *)0x0;
        }
        cVar8 = '\x01';
        if (*(char **)((long)pvVar3 + 0x10) != (char *)0x0) {
          iVar2 = strcmp(*(char **)((long)pvVar3 + 0x10),"always");
          cVar8 = (iVar2 == 0) + '\x01';
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = sk_num(param_3);
    } while (iVar6 < iVar2);
  }
  if (param_2 != (int *)0x0) {
    x = *(X509 **)(param_2 + 2);
    if (x != (X509 *)0x0) {
      bVar1 = true;
      a_01 = (ASN1_STRING *)0x0;
      if (cVar7 != '\0') {
        iVar2 = X509_get_ext_by_NID(x,0x52,-1);
        if ((iVar2 < 0) || (ext = X509_get_ext(x,iVar2), ext == (X509_EXTENSION *)0x0)) {
          bVar1 = true;
          a_01 = (ASN1_STRING *)0x0;
        }
        else {
          a_01 = X509V3_EXT_d2i(ext);
          bVar1 = a_01 == (ASN1_STRING *)0x0;
        }
        if (bVar1 && cVar7 == '\x02') {
          ERR_put_error(0x22,0x77,0x7b,"v3_akey.c",0xa5);
          return (AUTHORITY_KEYID *)0x0;
        }
      }
      if ((cVar8 == '\0' || !bVar1) && cVar8 != '\x02') {
        pAVar5 = AUTHORITY_KEYID_new();
        a_00 = (ASN1_STRING *)0x0;
        if (pAVar5 != (AUTHORITY_KEYID *)0x0) {
          st = (_STACK *)0x0;
LAB_0026cd6c:
          pAVar5->keyid = a_01;
          pAVar5->issuer = (GENERAL_NAMES *)st;
          pAVar5->serial = a_00;
          return pAVar5;
        }
        pXVar4 = (X509_NAME *)0x0;
      }
      else {
        pXVar4 = X509_get_issuer_name(x);
        pXVar4 = X509_NAME_dup(pXVar4);
        a = X509_get_serialNumber(x);
        a_00 = ASN1_STRING_dup(a);
        if (pXVar4 == (X509_NAME *)0x0 || a_00 == (ASN1_STRING *)0x0) {
          ERR_put_error(0x22,0x77,0x7a,"v3_akey.c",0xaf);
        }
        else {
          pAVar5 = AUTHORITY_KEYID_new();
          if (pAVar5 != (AUTHORITY_KEYID *)0x0) {
            st = sk_new_null();
            if (((st != (_STACK *)0x0) && (data = GENERAL_NAME_new(), data != (GENERAL_NAME *)0x0))
               && (iVar2 = sk_push(st,data), iVar2 != 0)) {
              data->type = 4;
              (data->d).directoryName = pXVar4;
              goto LAB_0026cd6c;
            }
            ERR_put_error(0x22,0x77,0x41,"v3_akey.c",0xbb);
          }
        }
      }
      X509_NAME_free(pXVar4);
      ASN1_STRING_free(a_00);
      ASN1_STRING_free(a_01);
      return (AUTHORITY_KEYID *)0x0;
    }
    if (*param_2 == 1) {
      pAVar5 = AUTHORITY_KEYID_new();
      return pAVar5;
    }
  }
  ERR_put_error(0x22,0x77,0x79,"v3_akey.c",0x99);
  return (AUTHORITY_KEYID *)0x0;
}

