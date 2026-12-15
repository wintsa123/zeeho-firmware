// 功能：功能未能确认；可见对 PEM_read_bio_ex、ERR_peek_error 的调用。
// rea decompile_all
// name: FUN_0023d334
// address: 0x23d334
// body: available
// range: 0x23d334-0x23d6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0023d334(undefined8 *param_1,long *param_2,undefined8 *param_3,char *param_4,
                 undefined8 param_5,undefined1 *param_6,void *param_7,undefined4 param_8)

{
  uint uVar1;
  char *__s1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  EVP_PKEY_ASN1_METHOD *pEVar6;
  uint uVar7;
  long lVar8;
  char *local_38;
  char *local_30;
  uchar *local_28;
  long local_20;
  EVP_CIPHER_INFO local_18;
  
  local_20 = 0;
  local_38 = (char *)0x0;
  local_30 = (char *)0x0;
  local_28 = (uchar *)0x0;
  do {
    while( true ) {
      while( true ) {
        FUN_0023bd28(local_38,param_8,0);
        FUN_0023bd28(local_30,param_8,0);
        FUN_0023bd28(local_28,param_8,local_20);
        iVar2 = PEM_read_bio_ex(param_5,&local_38,&local_30,&local_28,&local_20,param_8);
        __s1 = local_38;
        if (iVar2 == 0) {
          uVar5 = ERR_peek_error();
          if (((uint)uVar5 & 0xfff) == 0x6c) {
            ERR_add_error_data(2,"Expecting: ",param_4);
            return 0;
          }
          return 0;
        }
        iVar2 = strcmp(local_38,param_4);
        if (iVar2 == 0) goto LAB_0023d440;
        iVar2 = strcmp(param_4,"ANY PRIVATE KEY");
        if (iVar2 != 0) break;
        iVar2 = strcmp(__s1,"ENCRYPTED PRIVATE KEY");
        if ((iVar2 == 0) ||
           ((iVar2 = strcmp(__s1,"PRIVATE KEY"), iVar2 == 0 ||
            (((iVar2 = FUN_0023d2b8(__s1,"PRIVATE KEY"), 0 < iVar2 &&
              (pEVar6 = EVP_PKEY_asn1_find_str((ENGINE **)0x0,__s1,iVar2),
              pEVar6 != (EVP_PKEY_ASN1_METHOD *)0x0)) && (*(long *)(pEVar6 + 0xb8) != 0))))))
        goto LAB_0023d440;
      }
      iVar2 = strcmp(param_4,"PARAMETERS");
      if (iVar2 == 0) break;
      iVar2 = strcmp(__s1,"X9.42 DH PARAMETERS");
      if ((((iVar2 == 0) && (iVar2 = strcmp(param_4,"DH PARAMETERS"), iVar2 == 0)) ||
          ((iVar2 = strcmp(__s1,"X509 CERTIFICATE"), iVar2 == 0 &&
           (iVar3 = strcmp(param_4,"CERTIFICATE"), iVar3 == 0)))) ||
         ((iVar3 = strcmp(__s1,"NEW CERTIFICATE REQUEST"), iVar3 == 0 &&
          (iVar3 = strcmp(param_4,"CERTIFICATE REQUEST"), iVar3 == 0)))) goto LAB_0023d440;
      iVar3 = strcmp(__s1,"CERTIFICATE");
      if (iVar3 == 0) {
        iVar4 = strcmp(param_4,"TRUSTED CERTIFICATE");
        if (iVar4 == 0) goto LAB_0023d440;
        if (iVar2 == 0) {
LAB_0023d610:
          iVar2 = strcmp(param_4,"TRUSTED CERTIFICATE");
          if (iVar2 == 0) goto LAB_0023d440;
          if (iVar3 != 0) goto LAB_0023d63c;
        }
        iVar2 = strcmp(param_4,"PKCS7");
        if (iVar2 == 0) goto LAB_0023d440;
      }
      else if (iVar2 == 0) goto LAB_0023d610;
LAB_0023d63c:
      iVar2 = strcmp(__s1,"PKCS #7 SIGNED DATA");
      if ((((iVar2 == 0) && (iVar2 = strcmp(param_4,"PKCS7"), iVar2 == 0)) ||
          ((iVar3 == 0 && (iVar2 = strcmp(param_4,"CMS"), iVar2 == 0)))) ||
         ((iVar2 = strcmp(__s1,"PKCS7"), iVar2 == 0 && (iVar2 = strcmp(param_4,"CMS"), iVar2 == 0)))
         ) goto LAB_0023d440;
    }
    iVar2 = FUN_0023d2b8(__s1,"PARAMETERS");
  } while (((iVar2 < 1) ||
           (pEVar6 = EVP_PKEY_asn1_find_str((ENGINE **)&local_18,__s1,iVar2),
           pEVar6 == (EVP_PKEY_ASN1_METHOD *)0x0)) ||
          (lVar8 = *(long *)(pEVar6 + 0x70), ENGINE_finish((ENGINE *)local_18.cipher), lVar8 == 0));
LAB_0023d440:
  iVar2 = PEM_get_EVP_CIPHER_INFO(local_30,&local_18);
  if ((iVar2 == 0) ||
     (iVar2 = PEM_do_header(&local_18,local_28,&local_20,param_6,param_7), iVar2 == 0)) {
    uVar7 = 0;
  }
  else {
    *param_1 = local_28;
    *param_2 = local_20;
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = local_38;
    }
    uVar7 = 1;
  }
  uVar1 = uVar7 ^ 1;
  if (param_3 == (undefined8 *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    FUN_0023bd28(local_38,param_8,0);
  }
  FUN_0023bd28(local_30,param_8,0);
  if (uVar7 == 0) {
    FUN_0023bd28(local_28,param_8,local_20);
  }
  return uVar7;
}

