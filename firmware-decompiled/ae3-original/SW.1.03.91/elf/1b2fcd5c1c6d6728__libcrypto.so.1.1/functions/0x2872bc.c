// 功能：功能未能确认；可见对 ASIdentifiers_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002872bc
// address: 0x2872bc
// body: available
// range: 0x2872bc-0x2875ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASIdentifiers * FUN_002872bc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ASIdentifiers *a;
  CONF_VALUE *value;
  size_t sVar4;
  undefined4 uVar5;
  ASN1_INTEGER *y;
  char *pcVar6;
  ASN1_INTEGER *local_8;
  
  local_8 = (ASN1_INTEGER *)0x0;
  a = ASIdentifiers_new();
  if (a == (ASIdentifiers *)0x0) {
    ERR_put_error(0x22,0xa3,0x41,"crypto/x509v3/v3_asid.c",0x200);
  }
  else {
    for (iVar3 = 0; iVar2 = OPENSSL_sk_num(param_3), iVar3 < iVar2; iVar3 = iVar3 + 1) {
      value = (CONF_VALUE *)OPENSSL_sk_value(param_3,iVar3);
      iVar2 = FUN_0029019c(value->name,&DAT_002d2dc1);
      uVar5 = 0;
      if (iVar2 != 0) {
        iVar2 = FUN_0029019c(value->name,&DAT_002d2dc4);
        if (iVar2 == 0) {
          uVar5 = 1;
          goto LAB_002873f0;
        }
        iVar2 = 0x211;
        iVar3 = 0x73;
LAB_002873b0:
        ERR_put_error(0x22,0xa3,iVar3,"crypto/x509v3/v3_asid.c",iVar2);
        ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",value->value);
        goto LAB_002873e4;
      }
LAB_002873f0:
      pcVar6 = value->value;
      iVar2 = strcmp(pcVar6,"inherit");
      if (iVar2 == 0) {
        iVar2 = X509v3_asid_add_inherit(a,uVar5);
        if (iVar2 == 0) {
          iVar2 = 0x21d;
          iVar3 = 0xa5;
          goto LAB_002873b0;
        }
      }
      else {
        sVar4 = strspn(pcVar6,"0123456789");
        iVar2 = (int)sVar4;
        if (pcVar6[iVar2] != '\0') {
          sVar4 = strspn(pcVar6 + iVar2," \t");
          iVar1 = (int)sVar4 + iVar2;
          if (pcVar6[iVar1] == '-') {
            iVar1 = iVar1 + 1;
            sVar4 = strspn(pcVar6 + iVar1," \t");
            iVar1 = iVar1 + (int)sVar4;
            sVar4 = strspn(pcVar6 + iVar1,"0123456789");
            if (pcVar6[iVar1 + (int)sVar4] == '\0') {
              pcVar6 = CRYPTO_strdup(pcVar6,"crypto/x509v3/v3_asid.c",0x245);
              if (pcVar6 != (char *)0x0) {
                pcVar6[iVar2] = '\0';
                local_8 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,pcVar6);
                y = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,pcVar6 + iVar1);
                CRYPTO_free(pcVar6);
                if ((local_8 == (ASN1_INTEGER *)0x0) || (y == (ASN1_INTEGER *)0x0)) {
                  iVar3 = 0x24f;
                  goto LAB_002875a4;
                }
                iVar2 = ASN1_INTEGER_cmp(local_8,y);
                if (iVar2 < 1) goto LAB_002874ec;
                iVar3 = 0x254;
                iVar2 = 0x74;
                goto LAB_002875c8;
              }
              iVar3 = 0x247;
              goto LAB_00287548;
            }
            iVar2 = 0x236;
            iVar3 = 0xa3;
          }
          else {
            iVar2 = 0x22d;
            iVar3 = 0xa2;
          }
          goto LAB_002873b0;
        }
        iVar2 = X509V3_get_value_int(value,&local_8);
        if (iVar2 == 0) {
          iVar3 = 0x241;
LAB_00287548:
          ERR_put_error(0x22,0xa3,0x41,"crypto/x509v3/v3_asid.c",iVar3);
          goto LAB_002873e4;
        }
        y = (ASN1_INTEGER *)0x0;
LAB_002874ec:
        iVar2 = X509v3_asid_add_id_or_range(a,uVar5,local_8,y);
        if (iVar2 == 0) {
          iVar3 = 0x259;
LAB_002875a4:
          iVar2 = 0x41;
LAB_002875c8:
          ERR_put_error(0x22,0xa3,iVar2,"crypto/x509v3/v3_asid.c",iVar3);
          goto LAB_002875d4;
        }
        local_8 = (ASN1_INTEGER *)0x0;
      }
    }
    iVar3 = X509v3_asid_canonize(a);
    if (iVar3 == 0) {
LAB_002873e4:
      y = (ASN1_STRING *)0x0;
LAB_002875d4:
      ASIdentifiers_free(a);
      a = (ASIdentifiers *)0x0;
      ASN1_INTEGER_free(local_8);
      ASN1_INTEGER_free(y);
    }
  }
  return a;
}

