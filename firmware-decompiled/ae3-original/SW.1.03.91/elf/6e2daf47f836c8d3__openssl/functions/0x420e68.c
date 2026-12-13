// 功能：功能未能确认；可见对 X509_get_subject_name、X509_NAME_oneline 的调用。
// rea decompile_all
// name: FUN_00420e68
// address: 0x420e68
// body: available
// range: 0x420e68-0x42135f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00420e68(X509 *param_1,long param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  X509_NAME *a;
  ASN1_INTEGER *ai;
  BIGNUM *a_00;
  OPENSSL_STRING *ppcVar4;
  int *piVar5;
  TXT_DB *db;
  ASN1_OBJECT *a_01;
  ASN1_TIME *a_02;
  size_t sVar6;
  OPENSSL_STRING pcVar7;
  char *pcVar8;
  char *format;
  long lVar9;
  OPENSSL_STRING local_30;
  void *local_28;
  undefined8 local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_30 = (char *)0x0;
  local_28 = (void *)0x0;
  local_20 = 0;
  local_18 = (char *)0x0;
  local_10 = (char *)0x0;
  local_8 = (char *)0x0;
  a = X509_get_subject_name(param_1);
  local_8 = X509_NAME_oneline(a,(char *)0x0,0);
  ai = X509_get_serialNumber(param_1);
  a_00 = ASN1_INTEGER_to_BN(ai,(BIGNUM *)0x0);
  if (a_00 != (BIGNUM *)0x0) {
    iVar2 = BN_is_zero();
    if (iVar2 == 0) {
      local_18 = BN_bn2hex(a_00);
    }
    else {
      local_18 = CRYPTO_strdup("00","apps/ca.c",0x813);
    }
    BN_free(a_00);
    if ((local_8 != (char *)0x0) && (*local_8 == '\0')) {
      CRYPTO_free(local_8);
      local_8 = CRYPTO_strdup(local_18,"apps/ca.c",0x81a);
    }
    if ((local_8 == (char *)0x0) || (local_18 == (char *)0x0)) {
LAB_00420f48:
      pcVar8 = "Memory allocation failure\n";
    }
    else {
      ppcVar4 = TXT_DB_get_by_index(*(TXT_DB **)(param_2 + 8),3,&local_30);
      if (ppcVar4 == (OPENSSL_STRING *)0x0) {
        BIO_printf(bio_err,"Adding Entry with serial number %s to DB for %s\n",local_18,local_8);
        local_30 = CRYPTO_strdup("V","apps/ca.c",0x82b);
        piVar5 = (int *)X509_get0_notAfter(param_1);
        local_28 = (void *)FUN_00451df8(*piVar5 + 1,"row exp_data");
        memcpy(local_28,*(void **)(piVar5 + 2),(long)*piVar5);
        *(undefined1 *)((long)local_28 + (long)*piVar5) = 0;
        local_20 = 0;
        local_10 = CRYPTO_strdup("unknown","apps/ca.c",0x831);
        if ((local_30 == (char *)0x0) || (local_10 == (char *)0x0)) goto LAB_00420f48;
        ppcVar4 = (OPENSSL_STRING *)FUN_00451df8(0x38,"row ptr");
        lVar9 = 0;
        do {
          *(undefined8 *)((long)ppcVar4 + lVar9) = *(undefined8 *)((long)&local_30 + lVar9);
          lVar9 = lVar9 + 8;
        } while (lVar9 != 0x30);
        db = *(TXT_DB **)(param_2 + 8);
        ppcVar4[6] = (OPENSSL_STRING)0x0;
        iVar2 = TXT_DB_insert(db,ppcVar4);
        if (iVar2 == 0) {
          BIO_printf(bio_err,"failed to update database\n");
          BIO_printf(bio_err,"TXT_DB error number %ld\n",*(long *)(*(long *)(param_2 + 8) + 0x20));
          CRYPTO_free(ppcVar4);
          goto LAB_00421108;
        }
        local_30 = (char *)0x0;
        local_28 = (void *)0x0;
        local_20 = 0;
        local_18 = (char *)0x0;
        local_10 = (char *)0x0;
        local_8 = (char *)0x0;
        if (param_3 != -1) {
          uVar3 = FUN_00420e68(param_1,param_2,param_3,param_4);
          goto LAB_00421088;
        }
LAB_00421358:
        uVar3 = 1;
        goto LAB_00421088;
      }
      iVar2 = FUN_00452a18(&local_30,ppcVar4);
      if (iVar2 != 0) {
        format = "ERROR:name does not match %s\n";
        pcVar8 = local_8;
LAB_00421130:
        BIO_printf(bio_err,format,pcVar8);
        goto LAB_00421108;
      }
      if (param_3 == -1) {
        BIO_printf(bio_err,"ERROR:Already present, serial number %s\n",local_18);
        uVar3 = 0xffffffff;
        goto LAB_00421088;
      }
      if (**ppcVar4 == 'R') {
        format = "ERROR:Already revoked, serial number %s\n";
        pcVar8 = local_18;
        goto LAB_00421130;
      }
      BIO_printf(bio_err,"Revoking Certificate %s.\n",ppcVar4[3]);
      switch(param_3) {
      case 1:
        lVar9 = 0;
        do {
          pcVar8 = (&PTR_s_unspecified_00459fe0)[lVar9];
          iVar2 = strcasecmp(param_4,pcVar8);
          if (iVar2 == 0) {
            param_4 = (char *)0x0;
            goto LAB_00421250;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != 8);
        pcVar8 = "Unknown CRL reason %s\n";
        break;
      case 2:
        a_01 = OBJ_txt2obj(param_4,0);
        ASN1_OBJECT_free(a_01);
        if (a_01 != (ASN1_OBJECT *)0x0) {
          pcVar8 = "holdInstruction";
          goto LAB_00421250;
        }
        pcVar8 = "Invalid object identifier %s\n";
        break;
      case 3:
      case 4:
        iVar2 = ASN1_GENERALIZEDTIME_set_string((ASN1_GENERALIZEDTIME *)0x0,param_4);
        if (iVar2 != 0) {
          pcVar8 = "CAkeyTime";
          if (param_3 == 3) {
            pcVar8 = "keyTime";
          }
          goto LAB_00421250;
        }
        pcVar8 = "Invalid time format %s. Need YYYYMMDDHHMMSSZ\n";
        break;
      default:
        param_4 = (char *)0x0;
        pcVar8 = (char *)0x0;
LAB_00421250:
        a_02 = X509_gmtime_adj((ASN1_TIME *)0x0,0);
        if (a_02 != (ASN1_TIME *)0x0) {
          iVar1 = a_02->length;
          iVar2 = iVar1 + 1;
          if (pcVar8 != (char *)0x0) {
            sVar6 = strlen(pcVar8);
            iVar2 = iVar1 + 2 + (int)sVar6;
          }
          if (param_4 != (char *)0x0) {
            sVar6 = strlen(param_4);
            iVar2 = iVar2 + 1 + (int)sVar6;
          }
          pcVar7 = (OPENSSL_STRING)FUN_00451df8(iVar2,"revocation reason");
          lVar9 = (long)iVar2;
          OPENSSL_strlcpy(pcVar7,a_02->data,lVar9);
          if (pcVar8 != (char *)0x0) {
            OPENSSL_strlcat(pcVar7,",",lVar9);
            OPENSSL_strlcat(pcVar7,pcVar8,lVar9);
          }
          if (param_4 != (char *)0x0) {
            OPENSSL_strlcat(pcVar7,",",lVar9);
            OPENSSL_strlcat(pcVar7,param_4,lVar9);
          }
          ASN1_UTCTIME_free(a_02);
          if (pcVar7 != (OPENSSL_STRING)0x0) {
            **ppcVar4 = 'R';
            (*ppcVar4)[1] = '\0';
            ppcVar4[2] = pcVar7;
            goto LAB_00421358;
          }
        }
        goto LAB_00421314;
      }
      BIO_printf(bio_err,pcVar8,param_4);
LAB_00421314:
      pcVar8 = "Error in revocation arguments\n";
    }
    BIO_printf(bio_err,pcVar8);
  }
LAB_00421108:
  uVar3 = 0xffffffff;
LAB_00421088:
  lVar9 = 0;
  do {
    ppcVar4 = &local_30 + lVar9;
    lVar9 = lVar9 + 1;
    CRYPTO_free(*ppcVar4);
  } while (lVar9 != 6);
  return uVar3;
}

